    {
        for(int i = 0; i < 10 - pass; i++)        // each pass one comparison shorter
        {
            if(arr[i] > arr[i+1])
            {
                int temp = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = temp;
            }
        }
    }