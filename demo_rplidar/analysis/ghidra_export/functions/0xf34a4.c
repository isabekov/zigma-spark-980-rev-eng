
undefined4 FUN_000f34a4(int param_1,short *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  
  if (*param_2 != 0x4d00) {
    return 1;
  }
  uVar6 = (uint)*(byte *)(param_1 + 1);
  if ((int)(*(int *)(param_2 + 1) - 1U) <= (int)(uint)*(byte *)(param_1 + 1)) {
    uVar6 = *(int *)(param_2 + 1) - 1U;
  }
  if (0 < (int)uVar6) {
    uVar3 = 0;
    pbVar2 = (byte *)((byte *)((int)param_2 + 0xd));
    do {
      while( true ) {
        bVar1 = *pbVar2;
        bVar4 = *(byte *)(*(int *)(param_1 + 8) + uVar3);
        if ((bVar1 & 1) == 0) {
          bVar4 = bVar4 & 0xfd;
        }
        else {
          bVar4 = bVar4 | 2;
        }
        *(byte *)(*(int *)(param_1 + 8) + uVar3) = bVar4;
        iVar5 = *(int *)(param_1 + 8);
        if ((bVar1 & 4) != 0) break;
        *(byte *)(iVar5 + uVar3) = *(byte *)(iVar5 + uVar3) & 0xf7;
        uVar3 = uVar3 + 1;
        pbVar2 = (byte *)(pbVar2 + 1);
        if (uVar6 == uVar3) {
          return 0;
        }
      }
      *(byte *)(iVar5 + uVar3) = *(byte *)(iVar5 + uVar3) | 8;
      uVar3 = uVar3 + 1;
      pbVar2 = (byte *)(pbVar2 + 1);
    } while (uVar3 != uVar6);
  }
  return 0;
}

