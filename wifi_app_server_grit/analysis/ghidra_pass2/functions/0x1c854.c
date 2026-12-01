
int base64_dec_len(char *input,int inputLen)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = input + inputLen;
  iVar3 = 0;
  while (pcVar1 = pcVar1 + -1, *pcVar1 == '=') {
    iVar3 = iVar3 + 1;
  }
  iVar2 = inputLen * 6;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 7;
  }
  return (iVar2 >> 3) - iVar3;
}

