
undefined4 sys_str_del_eol(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  do {
    pcVar2 = param_1;
    cVar1 = *pcVar2;
    if (cVar1 == '\0') {
      return 0;
    }
  } while ((cVar1 != '\r') && (param_1 = pcVar2 + 1, cVar1 != '\n'));
  *pcVar2 = '\0';
  return 0;
}

