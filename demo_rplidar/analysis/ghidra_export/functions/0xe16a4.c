
ulonglong FUN_000e16a4(uint param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar9;
  byte *pbVar8;
  
  if (4 < param_1) {
    uVar3 = 0;
    uVar2 = (param_2[2] & 0x7f) << 0xe | (param_2[1] & 0x7f) << 7 | *param_2 & 0x7f |
            (param_2[3] & 0x7f) << 0x15;
    uVar5 = 0x1c;
    pbVar9 = (byte *)(param_2 + 4);
    do {
      pbVar8 = (byte *)(pbVar9 + 1);
      uVar4 = uVar5 - 0x20;
      uVar6 = 0x20 - uVar5;
      bVar7 = *pbVar9 & 0x7f;
      uVar1 = uVar5 & 0xff;
      uVar5 = uVar5 + 7;
      uVar2 = uVar2 | (uint)bVar7 << uVar1;
      uVar3 = uVar3 | (uint)bVar7 << (uVar4 & 0xff) | (uint)(bVar7 >> (uVar6 & 0xff));
      pbVar9 = (byte *)(pbVar8);
    } while (param_2 + param_1 != pbVar8);
    return CONCAT44(uVar3,uVar2);
  }
  uVar2 = *param_2 & 0x7f;
  if (((1 < param_1) && (uVar2 = uVar2 | (param_2[1] & 0x7f) << 7, param_1 != 2)) &&
     (uVar2 = uVar2 | (param_2[2] & 0x7f) << 0xe, param_1 == 4)) {
    uVar2 = uVar2 | (param_2[3] & 0x7f) << 0x15;
  }
  return (ulonglong)uVar2;
}

