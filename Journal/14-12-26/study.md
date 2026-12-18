
# Installation of Full Stack Development Technologies

## Aim
To install and configure Node.js, React.js, Express.js, MongoDB and Angular in a Windows environment and verify their successful installation.

## Software Requirements
- Operating System: Windows 10/11
- Code Editor: Visual Studio Code
- Command Line: Command Prompt (CMD)
- Internet Connection
- Node.js and npm

---

## 1. Installation of Node.js

### Procedure
1. Open the official Node.js website.
2. Visit https://nodejs.org/en/download
3. Download the Windows Installer (.msi) for the LTS version.
4. Run the downloaded installer.
5. Accept the license agreement.
6. Select the default installation location.
7. Complete the installation.
8. Restart Command Prompt.

### Verification

Open CMD and execute:

```bash
node -v
npm -v
```

If the version numbers are displayed, Node.js and npm are successfully installed.

---

## 2. Installation of React.js

React.js can be installed using npm and Vite.

### Procedure

1. Open Command Prompt.
2. Create a React project using:

```bash
npm create vite@latest my-react-app -- --template react
```

3. Navigate into the project folder:

```bash
cd my-react-app
```

4. Install the required dependencies:

```bash
npm install
```

5. Start the development server:

```bash
npm run dev
```

6. Open the URL displayed in the terminal, usually:

```text
http://localhost:5173
```

The React application will be displayed in the browser.

---

## 3. Installation of Express.js

Express.js is installed using the npm package manager.

### Procedure

1. Open Command Prompt.
2. Create a new project directory:

```bash
mkdir express-app
```

3. Navigate into the directory:

```bash
cd express-app
```

4. Initialize the Node.js project:

```bash
npm init -y
```

5. Install Express.js:

```bash
npm install express
```

6. Create a file named `app.js`.

7. Add the following code:

```javascript
const express = require('express');

const app = express();

app.get('/', (req, res) => {
    res.send('Express.js installed successfully!');
});

app.listen(3000, () => {
    console.log('Server running on port 3000');
});
```

8. Run the application:

```bash
node app.js
```

9. Open the browser and visit:

```text
http://localhost:3000
```

The success message will appear in the browser.

---

## 4. Installation of MongoDB

MongoDB Community Server is used for local database management.

### Procedure

1. Visit https://www.mongodb.com/try/download/community
2. Select the Windows operating system.
3. Select the MSI package.
4. Download the installer.
5. Run the downloaded MSI file.
6. Select the Complete installation option.
7. Configure MongoDB as a Windows Service.
8. Select the option to install MongoDB Compass.
9. Complete the installation.

### Verification

Open CMD and execute:

```bash
mongod --version
```

If the command is not recognized, use the installed MongoDB binary path:

```bash
"C:\Program Files\MongoDB\Server\9.0\bin\mongod.exe" --version
```

### Starting MongoDB

If MongoDB was configured as a Windows service, execute:

```bash
net start MongoDB
```

### Connecting to MongoDB

1. Open MongoDB Compass.
2. Enter the connection string:

```text
mongodb://localhost:27017
```

3. Click Connect.

MongoDB Compass will display the local database connection.

---

## 5. Installation of Angular

Angular CLI is used to create and manage Angular applications.

### Procedure

1. Ensure Node.js and npm are installed.
2. Open Command Prompt.
3. Install Angular CLI globally:

```bash
npm install -g @angular/cli
```

4. Verify the installation:

```bash
ng version
```

5. Create a new Angular application:

```bash
ng new my-angular-app
```

6. Navigate into the project directory:

```bash
cd my-angular-app
```

7. Start the Angular development server:

```bash
ng serve --open
```

8. The application will open in the browser at:

```text
http://localhost:4200
```

The Angular welcome page confirms that the installation was successful.

---

## 6. Installation Verification

| Technology | Verification Command |
|---|---|
| Node.js | `node -v` |
| npm | `npm -v` |
| React.js | `npm run dev` |
| Express.js | `node app.js` |
| MongoDB | `mongod --version` |
| Angular | `ng version` |

## 7. Result

Thus, Node.js, React.js, Express.js, MongoDB and Angular were installed and configured successfully. Their installations were verified by executing the respective commands and running sample applications.