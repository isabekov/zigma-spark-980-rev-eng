
undefined8 FUN_00026f9c(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  bVar12 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar12 = param_3 <= param_1;
  }
  if (bVar12) {
    iVar5 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar5 = LZCOUNT(param_3) + 0x20;
    }
    iVar3 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar3 = LZCOUNT(param_1) + 0x20;
    }
    uVar6 = iVar5 - iVar3;
    uVar11 = uVar6 - 0x20;
    uVar7 = 0x20 - uVar6;
    uVar8 = param_3 << (uVar6 & 0xff);
    uVar9 = param_4 << (uVar6 & 0xff) | param_3 << (uVar11 & 0xff) | param_3 >> (uVar7 & 0xff);
    bVar12 = uVar9 <= param_2;
    if (param_2 == uVar9) {
      bVar12 = uVar8 <= param_1;
    }
    if (bVar12) {
      bVar12 = param_1 < uVar8;
      param_1 = param_1 - uVar8;
      uVar1 = 1 << (uVar6 & 0xff);
      uVar2 = 1 << (uVar11 & 0xff) | 1U >> (uVar7 & 0xff);
      param_2 = (param_2 - uVar9) - (uint)bVar12;
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar6 != 0) {
      uVar10 = uVar9 >> 1;
      uVar9 = (uint)((uVar9 & 1) != 0) << 0x1f | uVar8 >> 1;
      uVar8 = uVar6;
      do {
        while( true ) {
          bVar12 = uVar10 <= param_2;
          if (param_2 == uVar10) {
            bVar12 = uVar9 <= param_1;
          }
          if (bVar12) break;
          bVar12 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar12;
          uVar8 = uVar8 - 1;
          uVar4 = param_2;
          if (uVar8 == 0) goto LAB_0002704c;
        }
        bVar12 = param_1 < uVar9;
        uVar4 = param_1 - uVar9;
        param_1 = uVar4 * 2 + 1;
        param_2 = ((param_2 - uVar10) - (uint)bVar12) * 2 + (uint)CARRY4(uVar4,uVar4) +
                  (uint)(0xfffffffe < uVar4 * 2);
        uVar8 = uVar8 - 1;
        uVar4 = param_2;
      } while (uVar8 != 0);
LAB_0002704c:
      param_2 = uVar4 >> (uVar6 & 0xff);
      bVar12 = CARRY4(uVar1,param_1);
      uVar8 = uVar1 + param_1;
      param_1 = param_1 >> (uVar6 & 0xff) | uVar4 << (uVar7 & 0xff) | uVar4 >> (uVar11 & 0xff);
      uVar7 = param_1 << (uVar6 & 0xff);
      uVar1 = uVar8 - uVar7;
      uVar2 = ((uVar2 + uVar4 + (uint)bVar12) -
              (param_2 << (uVar6 & 0xff) | param_1 << (uVar6 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar6 & 0xff))) - (uint)(uVar8 < uVar7);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  return CONCAT44(uVar2,uVar1);
}

