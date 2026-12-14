const express = require('express');

const app = express();

app.get('/', (req, res) => {
    res.send('Hello! Express server is working!');
});

app.listen(3001, () => {
    console.log('Server running at http://localhost:3001');
});