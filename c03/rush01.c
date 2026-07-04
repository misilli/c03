int main(int argc, char **argv)
{
    int i;
    int coltop[4] = {0};
    int colbottom[4] = {0};
    int rowleft[4] = {0};
    int rowright[4] = {0};
    int j;

    j = 0;
    i = 0;
    if (argc != 2)
        return (0);
    while (argv[1][i] != '\0')
    {
        if (argv[1][i] >= '1' && argv[1][i] <= '9')
        {
            if (j < 4)
                coltop[j] = argv[1][i] - '0';
            else if (j < 8)
                colbottom[j - 4] = argv[1][i] - '0';
            else if (j < 12)
                rowleft[j - 8] = argv[1][i] - '0';
            else if (j < 16)
                rowright[j - 12] = argv[1][i] - '0';
            j++;
        }
        i++;
    }
}