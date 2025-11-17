const express = require("express");
const cors = require("cors");

const app = express();

// Enable CORS properly
app.use(cors({
  origin: "*",
  methods: ["GET", "POST"],
  allowedHeaders: ["Content-Type"]
}));


// Body parser
app.use(express.json());

// Login route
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

app.listen(5001, () => {
  console.log("Backend running on http://localhost:5001");
});
