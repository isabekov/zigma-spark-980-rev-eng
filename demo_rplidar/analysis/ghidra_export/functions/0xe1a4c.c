
int FUN_000e1a4c(uint param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  if (param_2 == 0) {
    if (param_1 < 0x80) {
      iVar3 = 1;
      iVar2 = 0;
      uVar5 = param_1;
    }
    else {
      uVar5 = param_1 >> 7;
      *param_3 = (byte)param_1 | 0x80;
      if (uVar5 < 0x80) {
        iVar3 = 2;
        iVar2 = 1;
      }
      else {
        uVar4 = param_1 >> 0xe;
        param_3[1] = (byte)uVar5 | 0x80;
        if (uVar4 < 0x80) {
          iVar2 = 2;
          iVar3 = 3;
          uVar5 = uVar4;
        }
        else {
          uVar5 = param_1 >> 0x15;
          param_3[2] = (byte)uVar4 | 0x80;
          if (uVar5 < 0x80) {
            iVar3 = 4;
            iVar2 = 3;
          }
          else {
            param_3[3] = (byte)uVar5 | 0x80;
            iVar3 = 5;
            iVar2 = 4;
            uVar5 = param_1 >> 0x1c;
          }
        }
      }
    }
    param_3[iVar2] = (byte)uVar5;
    return iVar3;
  }
  param_3[1] = (byte)(param_1 >> 7) | 0x80;
  param_3[2] = (byte)(param_1 >> 0xe) | 0x80;
  param_3[3] = (byte)(param_1 >> 0x15) | 0x80;
  *param_3 = (byte)param_1 | 0x80;
  bVar1 = (byte)(param_1 >> 0x18);
  if (param_2 < 8) {
    param_3[4] = bVar1 >> 4 | (byte)(param_2 << 4);
    return 5;
  }
  uVar5 = param_2 >> 3;
  param_3[4] = bVar1 >> 4 | 0x80 | (byte)((param_2 & 7) << 4);
  if (uVar5 < 0x80) {
    iVar2 = 6;
    param_3[5] = (byte)uVar5;
  }
  else {
    pbVar6 = (byte *)(param_3 + 4);
    iVar3 = 5;
    while( true ) {
      bVar1 = (byte)uVar5;
      uVar5 = uVar5 >> 7;
      pbVar6 = (byte *)(pbVar6 + 1);
      *pbVar6 = bVar1 | 0x80;
      if (uVar5 < 0x80) break;
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar3 + 2;
    param_3[iVar3 + 1] = (byte)uVar5;
  }
  return iVar2;
}

