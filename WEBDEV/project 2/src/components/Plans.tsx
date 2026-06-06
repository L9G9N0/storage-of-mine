import React from 'react';
import { Check, Star, Users } from 'lucide-react';

const Plans = () => {
  const plans = [
    {
      name: "Basic",
      icon: Check,
      description: "Perfect for small gatherings and intimate science experiences",
      features: ["Up to 10 participants", "2-hour session", "Basic experiment kit", "1 instructor"],
      price: "$199",
      popular: false
    },
    {
      name: "Premium",
      icon: Star,
      description: "Ideal for birthday parties and special celebrations",
      features: ["Up to 25 participants", "3-hour session", "Advanced experiment kit", "2 instructors", "Take-home materials"],
      price: "$399",
      popular: true
    },
    {
      name: "Group",
      icon: Users,
      description: "Designed for schools, camps, and large community events",
      features: ["Up to 50 participants", "Full day experience", "Premium experiment kits", "3+ instructors", "Custom curriculum", "Certificate of completion"],
      price: "$799",
      popular: false
    }
  ];

  return (
    <section id="plans" className="py-20 relative">
      <div className="container mx-auto px-6">
        <div className="text-center mb-16">
          <h2 className="text-4xl md:text-5xl font-bold text-white mb-6">
            Event <span className="bg-gradient-to-r from-pink-500 to-cyan-400 bg-clip-text text-transparent">Plans</span>
          </h2>
          <p className="text-xl text-white/70 max-w-2xl mx-auto">
            Choose the perfect plan for your science adventure
          </p>
        </div>

        <div className="grid md:grid-cols-3 gap-8 max-w-6xl mx-auto">
          {plans.map((plan, index) => (
            <div
              key={index}
              className={`group relative bg-gradient-to-br from-purple-800/50 to-indigo-900/50 backdrop-blur-sm rounded-3xl p-8 border transition-all duration-500 hover:-translate-y-1 ${
                plan.popular 
                  ? 'border-pink-500/50 hover:border-pink-400 shadow-lg shadow-pink-500/25' 
                  : 'border-cyan-400/20 hover:border-cyan-400/50'
              }`}
            >
              {/* Popular Badge */}
              {plan.popular && (
                <div className="absolute -top-4 left-1/2 transform -translate-x-1/2">
                  <span className="bg-gradient-to-r from-pink-500 to-cyan-400 text-white px-6 py-2 rounded-full text-sm font-bold">
                    Most Popular
                  </span>
                </div>
              )}

              {/* Glow Effect */}
              <div className={`absolute inset-0 rounded-3xl opacity-0 group-hover:opacity-100 transition-opacity duration-500 ${
                plan.popular 
                  ? 'bg-gradient-to-r from-pink-500/10 to-cyan-400/10' 
                  : 'bg-gradient-to-r from-cyan-400/10 to-purple-500/10'
              }`}></div>
              
              <div className="relative z-10">
                {/* Icon */}
                <div className={`w-16 h-16 rounded-2xl flex items-center justify-center mb-6 group-hover:scale-110 transition-transform duration-300 ${
                  plan.popular 
                    ? 'bg-gradient-to-r from-pink-500 to-cyan-400' 
                    : 'bg-gradient-to-r from-cyan-400 to-purple-500'
                }`}>
                  <plan.icon className="w-8 h-8 text-white" />
                </div>

                {/* Plan Name */}
                <h3 className="text-3xl font-bold text-white mb-4">
                  {plan.name}
                </h3>
                
                {/* Description */}
                <p className="text-white/70 mb-6 leading-relaxed">
                  {plan.description}
                </p>

                {/* Features */}
                <ul className="space-y-3 mb-8">
                  {plan.features.map((feature, featureIndex) => (
                    <li key={featureIndex} className="flex items-center text-white/80">
                      <Check className="w-5 h-5 text-green-400 mr-3 flex-shrink-0" />
                      {feature}
                    </li>
                  ))}
                </ul>

                {/* Price */}
                <div className="text-center mb-6">
                  <span className="text-4xl font-bold text-white">{plan.price}</span>
                  <span className="text-white/60 ml-2">per event</span>
                </div>

                {/* Button */}
                <button className={`w-full py-4 font-bold rounded-xl transition-all duration-300 ${
                  plan.popular
                    ? 'bg-gradient-to-r from-pink-500 to-cyan-400 text-white hover:shadow-lg hover:shadow-pink-500/50 hover:scale-105'
                    : 'bg-gradient-to-r from-cyan-400/20 to-purple-500/20 border border-cyan-400/30 text-white hover:from-cyan-400 hover:to-purple-500 hover:border-transparent'
                }`}>
                  Compare Plans
                </button>
              </div>
            </div>
          ))}
        </div>
      </div>
    </section>
  );
};

export default Plans;