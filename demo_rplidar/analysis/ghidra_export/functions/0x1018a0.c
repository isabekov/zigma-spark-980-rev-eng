
byte * FUN_001018a0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0 < iVar2 >> 2) {
    if ((int)((uint)*param_1 << 0x1e) < 0) {
      return (byte *)(param_1);
    }
    if ((int)((uint)param_1[1] << 0x1e) < 0) {
      return (byte *)(param_1 + 1);
    }
    if ((int)((uint)param_1[2] << 0x1e) < 0) {
      return (byte *)(param_1 + 2);
    }
    if ((int)((uint)param_1[3] << 0x1e) < 0) {
      return (byte *)(param_1 + 3);
    }
    pbVar3 = (byte *)(param_1 + (iVar2 >> 2) * 4);
    while (pbVar1 = (byte *)(param_1 + 4), pbVar3 != pbVar1) {
      if ((int)((uint)param_1[4] << 0x1e) < 0) {
        return (byte *)(pbVar1);
      }
      if ((int)((uint)param_1[5] << 0x1e) < 0) {
        return (byte *)(param_1 + 5);
      }
      if ((int)((uint)param_1[6] << 0x1e) < 0) {
        return (byte *)(param_1 + 6);
      }
      if ((int)((uint)param_1[7] << 0x1e) < 0) {
        return (byte *)(param_1 + 7);
      }
      param_1 = (byte *)(pbVar1);
    }
    iVar2 = (int)param_2 - (int)pbVar3;
    param_1 = (byte *)(pbVar3);
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return (byte *)(param_2);
      }
      goto LAB_0010191a;
    }
    if ((int)((uint)*param_1 << 0x1e) < 0) {
      return (byte *)(param_1);
    }
    param_1 = (byte *)(param_1 + 1);
  }
  if ((int)((uint)*param_1 << 0x1e) < 0) {
    return (byte *)(param_1);
  }
  param_1 = (byte *)(param_1 + 1);
LAB_0010191a:
  if ((int)((uint)*param_1 << 0x1e) < 0) {
    return (byte *)(param_1);
  }
  return (byte *)(param_2);
}

