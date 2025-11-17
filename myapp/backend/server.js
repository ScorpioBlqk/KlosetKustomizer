const express = require("express");
const cors = require("cors");

const app = express();
app.use(cors());
app.use(express.json());

// Fake login - accepts ANY email/password for now
app.post("/api/login", (req, res) => {
  const { email, password } = req.body;

  if (!email || !password) {
    return res.status(400).json({ message: "Missing email or password" });
  }

  return res.json({
    message: "Login successful",
    user: { email }
  });
});

app.listen(5000, () => {
  console.log("Backend running on http://localhost:5000");
});
