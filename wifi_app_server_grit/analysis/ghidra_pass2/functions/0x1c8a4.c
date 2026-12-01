
int base64_encode(char *output,char *input,int inputLen)

{
  byte *pbVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  char *pcStack_28;
  char *local_24;
  
  iVar7 = 0;
  iVar5 = 0;
  pcVar3 = input;
  pcStack_28 = output;
  local_24 = input;
  while (pcVar3 != input + inputLen) {
    iVar4 = iVar5 + 1;
    *(char *)((int)&pcStack_28 + iVar5) = *pcVar3;
    if (iVar4 == 3) {
      a3_to_a4((uchar *)&local_24,(uchar *)&pcStack_28);
      iVar5 = 0;
      pcVar2 = output + iVar7;
      do {
        pbVar1 = (byte *)((int)&local_24 + iVar5);
        iVar5 = iVar5 + 1;
        *pcVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[*pbVar1];
        pcVar2 = pcVar2 + 1;
      } while (iVar5 != 4);
      iVar7 = iVar7 + 4;
      iVar4 = 0;
    }
    iVar5 = iVar4;
    pcVar3 = pcVar3 + 1;
  }
  if (iVar5 != 0) {
    for (puVar6 = (undefined1 *)((int)&pcStack_28 + iVar5); (int)puVar6 - (int)&pcStack_28 < 3;
        puVar6 = puVar6 + 1) {
      *puVar6 = 0;
    }
    a3_to_a4((uchar *)&local_24,(uchar *)&pcStack_28);
    iVar4 = 0;
    pcVar3 = output + iVar7;
    do {
      pbVar1 = (byte *)((int)&local_24 + iVar4);
      iVar4 = iVar4 + 1;
      *pcVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[*pbVar1];
      pcVar3 = pcVar3 + 1;
    } while (iVar4 <= iVar5);
    iVar4 = iVar7 + 1 + iVar5;
    for (pcVar3 = output + iVar4; iVar7 = (int)pcVar3 - (int)output,
        (int)(pcVar3 + ((iVar5 - (int)output) - iVar4)) < 3; pcVar3 = pcVar3 + 1) {
      *pcVar3 = '=';
    }
  }
  output[iVar7] = '\0';
  return iVar7;
}

