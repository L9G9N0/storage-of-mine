import React from 'react';
import { Star, Quote } from 'lucide-react';

const CustomerFeedback = () => {
  const products = [
    {
      name: "Router Set",
      price: "$123",
      image: "https://images.pexels.com/photos/8471831/pexels-photo-8471831.jpeg?auto=compress&cs=tinysrgb&w=400",
      testimonial: "Amazing quality! My kids absolutely love the experiments and learn so much.",
      customer: "Sarah Johnson",
      rating: 5
    },
    {
      name: "Network Extender",
      price: "$123",
      image: "https://images.pexels.com/photos/8471831/pexels-photo-8471831.jpeg?auto=compress&cs=tinysrgb&w=400",
      testimonial: "Perfect for our school events. The kids are always engaged and excited!",
      customer: "Mike Chen",
      rating: 5
    }
  ];

  return (
    <section id="customer-feedback" className="py-20 relative">
      <div className="container mx-auto px-6">
        <div className="text-center mb-16">
          <h2 className="text-4xl md:text-5xl font-bold text-white mb-6">
            Customer <span className="bg-gradient-to-r from-pink-500 to-cyan-400 bg-clip-text text-transparent">Feedback</span>
          </h2>
          <p className="text-xl text-white/70 max-w-2xl mx-auto">
            See what families and educators are saying about our science experiences
          </p>
        </div>

        <div className="grid md:grid-cols-2 gap-8 max-w-4xl mx-auto">
          {products.map((product, index) => (
            <div
              key={index}
              className="group relative bg-gradient-to-br from-purple-800/50 to-indigo-900/50 backdrop-blur-sm rounded-3xl overflow-hidden border border-pink-500/20 hover:border-cyan-400/50 transition-all duration-500 hover:-translate-y-2"
            >
              {/* Glow Effect */}
              <div className="absolute inset-0 bg-gradient-to-r from-pink-500/10 to-cyan-400/10 opacity-0 group-hover:opacity-100 transition-opacity duration-500"></div>
              
              {/* Image */}
              <div className="relative h-48 overflow-hidden">
                <img 
                  src={product.image} 
                  alt={product.name}
                  className="w-full h-full object-cover group-hover:scale-110 transition-transform duration-500"
                />
                <div className="absolute inset-0 bg-gradient-to-t from-purple-900/80 to-transparent"></div>
                
                {/* Price Badge */}
                <div className="absolute top-4 right-4 bg-gradient-to-r from-pink-500 to-cyan-400 text-white px-4 py-2 rounded-full font-bold">
                  {product.price}
                </div>
              </div>

              <div className="p-8 relative z-10">
                {/* Product Name */}
                <h3 className="text-2xl font-bold text-white mb-4 group-hover:text-pink-400 transition-colors duration-300">
                  {product.name}
                </h3>

                {/* Testimonial */}
                <div className="opacity-0 group-hover:opacity-100 transition-all duration-500 transform translate-y-4 group-hover:translate-y-0">
                  <div className="bg-gradient-to-r from-pink-500/10 to-cyan-400/10 rounded-2xl p-6 border border-pink-500/20">
                    <Quote className="w-8 h-8 text-pink-400 mb-4" />
                    <p className="text-white/90 mb-4 italic leading-relaxed">
                      "{product.testimonial}"
                    </p>
                    
                    {/* Customer Info */}
                    <div className="flex items-center justify-between">
                      <span className="text-white/70 font-medium">
                        - {product.customer}
                      </span>
                      
                      {/* Rating */}
                      <div className="flex space-x-1">
                        {[...Array(product.rating)].map((_, i) => (
                          <Star key={i} className="w-4 h-4 text-yellow-400 fill-current" />
                        ))}
                      </div>
                    </div>
                  </div>
                </div>

                {/* Default State Button */}
                <div className="group-hover:opacity-0 transition-opacity duration-300">
                  <button className="w-full py-3 bg-gradient-to-r from-pink-500/20 to-cyan-400/20 border border-pink-500/30 text-white font-semibold rounded-xl mt-4">
                    View Product
                  </button>
                </div>
              </div>
            </div>
          ))}
        </div>
      </div>
    </section>
  );
};

export default CustomerFeedback;