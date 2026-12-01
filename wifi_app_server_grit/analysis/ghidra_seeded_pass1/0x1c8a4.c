
int base64_encode(int param_1,undefined1 *param_2,int param_3)

{
  byte *pbVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_28;
  undefined1 *local_24;
  
  iVar6 = 0;
  iVar5 = 0;
  puVar3 = param_2;
  iStack_28 = param_1;
  local_24 = param_2;
  while (puVar3 != param_2 + param_3) {
    iVar4 = iVar5 + 1;
    *(undefined1 *)((int)&iStack_28 + iVar5) = *puVar3;
    if (iVar4 == 3) {
      a3_to_a4(&local_24,&iStack_28);
      iVar5 = 0;
      pcVar2 = (char *)(param_1 + iVar6);
      do {
        pbVar1 = (byte *)((int)&local_24 + iVar5);
        iVar5 = iVar5 + 1;
        *pcVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[*pbVar1];
        pcVar2 = pcVar2 + 1;
      } while (iVar5 != 4);
      iVar6 = iVar6 + 4;
      iVar4 = 0;
    }
    iVar5 = iVar4;
    puVar3 = puVar3 + 1;
  }
  if (iVar5 != 0) {
    for (puVar3 = (undefined1 *)((int)&iStack_28 + iVar5); (int)puVar3 - (int)&iStack_28 < 3;
        puVar3 = puVar3 + 1) {
      *puVar3 = 0;
    }
    a3_to_a4(&local_24);
    iVar4 = 0;
    pcVar2 = (char *)(param_1 + iVar6);
    do {
      pbVar1 = (byte *)((int)&local_24 + iVar4);
      iVar4 = iVar4 + 1;
      *pcVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[*pbVar1];
      pcVar2 = pcVar2 + 1;
    } while (iVar4 <= iVar5);
    iVar4 = iVar6 + 1 + iVar5;
    for (puVar3 = (undefined1 *)(param_1 + iVar4); iVar6 = (int)puVar3 - param_1,
        (int)(puVar3 + ((iVar5 - param_1) - iVar4)) < 3; puVar3 = puVar3 + 1) {
      *puVar3 = 0x3d;
    }
  }
  *(undefined1 *)(param_1 + iVar6) = 0;
  return iVar6;
}

