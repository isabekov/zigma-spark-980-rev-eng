
void FUN_0004bd70(void)

{
  char *__nptr;
  double dVar1;
  
  __nptr = (char *)(getenv("HOSLAM_LASER_ANGLE"));
  if (__nptr == (char *)0x0) {
    DAT_0048f060 = 0.0;
  }
  else {
    dVar1 = strtod(__nptr,(char **)0x0);
    DAT_0048f060 = (float)dVar1;
  }
  return;
}

