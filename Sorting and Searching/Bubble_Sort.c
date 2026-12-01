//Write a C program that implements the Bubble sort method to sort a given list of integers in ascending order.
void bubble_sort(int list[],int n)
{
    int n,i,pass=0,hold,switched=false;
    for(i=0;i<n-pass-1&&switched=false;i++)
    {
        pass++ //would increment with ever iteration and will shrink the size of the loop
        switched=true;
        if(list[i]>list[i+1]&&switched==true)
        {
            hold=list[i];
            list[i]=list[i+1];
            x[i+1]=hold;
            switched=false;
        }

    }

}
int main()
{
    int i,n;
    printf("How many elements do you want the list to have : ");
    scanf("%d",&n);
    int list[n];
    printf("Enter the elements of the list : \n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&list[i]);
    }
    bubble_sort(list,n)
    return 0;
}
