const express = require('express');
const { MongoClient } = require('mongodb');

const app = express();
app.use(express.json());

const client = new MongoClient('mongodb://localhost:27017');

async function startServer() {
    try {
        await client.connect();
        console.log('MongoDB connected successfully!');

        const db = client.db('fullstackDB');

        app.get('/', (req, res) => {
            res.send('Welcome to my Full Stack Project!');
        });

        app.get('/test-db', async (req, res) => {
            const result = await db.listCollections().toArray();
            res.json({
                message: 'MongoDB is working!',
                collections: result
            });
        });

        app.listen(3001, () => {
            console.log('Server running at http://localhost:3001');
        });

    } catch (error) {
        console.error('Connection error:', error);
    }
}

startServer();