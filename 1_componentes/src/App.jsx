import { useState } from 'react'
import reactLogo from './assets/react.svg'
import viteLogo from '/vite.svg'
import './App.css'

function App() {
  const [count, setCount] = useState(0)

  return (
    <>
    <h1>Helo world React</h1>
    <h2>Prazer meu nome é Anderson! <br />e vou trabalhar React com todos vocês<br />
       e espero que gostem!</h2>
    <p>Bem vindos à aula de React, aproveitem ao máximo!</p>
    </>
  );
}

export default App
