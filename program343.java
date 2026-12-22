import java.util.Scanner;

class program343
{
    public static void main(String A[])
    {
        
        int iCnt = 0  , iSize = 0 ;
        int Ptr[] = null ;      

        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter the numbers of Elements:");
        iSize = scanner.nextInt();

        // Ptr = (int *)malloc(sizeof(int) * iSize);        //c
        //Ptr = new int[iSize];                             //C++

        // Step 1 : Allocate the memory
        Ptr = new int[iSize];

        // step 2 : Use the Memory 
        System.out.println("Enter the Elements :");
        for(iCnt = 0 ; iCnt < Ptr.length ; iCnt++)           
        {
            Ptr[iCnt] = scanner.nextInt();
        }
        
        System.out.println("Elements of the Array are :");
        for(iCnt = 0 ; iCnt < Ptr.length ; iCnt++)           
        {
            System.out.println(Ptr[iCnt]);
        }

        //step 3 : deallocate the memory 

       
    }
}