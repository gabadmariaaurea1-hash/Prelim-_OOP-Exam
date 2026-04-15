void foo()
{
    int *array = new int[100]; 
    for(int i = 0; i < 100; i++)
    {
        // Do something
    }

    delete[] array; // This frees the memory and prevents the leak
}