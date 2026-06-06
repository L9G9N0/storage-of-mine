import React, { useState } from 'react';
import { ChevronDown, ChevronUp } from 'lucide-react';

const FAQ = () => {
  const [openIndex, setOpenIndex] = useState<number | null>(null);

  const faqs = [
    {
      question: "What age groups are your science experiences suitable for?",
      answer: "Our programs are designed for children ages 4-16, with activities tailored to different developmental stages. We also offer family-friendly experiences that engage adults too!"
    },
    {
      question: "How long do the science sessions typically last?",
      answer: "Session lengths vary by package: Basic (2 hours), Premium (3 hours), and Group (full day). We can also customize duration based on your specific needs."
    },
    {
      question: "Do you provide all the materials and equipment?",
      answer: "Yes! We bring everything needed for the experiments, including safety equipment, materials, and take-home items. You just need to provide the space and excited participants."
    },
    {
      question: "Are your experiments safe for children?",
      answer: "Absolutely! Safety is our top priority. All experiments are age-appropriate, use safe materials, and are supervised by trained instructors. We provide safety equipment and follow strict protocols."
    },
    {
      question: "Can you accommodate special dietary restrictions or allergies?",
      answer: "Yes, we can modify experiments to accommodate allergies and dietary restrictions. Please inform us of any concerns when booking so we can prepare accordingly."
    },
    {
      question: "Do you offer virtual science experiences?",
      answer: "Yes! We offer virtual science sessions with experiment kits shipped to participants' homes. These are perfect for remote learning or when in-person events aren't possible."
    }
  ];

  const toggleFAQ = (index: number) => {
    setOpenIndex(openIndex === index ? null : index);
  };

  return (
    <section id="faq" className="py-20 relative">
      <div className="container mx-auto px-6">
        <div className="text-center mb-16">
          <h2 className="text-4xl md:text-5xl font-bold text-white mb-6">
            Frequently Asked <span className="bg-gradient-to-r from-pink-500 to-cyan-400 bg-clip-text text-transparent">Questions</span>
          </h2>
          <p className="text-xl text-white/70 max-w-2xl mx-auto">
            Everything you need to know about our science experiences
          </p>
        </div>

        <div className="max-w-4xl mx-auto space-y-4">
          {faqs.map((faq, index) => (
            <div
              key={index}
              className="bg-gradient-to-br from-purple-800/50 to-indigo-900/50 backdrop-blur-sm rounded-2xl border border-pink-500/20 hover:border-cyan-400/50 transition-all duration-300"
            >
              <button
                onClick={() => toggleFAQ(index)}
                className="w-full p-6 text-left flex items-center justify-between hover:bg-white/5 transition-colors duration-300 rounded-2xl"
              >
                <h3 className="text-lg font-semibold text-white pr-4">
                  {faq.question}
                </h3>
                <div className="flex-shrink-0">
                  {openIndex === index ? (
                    <ChevronUp className="w-6 h-6 text-pink-400" />
                  ) : (
                    <ChevronDown className="w-6 h-6 text-cyan-400" />
                  )}
                </div>
              </button>
              
              <div
                className={`overflow-hidden transition-all duration-500 ease-in-out ${
                  openIndex === index ? 'max-h-96 opacity-100' : 'max-h-0 opacity-0'
                }`}
              >
                <div className="px-6 pb-6">
                  <div className="border-t border-white/10 pt-4">
                    <p className="text-white/80 leading-relaxed">
                      {faq.answer}
                    </p>
                  </div>
                </div>
              </div>
            </div>
          ))}
        </div>
      </div>
    </section>
  );
};

export default FAQ;