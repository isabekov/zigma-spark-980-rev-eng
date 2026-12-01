
int base64_decode(char *output,char *input,int inputLen)

{
  char *pcVar1;
  uchar uVar2;
  uchar *puVar3;
  uchar *a4;
  int iVar4;
  int extraout_r2;
  char *pcVar5;
  int iVar6;
  int extraout_r2_00;
  char *pcVar7;
  int iVar8;
  char *local_28;
  undefined4 local_24;
  int iStack_20;
  
  iStack_20 = inputLen;
  local_24 = input;
  local_28 = output;
  iVar8 = 0;
  iVar6 = 0;
  pcVar5 = input;
  while (pcVar5 != input + inputLen) {
    if (*pcVar5 == '=') break;
    iVar4 = iVar6 + 1;
    *(char *)((int)&local_24 + iVar6) = *pcVar5;
    if (iVar4 == 4) {
      iVar6 = 0;
      do {
        uVar2 = b64_lookup(*(uchar *)((int)&local_24 + iVar6));
        *(uchar *)((int)&local_24 + extraout_r2_00) = uVar2;
        iVar6 = extraout_r2_00 + 1;
      } while (iVar6 != 4);
      a4_to_a3((uchar *)&local_28,(uchar *)&local_24);
      iVar6 = 0;
      pcVar7 = output + iVar8;
      do {
        pcVar1 = (char *)((int)&local_28 + iVar6);
        iVar6 = iVar6 + 1;
        *pcVar7 = *pcVar1;
        pcVar7 = pcVar7 + 1;
      } while (iVar6 != 3);
      iVar8 = iVar8 + 3;
      iVar4 = 0;
    }
    iVar6 = iVar4;
    pcVar5 = pcVar5 + 1;
  }
  if (iVar6 != 0) {
    puVar3 = (uchar *)&local_24;
    for (iVar4 = iVar6; iVar4 < 4; iVar4 = iVar4 + 1) {
      puVar3[iVar4] = '\0';
    }
    iVar4 = 0;
    do {
      uVar2 = b64_lookup(puVar3[iVar4]);
      a4[extraout_r2] = uVar2;
      iVar4 = extraout_r2 + 1;
      puVar3 = a4;
    } while (iVar4 != 4);
    a4_to_a3((uchar *)&local_28,a4);
    pcVar5 = output + iVar8;
    for (iVar4 = 0; iVar4 < iVar6 + -1; iVar4 = iVar4 + 1) {
      *pcVar5 = *(char *)((int)&local_28 + iVar4);
      pcVar5 = pcVar5 + 1;
    }
    iVar8 = iVar8 + iVar6 + -1;
  }
  output[iVar8] = '\0';
  return iVar8;
}

