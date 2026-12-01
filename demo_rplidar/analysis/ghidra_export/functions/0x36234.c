
undefined4 FUN_00036234(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
  iVar14 = (int)(short)param_2;
  iVar12 = (int)(short)param_1;
  iVar6 = param_1 >> 0x10;
  iVar7 = param_2 >> 0x10;
  uVar1 = iVar14 - iVar12;
  if (uVar1 == 0) {
    piVar2 = (int *)((int *)*param_3);
    iVar14 = iVar6;
    if (iVar6 <= iVar7) {
      iVar14 = iVar7;
      iVar7 = iVar6;
    }
    iVar6 = piVar2[2];
    uVar1 = (uint)*(byte *)(iVar12 + iVar6 + *piVar2 * iVar7);
    if (uVar1 != 0xff) {
      iVar3 = param_3[2];
      do {
        iVar7 = iVar7 + 1;
        iVar3 = iVar3 + uVar1 * 0x10000;
        param_3[2] = iVar3;
        if (iVar14 < iVar7) {
          return 1;
        }
        uVar1 = (uint)*(byte *)(iVar12 + iVar6 + *piVar2 * iVar7);
      } while (uVar1 != 0xff);
    }
  }
  else {
    uVar11 = iVar7 - iVar6;
    if (uVar11 == 0) {
      piVar2 = (int *)((int *)*param_3);
      iVar7 = iVar12;
      if (iVar12 <= iVar14) {
        iVar7 = iVar14;
        iVar14 = iVar12;
      }
      iVar12 = piVar2[2];
      uVar1 = (uint)*(byte *)(*piVar2 * iVar6 + iVar12 + iVar14);
      if (uVar1 != 0xff) {
        iVar3 = param_3[2] + uVar1 * 0x10000;
        param_3[2] = iVar3;
        while( true ) {
          iVar14 = iVar14 + 1;
          if (iVar7 < iVar14) {
            return 1;
          }
          uVar1 = (uint)*(byte *)(*piVar2 * iVar6 + iVar12 + iVar14);
          if (uVar1 == 0xff) break;
          iVar3 = iVar3 + uVar1 * 0x10000;
          param_3[2] = iVar3;
        }
      }
    }
    else {
      iVar3 = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
      iVar8 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
      if (iVar8 < iVar3) {
        iVar8 = iVar6;
        iVar13 = iVar12;
        if ((int)uVar11 < 0) {
          uVar1 = -uVar1;
          uVar11 = -uVar11;
          iVar8 = iVar7;
          iVar13 = iVar14;
          iVar14 = iVar12;
          iVar7 = iVar6;
        }
        if ((int)uVar1 < 0) {
          iVar6 = -1;
        }
        else {
          iVar6 = 1;
        }
        iVar12 = __aeabi_idiv(uVar11 << 0x10,iVar3);
        piVar2 = (int *)((int *)*param_3);
        iVar16 = 0;
        uVar1 = 0;
        iVar15 = piVar2[2];
        do {
          iVar9 = iVar15 + iVar13;
          uVar11 = uVar1 & 0xffff;
          iVar4 = *piVar2 * (iVar8 + ((int)uVar1 >> 0x10));
          uVar10 = (uint)*(byte *)(iVar9 + iVar4);
          uVar5 = (uint)*(byte *)(*piVar2 + iVar9 + iVar4);
          if (uVar5 == 0xff || uVar10 == 0xff) {
            return 0;
          }
          iVar16 = iVar16 + 1;
          iVar13 = iVar13 + iVar6;
          uVar1 = uVar1 + iVar12;
          iVar4 = param_3[2] + uVar11 * (uVar5 - uVar10) + uVar10 * 0x10000;
          param_3[2] = iVar4;
        } while (iVar3 != iVar16);
        if (iVar12 < 1) {
          iVar6 = 1;
        }
        else {
          iVar6 = -1;
        }
        iVar15 = iVar15 + iVar14;
        uVar1 = (uint)*(byte *)(iVar15 + iVar7 * *piVar2);
        if (uVar1 != 0xff && *(char *)(iVar15 + *piVar2 * (iVar6 + iVar7)) != -1) {
          param_3[2] = iVar4 + uVar1 * 0x10000;
          return 1;
        }
      }
      else {
        if ((int)uVar1 < 0) {
          uVar5 = -uVar11;
          uVar1 = -uVar1;
          iVar13 = iVar12;
          iVar12 = iVar6;
        }
        else {
          iVar13 = iVar14;
          iVar14 = iVar12;
          uVar5 = uVar11;
          iVar12 = iVar7;
          iVar7 = iVar6;
        }
        if ((int)uVar5 < 0) {
          iVar6 = -1;
        }
        else {
          iVar6 = 1;
        }
        iVar15 = __aeabi_idiv(uVar1 << 0x10,iVar8);
        piVar2 = (int *)((int *)*param_3);
        if (uVar11 == 0) {
          iVar16 = piVar2[2];
        }
        else {
          iVar4 = 0;
          uVar1 = 0;
          iVar16 = piVar2[2];
          do {
            uVar11 = uVar1 & 0xffff;
            iVar9 = iVar14 + ((int)uVar1 >> 0x10) + iVar16;
            uVar10 = (uint)*(byte *)(iVar9 + *piVar2 * iVar7);
            uVar5 = (uint)*(byte *)(iVar9 + *piVar2 * iVar7 + 1);
            if (uVar5 == 0xff || uVar10 == 0xff) {
              return 0;
            }
            iVar4 = iVar4 + 1;
            uVar1 = uVar1 + iVar15;
            iVar7 = iVar7 + iVar6;
            param_3[2] = param_3[2] + uVar11 * (uVar5 - uVar10) + uVar10 * 0x10000;
          } while (iVar8 != iVar4);
        }
        if (iVar3 == iVar8) {
          uVar1 = (uint)*(byte *)(*piVar2 * iVar12 + iVar16 + iVar13);
          if (uVar1 != 0xff) goto LAB_00036484;
        }
        else {
          if (iVar15 < 1) {
            iVar7 = 1;
          }
          else {
            iVar7 = -1;
          }
          uVar1 = (uint)*(byte *)(iVar16 + iVar13 + *piVar2 * iVar12);
          if (uVar1 != 0xff && *(char *)(iVar13 + iVar16 + iVar7 + *piVar2 * iVar12) != -1) {
LAB_00036484:
            param_3[2] = param_3[2] + uVar1 * 0x10000;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

