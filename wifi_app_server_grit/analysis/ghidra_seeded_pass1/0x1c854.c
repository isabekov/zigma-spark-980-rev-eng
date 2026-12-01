
int base64_dec_len(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(param_1 + param_2);
  iVar2 = 0;
  while (pcVar1 = pcVar1 + -1, *pcVar1 == '=') {
    iVar2 = iVar2 + 1;
  }
  param_2 = param_2 * 6;
  if (param_2 < 0) {
    param_2 = param_2 + 7;
  }
  return (param_2 >> 3) - iVar2;
}

