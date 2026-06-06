import React from 'react';
import { Microscope, Heart, Lightbulb } from 'lucide-react';

const About = () => {
  return (
    <section id="about-us" className="py-20 relative">
      <div className="container mx-auto px-6">
        <div className="grid lg:grid-cols-2 gap-12 items-center">
          {/* Content */}
          <div>
            <h2 className="text-4xl md:text-5xl font-bold text-white mb-8">
              About <span className="bg-gradient-to-r from-pink-500 to-cyan-400 bg-clip-text text-transparent">Mystery Lab</span>
            </h2>
            
            <p className="text-lg text-white/80 mb-8 leading-relaxed">
              At Mystery Lab, we believe that science should be an adventure filled with wonder, discovery, and joy. 
              Our mission is to inspire curiosity and foster a love for learning through hands-on, interactive science 
              experiences that captivate minds of all ages.
            </p>

            <p className="text-lg text-white/80 mb-8 leading-relaxed">
              Founded by passionate educators and scientists, we've been bringing the magic of science to communities 
              for over a decade. From explosive chemistry demonstrations to mind-bending physics experiments, we make 
              learning unforgettable.
            </p>

            {/* Features */}
            <div className="grid md:grid-cols-3 gap-6 mb-8">
              <div className="text-center">
                <div className="w-16 h-16 bg-gradient-to-r from-pink-500 to-cyan-400 rounded-2xl flex items-center justify-center mx-auto mb-4">
                  <Microscope className="w-8 h-8 text-white" />
                </div>
                <h3 className="text-white font-semibold mb-2">Expert Led</h3>
                <p className="text-white/60 text-sm">Qualified scientists and educators</p>
              </div>
              
              <div className="text-center">
                <div className="w-16 h-16 bg-gradient-to-r from-cyan-400 to-purple-500 rounded-2xl flex items-center justify-center mx-auto mb-4">
                  <Heart className="w-8 h-8 text-white" />
                </div>
                <h3 className="text-white font-semibold mb-2">Safe & Fun</h3>
                <p className="text-white/60 text-sm">Safety-first approach to learning</p>
              </div>
              
              <div className="text-center">
                <div className="w-16 h-16 bg-gradient-to-r from-purple-500 to-pink-500 rounded-2xl flex items-center justify-center mx-auto mb-4">
                  <Lightbulb className="w-8 h-8 text-white" />
                </div>
                <h3 className="text-white font-semibold mb-2">Inspiring</h3>
                <p className="text-white/60 text-sm">Sparking lifelong curiosity</p>
              </div>
            </div>

            {/* Buttons */}
            <div className="flex flex-col sm:flex-row gap-4">
              <button className="px-8 py-4 bg-gradient-to-r from-pink-500 to-cyan-400 text-white font-bold rounded-xl hover:shadow-lg hover:shadow-pink-500/50 hover:scale-105 transition-all duration-300">
                See Our Products
              </button>
              <button className="px-8 py-4 bg-gradient-to-r from-cyan-400/20 to-purple-500/20 border border-cyan-400/30 text-white font-semibold rounded-xl hover:from-cyan-400 hover:to-purple-500 hover:border-transparent transition-all duration-300">
                Get In Touch
              </button>
            </div>
          </div>

          {/* Image */}
          <div className="relative">
            <div className="relative rounded-3xl overflow-hidden">
              <img 
                src="https://images.pexels.com/photos/8471831/pexels-photo-8471831.jpeg?auto=compress&cs=tinysrgb&w=600" 
                alt="Science experiment in progress"
                className="w-full h-96 object-cover"
              />
              <div className="absolute inset-0 bg-gradient-to-t from-purple-900/50 to-transparent"></div>
            </div>
            
            {/* Floating Elements */}
            <div className="absolute -top-4 -right-4 w-24 h-24 bg-gradient-to-r from-pink-500/20 to-cyan-400/20 rounded-full blur-xl animate-pulse"></div>
            <div className="absolute -bottom-4 -left-4 w-32 h-32 bg-gradient-to-r from-cyan-400/20 to-purple-500/20 rounded-full blur-xl animate-pulse delay-1000"></div>
          </div>
        </div>
      </div>
    </section>
  );
};

export default About;