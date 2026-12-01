
int FUN_0004c568(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  byte *pbVar35;
  byte *pbVar34;
  
  if (param_2 + -4 < 1) {
    iVar31 = 0;
  }
  else {
    if (param_2 < 0x25) {
      iVar33 = 0;
      iVar31 = 0;
    }
    else {
      iVar33 = 0;
      iVar31 = 0;
      iVar32 = param_1 + 0x22;
      do {
        pbVar35 = (byte *)((byte *)(iVar32 + -0x21));
        iVar33 = iVar33 + 0x20;
        pbVar34 = (byte *)((byte *)(iVar32 + -0x22));
        pbVar1 = (byte *)((byte *)(iVar32 + -0x20));
        pbVar2 = (byte *)((byte *)(iVar32 + -0x1f));
        pbVar3 = (byte *)((byte *)(iVar32 + -0x1e));
        pbVar4 = (byte *)((byte *)(iVar32 + -0x1d));
        pbVar5 = (byte *)((byte *)(iVar32 + -0x1c));
        pbVar6 = (byte *)((byte *)(iVar32 + -0x1b));
        pbVar7 = (byte *)((byte *)(iVar32 + -0x1a));
        pbVar8 = (byte *)((byte *)(iVar32 + -0x19));
        pbVar9 = (byte *)((byte *)(iVar32 + -0x18));
        pbVar10 = (byte *)((byte *)(iVar32 + -0x17));
        pbVar11 = (byte *)((byte *)(iVar32 + -0x16));
        pbVar12 = (byte *)((byte *)(iVar32 + -0x15));
        pbVar13 = (byte *)((byte *)(iVar32 + -0x14));
        pbVar14 = (byte *)((byte *)(iVar32 + -0x13));
        pbVar15 = (byte *)((byte *)(iVar32 + -0x12));
        pbVar16 = (byte *)((byte *)(iVar32 + -0x11));
        pbVar17 = (byte *)((byte *)(iVar32 + -0x10));
        pbVar18 = (byte *)((byte *)(iVar32 + -0xf));
        pbVar19 = (byte *)((byte *)(iVar32 + -0xe));
        pbVar20 = (byte *)((byte *)(iVar32 + -0xd));
        pbVar21 = (byte *)((byte *)(iVar32 + -0xc));
        pbVar22 = (byte *)((byte *)(iVar32 + -0xb));
        pbVar23 = (byte *)((byte *)(iVar32 + -10));
        pbVar24 = (byte *)((byte *)(iVar32 + -9));
        pbVar25 = (byte *)((byte *)(iVar32 + -8));
        pbVar26 = (byte *)((byte *)(iVar32 + -7));
        pbVar27 = (byte *)((byte *)(iVar32 + -6));
        pbVar28 = (byte *)((byte *)(iVar32 + -5));
        pbVar29 = (byte *)((byte *)(iVar32 + -4));
        HintPreloadData(iVar32);
        pbVar30 = (byte *)((byte *)(iVar32 + -3));
        iVar32 = iVar32 + 0x20;
        iVar31 = iVar31 + (uint)*pbVar34 + (uint)*pbVar35 + (uint)*pbVar1 + (uint)*pbVar2 +
                          (uint)*pbVar3 + (uint)*pbVar4 + (uint)*pbVar5 + (uint)*pbVar6 +
                          (uint)*pbVar7 + (uint)*pbVar8 + (uint)*pbVar9 + (uint)*pbVar10 +
                          (uint)*pbVar11 + (uint)*pbVar12 + (uint)*pbVar13 + (uint)*pbVar14 +
                          (uint)*pbVar15 + (uint)*pbVar16 + (uint)*pbVar17 + (uint)*pbVar18 +
                          (uint)*pbVar19 + (uint)*pbVar20 + (uint)*pbVar21 + (uint)*pbVar22 +
                          (uint)*pbVar23 + (uint)*pbVar24 + (uint)*pbVar25 + (uint)*pbVar26 +
                          (uint)*pbVar27 + (uint)*pbVar28 + (uint)*pbVar29 + (uint)*pbVar30;
      } while ((param_2 - 0x25U & 0xffffffe0) + 0x20 != iVar33);
    }
    pbVar35 = (byte *)((byte *)(iVar33 + param_1));
    do {
      pbVar34 = (byte *)(pbVar35 + 1);
      iVar31 = iVar31 + (uint)*pbVar35;
      pbVar35 = (byte *)(pbVar34);
    } while ((int)pbVar34 - param_1 < param_2 + -4);
  }
  return iVar31;
}

