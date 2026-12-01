
void FUN_0004bb00(char *param_1)

{
  char *__nptr;
  
  __nptr = (char *)(getenv(param_1));
  if (__nptr != (char *)0x0) {
    strtod(__nptr,(char **)0x0);
  }
  return;
}

