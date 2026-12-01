//Write a C program that implements the Bubble sort method to sort a given list of integers in ascending order.
void bubble_sort(int list[], int n) 
{
    int i, pass, hold;
    bool switched = true;
    for (pass = 0; pass < n - 1 && switched == true; pass++) 
        {
            switched = false;
            for (i = 0; i < n - pass - 1; i++) 
            {
                if (list[i] > list[i + 1]) 
                {
                    hold = list[i];
                    list[i] = list[i + 1];
                    list[i + 1] = hold;
                    switched = true;
                }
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
