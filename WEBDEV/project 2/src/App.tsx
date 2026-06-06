import React from 'react';
import Header from './components/Header';
import Hero from './components/Hero';
import Services from './components/Services';
import Plans from './components/Plans';
import FunKits from './components/FunKits';
import CustomerFeedback from './components/CustomerFeedback';
import FAQ from './components/FAQ';
import About from './components/About';
import Contact from './components/Contact';

function App() {
  return (
    <div className="min-h-screen bg-gradient-to-br from-purple-900 via-violet-900 to-indigo-900">
      <Header />
      <Hero />
      <Services />
      <Plans />
      <FunKits />
      <CustomerFeedback />
      <FAQ />
      <About />
      <Contact />
    </div>
  );
}

export default App;