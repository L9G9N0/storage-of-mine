import React from 'react';
import { PartyPopper, FerrisWheel as Ferris, GraduationCap } from 'lucide-react';

const Services = () => {
  const services = [
    {
      icon: PartyPopper,
      title: "Birthday Parties",
      subtitle: "Make birthdays unforgettable with explosive science fun and hands-on experiments",
      image: "https://images.pexels.com/photos/1684187/pexels-photo-1684187.jpeg?auto=compress&cs=tinysrgb&w=400"
    },
    {
      icon: Ferris,
      title: "Carnivals",
      subtitle: "Bring science to life at community events with interactive booths and demonstrations",
      image: "https://images.pexels.com/photos/1684187/pexels-photo-1684187.jpeg?auto=compress&cs=tinysrgb&w=400"
    },
    {
      icon: GraduationCap,
      title: "School Events",
      subtitle: "Educational programs that make learning science exciting and memorable for students",
      image: "https://images.pexels.com/photos/8471831/pexels-photo-8471831.jpeg?auto=compress&cs=tinysrgb&w=400"
    }
  ];

  return (
    <section id="services" className="py-20 relative">
      <div className="container mx-auto px-6">
        <div className="text-center mb-16">
          <h2 className="text-4xl md:text-5xl font-bold text-white mb-6">
            Our <span className="bg-gradient-to-r from-pink-500 to-cyan-400 bg-clip-text text-transparent">Services</span>
          </h2>
          <p className="text-xl text-white/70 max-w-2xl mx-auto">
            We bring science to life through engaging experiences tailored for every occasion
          </p>
        </div>

        <div className="grid md:grid-cols-3 gap-8">
          {services.map((service, index) => (
            <div
              key={index}
              className="group relative bg-gradient-to-br from-purple-800/50 to-indigo-900/50 backdrop-blur-sm rounded-3xl p-8 border border-pink-500/20 hover:border-cyan-400/50 transition-all duration-500 hover:-translate-y-2 hover:shadow-2xl hover:shadow-pink-500/25"
            >
              {/* Glow Effect */}
              <div className="absolute inset-0 bg-gradient-to-r from-pink-500/10 to-cyan-400/10 rounded-3xl opacity-0 group-hover:opacity-100 transition-opacity duration-500"></div>
              
              <div className="relative z-10">
                {/* Icon */}
                <div className="w-16 h-16 bg-gradient-to-r from-pink-500 to-cyan-400 rounded-2xl flex items-center justify-center mb-6 group-hover:scale-110 transition-transform duration-300">
                  <service.icon className="w-8 h-8 text-white" />
                </div>

                {/* Content */}
                <h3 className="text-2xl font-bold text-white mb-4 group-hover:text-pink-400 transition-colors duration-300">
                  {service.title}
                </h3>
                
                <p className="text-white/70 mb-6 leading-relaxed">
                  {service.subtitle}
                </p>

                {/* Button */}
                <button className="w-full py-3 bg-gradient-to-r from-pink-500/20 to-cyan-400/20 border border-pink-500/30 text-white font-semibold rounded-xl hover:from-pink-500 hover:to-cyan-400 hover:border-transparent transition-all duration-300 group-hover:shadow-lg group-hover:shadow-pink-500/25">
                  Find Out More
                </button>
              </div>
            </div>
          ))}
        </div>
      </div>
    </section>
  );
};

export default Services;