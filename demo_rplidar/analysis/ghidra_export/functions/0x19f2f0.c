
void FUN_0019f2f0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_2 < param_1 + 4 && param_1 < param_2 + 4) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
    param_1[8] = param_2[8];
    param_1[9] = param_2[9];
    param_1[10] = param_2[10];
    param_1[0xb] = param_2[0xb];
    param_1[0xc] = param_2[0xc];
    param_1[0xd] = param_2[0xd];
    param_1[0xe] = param_2[0xe];
    param_1[0xf] = param_2[0xf];
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  }
  uVar7 = (uint)param_1[0xf];
  uVar6 = (uint)param_1[0xe];
  uVar4 = 4;
  uVar5 = (uint)param_1[0xd];
  uVar3 = (uint)param_1[0xc];
  do {
    uVar2 = uVar4 & 3;
    uVar8 = uVar4 >> 2;
    uVar4 = uVar4 + 1;
    if (uVar2 == 0) {
      pbVar1 = (byte *)(&DAT_003e0ff4 + uVar5);
      uVar5 = (uint)(byte)(&DAT_003e0ff4)[uVar6];
      uVar6 = (uint)(byte)(&DAT_003e0ff4)[uVar7];
      uVar7 = (uint)(byte)(&DAT_003e0ff4)[uVar3];
      uVar3 = (uint)(*pbVar1 ^ (&UNK_003e0fe8)[uVar8]);
    }
    uVar3 = uVar3 ^ *param_1;
    uVar5 = uVar5 ^ param_1[1];
    param_1[0x10] = (byte)uVar3;
    uVar6 = uVar6 ^ param_1[2];
    param_1[0x11] = (byte)uVar5;
    uVar7 = uVar7 ^ param_1[3];
    param_1[0x12] = (byte)uVar6;
    param_1[0x13] = (byte)uVar7;
    param_1 = (byte *)(param_1 + 4);
  } while (uVar4 != 0x2c);
  return;
}

