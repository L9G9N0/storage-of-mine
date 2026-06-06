public class bank {
    static class deposits extends Thread{
        int amount=0;
        public deposits(int amount){
            super();
            this.amount=amount;
        }
        public void run(){
            try{
                synchronized (this){
                    amount+=amount;
                }

            }catch(Exception e){
                e.printStackTrace();
            }
        }
        static class withdraws extends Thread{
            int amount=0;
            public withdraws(int amount){
                super();
                this.amount=amount;
            }
            public void run(){
                try{
                    synchronized (this){
                        amount+=amount;
                    }

                }catch(Exception e){
                    e.printStackTrace();
                }
            }
        }
    public static void main(String[] args) {
            deposits  d = new deposits(500);
            withdraws b = new withdraws(500);
            d.start();
            b.start();

    }

    }
}
