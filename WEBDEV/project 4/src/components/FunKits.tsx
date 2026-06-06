import React from 'react';
import { Package, Users, Building } from 'lucide-react';

const FunKits = () => {
  const kits = [
    {
      name: "Starter Package",
      price: "$123",
      icon: Package,
      description: "Perfect introduction to science experiments for curious minds",
      features: ["10 experiments", "Safety equipment", "Instruction guide", "Online support"],
      image: "https://images.pexels.com/photos/8471831/pexels-photo-8471831.jpeg?auto=compress&cs=tinysrgb&w=400"
    },
    {
      name: "Family Package",
      price: "$123",
      icon: Users,
      description: "Comprehensive kit designed for family science adventures",
      features: ["25 experiments", "Premium materials", "Video tutorials", "Family activity guide"],
      image: "https://images.pexels.com/photos/8471831/pexels-photo-8471831.jpeg?auto=compress&cs=tinysrgb&w=400"
    },
    {
      name: "Corporate Package",
      price: "$923",
      icon: Building,
      description: "Professional-grade kit for educational institutions and events",
      features: ["50+ experiments", "Bulk materials", "Instructor training", "Custom branding"],
      image: "https://images.pexels.com/photos/8471831/pexels-photo-8471831.jpeg?auto=compress&cs=tinysrgb&w=400"
    }
  ];

  return (
    <section id="fun-kits" className="py-20 relative">
      <div className="container mx-auto px-6">
        <div className="text-center mb-16">
          <h2 className="text-4xl md:text-5xl font-bold text-white mb-6">
            Fun <span className="bg-gradient-to-r from-pink-500 to-cyan-400 bg-clip-text text-transparent">Kits</span>
          </h2>
          <p className="text-xl text-white/70 max-w-2xl mx-auto">
            Take the science adventure home with our carefully curated experiment kits
          </p>
        </div>

        <div className="grid md:grid-cols-3 gap-8">
          {kits.map((kit, index) => (
            <div
              key={index}
              className="group relative bg-gradient-to-br from-purple-800/50 to-indigo-900/50 backdrop-blur-sm rounded-3xl overflow-hidden border border-pink-500/20 hover:border-cyan-400/50 transition-all duration-500 hover:scale-105 hover:rotate-1"
              style={{
                transformStyle: 'preserve-3d',
              }}
            >
              {/* Glow Effect */}
              <div className="absolute inset-0 bg-gradient-to-r from-pink-500/10 to-cyan-400/10 opacity-0 group-hover:opacity-100 transition-opacity duration-500"></div>
              
              {/* Image */}
              <div className="relative h-48 overflow-hidden">
                <img 
                  src={kit.image} 
                  alt={kit.name}
                  className="w-full h-full object-cover group-hover:scale-110 transition-transform duration-500"
                />
                <div className="absolute inset-0 bg-gradient-to-t from-purple-900/80 to-transparent"></div>
                
                {/* Price Badge */}
                <div className="absolute top-4 right-4 bg-gradient-to-r from-pink-500 to-cyan-400 text-white px-4 py-2 rounded-full font-bold group-hover:shadow-lg group-hover:shadow-pink-500/50 transition-all duration-300">
                  {kit.price}
                </div>
              </div>

              <div className="p-8 relative z-10">
                {/* Icon */}
                <div className="w-12 h-12 bg-gradient-to-r from-pink-500 to-cyan-400 rounded-xl flex items-center justify-center mb-4 group-hover:scale-110 transition-transform duration-300">
                  <kit.icon className="w-6 h-6 text-white" />
                </div>

                {/* Content */}
                <h3 className="text-2xl font-bold text-white mb-3 group-hover:text-pink-400 transition-colors duration-300">
                  {kit.name}
                </h3>
                
                <p className="text-white/70 mb-4 leading-relaxed">
                  {kit.description}
                </p>

                {/* Features */}
                <ul className="space-y-2 mb-6">
                  {kit.features.map((feature, featureIndex) => (
                    <li key={featureIndex} className="text-white/60 text-sm flex items-center">
                      <div className="w-2 h-2 bg-gradient-to-r from-pink-500 to-cyan-400 rounded-full mr-3"></div>
                      {feature}
                    </li>
                  ))}
                </ul>

                {/* Button */}
                <button className="w-full py-3 bg-gradient-to-r from-pink-500/20 to-cyan-400/20 border border-pink-500/30 text-white font-semibold rounded-xl hover:from-pink-500 hover:to-cyan-400 hover:border-transparent transition-all duration-300 group-hover:shadow-lg group-hover:shadow-pink-500/25">
                  Get This Kit
                </button>
              </div>
            </div>
          ))}
        </div>
      </div>
    </section>
  );
};

export default FunKits;