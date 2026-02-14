import { useState } from 'react'
import reactLogo from './assets/react.svg'
import viteLogo from '/vite.svg'
import './App.css'

function App() {
  const [count, setCount] = useState(0)

  return (
    <>
      <h1> Sejam bem Vindos</h1>
      <h2>Prazer me chamo Anderson</h2>
      <h3 >Acadêmico de ADS</h3>
      <p>Esse é um teste de React <br /> Vamos mergulhar no <br />universo da programação</p>
    </>
  )
}

export default App
