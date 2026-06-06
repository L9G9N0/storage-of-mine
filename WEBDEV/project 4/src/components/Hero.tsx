import React from 'react';
import { Atom, Beaker, Zap } from 'lucide-react';

const Hero = () => {
  return (
    <section className="min-h-screen flex items-center justify-center relative overflow-hidden pt-20">
      {/* Animated Background */}
      <div className="absolute inset-0">
        <div className="absolute top-20 left-10 w-32 h-32 bg-pink-500/20 rounded-full blur-xl animate-pulse"></div>
        <div className="absolute top-40 right-20 w-24 h-24 bg-cyan-400/20 rounded-full blur-xl animate-pulse delay-1000"></div>
        <div className="absolute bottom-40 left-1/4 w-40 h-40 bg-purple-500/20 rounded-full blur-xl animate-pulse delay-500"></div>
        <div className="absolute bottom-20 right-1/3 w-28 h-28 bg-pink-400/20 rounded-full blur-xl animate-pulse delay-700"></div>
      </div>

      <div className="container mx-auto px-6 text-center relative z-10">
        {/* Floating Science Icons */}
        <div className="absolute top-0 left-1/4 animate-bounce delay-300">
          <Atom className="w-12 h-12 text-cyan-400 opacity-70" />
        </div>
        <div className="absolute top-20 right-1/4 animate-bounce delay-700">
          <Beaker className="w-10 h-10 text-pink-500 opacity-70" />
        </div>
        <div className="absolute bottom-10 left-1/3 animate-bounce delay-500">
          <Zap className="w-8 h-8 text-yellow-400 opacity-70" />
        </div>

        {/* Main Content */}
        <div className="max-w-4xl mx-auto">
          <h1 className="text-6xl md:text-8xl font-bold text-white mb-6 leading-tight">
            <span className="bg-gradient-to-r from-pink-500 via-purple-500 to-cyan-400 bg-clip-text text-transparent">
              Mystery Lab
            </span>
          </h1>
          
          <p className="text-2xl md:text-3xl text-white/90 mb-8 font-medium">
            Play & Learn With Science
          </p>
          
          <p className="text-lg md:text-xl text-white/70 mb-12 max-w-2xl mx-auto leading-relaxed">
            Discover the wonders of science through hands-on experiments, interactive learning, 
            and unforgettable experiences that spark curiosity in minds of all ages.
          </p>

          {/* CTA Button */}
          <button className="group relative px-12 py-4 bg-gradient-to-r from-pink-500 to-cyan-400 text-white font-bold text-lg rounded-full overflow-hidden transition-all duration-500 hover:shadow-2xl hover:shadow-pink-500/50 hover:scale-105">
            <span className="relative z-10">Connect Here</span>
            <div className="absolute inset-0 bg-gradient-to-r from-cyan-400 to-pink-500 opacity-0 group-hover:opacity-100 transition-opacity duration-500"></div>
            <div className="absolute inset-0 bg-white/20 opacity-0 group-hover:opacity-100 transition-opacity duration-300"></div>
          </button>
        </div>

        {/* Floating Particles */}
        <div className="absolute inset-0 pointer-events-none">
          {[...Array(20)].map((_, i) => (
            <div
              key={i}
              className={`absolute w-2 h-2 bg-gradient-to-r from-pink-400 to-cyan-400 rounded-full opacity-60 animate-pulse`}
              style={{
                left: `${Math.random() * 100}%`,
                top: `${Math.random() * 100}%`,
                animationDelay: `${Math.random() * 3}s`,
                animationDuration: `${2 + Math.random() * 2}s`
              }}
            ></div>
          ))}
        </div>
      </div>
    </section>
  );
};

export default Hero;