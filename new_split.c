#include "libft"


int if_im_in(str, charset)
{
  int i;
  int j;
  int o;
  int con;

  con = 0;
  o = 0;
  i = 0;
  j = 0;
  while (str[i] != '\0')
  {
    while (charset[j] != '\0')
    {
      o = i;
      if (str[o] == charset[j])
      {
        o++;
        j++;
      }
      else
        break;
    }
    if (charset[j] == '\0')
      con++;
    j = 0;
    i++;
  }
  return (con);
}
