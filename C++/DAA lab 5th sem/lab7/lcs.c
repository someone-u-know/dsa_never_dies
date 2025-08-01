#include <stdio.h>
#include <string.h>
int main()
{
  int i, j, LCS_table[20][20];
  char arrows[20][20];

  printf("Enter the length of the first String: ");
  int m;
  scanf("%d", &m);
  char S1[m];
  printf("Enter the string: ");
  scanf("%s", S1);
  printf("Enter the length of the second String: ");
  int n;
  scanf("%d", &n);
  char S2[n];
  printf("Enter the string: ");
  scanf("%s", S2);

  m = strlen(S1);
  n = strlen(S2);

  for (i = 0; i <= m; i++)
  {
    LCS_table[i][0] = 0;
    arrows[i][0] = '|';
  }
  for (i = 0; i <= n; i++)
  {
    LCS_table[0][i] = 0;
    arrows[0][i] = '|';
  }
  for (i = 1; i <= m; i++)
  {
    for (j = 1; j <= n; j++)
    {
      if (S1[i - 1] == S2[j - 1])
      {
        LCS_table[i][j] = LCS_table[i - 1][j - 1] + 1;
        arrows[i][j] = '\\';
      }
      else if (LCS_table[i - 1][j] >= LCS_table[i][j - 1])
      {
        LCS_table[i][j] = LCS_table[i - 1][j];
        arrows[i][j] = '|';
      }
      else
      {
        LCS_table[i][j] = LCS_table[i][j - 1];
        arrows[i][j] = '-';
      }
    }
  }

  int index = LCS_table[m][n];
  char LCS[index + 1];
  LCS[index] = '\0';

  i = m, j = n;
  while (i > 0 && j > 0)
  {
    if (S1[i - 1] == S2[j - 1])
    {
      LCS[index - 1] = S1[i - 1];
      i--;
      j--;
      index--;
    }

    else if (LCS_table[i - 1][j] > LCS_table[i][j - 1])
      i--;
    else
      j--;
  }
  printf("The table and longest common subsequences are given below-\n");
  for (i = 0; i <= m; i++)
  {
    for (j = 0; j <= n; j++)
    {
      printf("%d%c\t", LCS_table[i][j], arrows[i][j]);
    }
    printf("\n");
  }

  printf("LCS: %s\n", LCS);
  printf("Length of LCS: %d", LCS_table[m][n]);
}