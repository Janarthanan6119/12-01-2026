import java.util.Scanner;
class main{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        int d = sc.nextInt();
        int n = sc.nextInt();
        int h,max=0,greater=0,index=0;
        for(int i=0;i<n;i++){
            h = sc.nextInt();
            if(h>=max && h<=d){
                if(h==max){
                    continue;
                }
                max = h;
                index = i;
            }
            if(h>d)
                greater++;
        }
        if(n==greater){
            System.out.println("RETREAT");
            System.exit(0);
        }
        System.out.println(index);
        
    }
}