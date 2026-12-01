// rea decompile_all
// name: FUN_00036234
// address: 0x36234
// body: available
// range: 0x36234-0x364bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00036234(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  iVar13 = (int)(short)param_2;
  iVar11 = (int)(short)param_1;
  param_1 = param_1 >> 0x10;
  param_2 = param_2 >> 0x10;
  uVar1 = iVar13 - iVar11;
  if (uVar1 == 0) {
    piVar2 = (int *)*param_3;
    iVar13 = param_1;
    if (param_1 <= param_2) {
      iVar13 = param_2;
      param_2 = param_1;
    }
    iVar5 = piVar2[2];
    uVar1 = (uint)*(byte *)(iVar11 + iVar5 + *piVar2 * param_2);
    if (uVar1 != 0xff) {
      iVar4 = param_3[2];
      do {
        param_2 = param_2 + 1;
        iVar4 = iVar4 + uVar1 * 0x10000;
        param_3[2] = iVar4;
        if (iVar13 < param_2) {
          return 1;
        }
        uVar1 = (uint)*(byte *)(iVar11 + iVar5 + *piVar2 * param_2);
      } while (uVar1 != 0xff);
    }
  }
  else {
    uVar10 = param_2 - param_1;
    if (uVar10 == 0) {
      piVar2 = (int *)*param_3;
      iVar5 = iVar11;
      if (iVar11 <= iVar13) {
        iVar5 = iVar13;
        iVar13 = iVar11;
      }
      iVar11 = piVar2[2];
      uVar1 = (uint)*(byte *)(*piVar2 * param_1 + iVar11 + iVar13);
      if (uVar1 != 0xff) {
        iVar4 = param_3[2] + uVar1 * 0x10000;
        param_3[2] = iVar4;
        while( true ) {
          iVar13 = iVar13 + 1;
          if (iVar5 < iVar13) {
            return 1;
          }
          uVar1 = (uint)*(byte *)(*piVar2 * param_1 + iVar11 + iVar13);
          if (uVar1 == 0xff) break;
          iVar4 = iVar4 + uVar1 * 0x10000;
          param_3[2] = iVar4;
        }
      }
    }
    else {
      iVar5 = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
      iVar4 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
      if (iVar4 < iVar5) {
        iVar4 = param_1;
        iVar12 = iVar11;
        if ((int)uVar10 < 0) {
          uVar1 = -uVar1;
          uVar10 = -uVar10;
          iVar4 = param_2;
          iVar12 = iVar13;
          iVar13 = iVar11;
          param_2 = param_1;
        }
        if ((int)uVar1 < 0) {
          iVar11 = -1;
        }
        else {
          iVar11 = 1;
        }
        iVar3 = __aeabi_idiv(uVar10 << 0x10,iVar5);
        piVar2 = (int *)*param_3;
        iVar15 = 0;
        uVar1 = 0;
        iVar14 = piVar2[2];
        do {
          iVar8 = iVar14 + iVar12;
          uVar10 = uVar1 & 0xffff;
          iVar6 = *piVar2 * (iVar4 + ((int)uVar1 >> 0x10));
          uVar9 = (uint)*(byte *)(iVar8 + iVar6);
          uVar7 = (uint)*(byte *)(*piVar2 + iVar8 + iVar6);
          if (uVar7 == 0xff || uVar9 == 0xff) {
            return 0;
          }
          iVar15 = iVar15 + 1;
          iVar12 = iVar12 + iVar11;
          uVar1 = uVar1 + iVar3;
          iVar6 = param_3[2] + uVar10 * (uVar7 - uVar9) + uVar9 * 0x10000;
          param_3[2] = iVar6;
        } while (iVar5 != iVar15);
        if (iVar3 < 1) {
          iVar11 = 1;
        }
        else {
          iVar11 = -1;
        }
        iVar14 = iVar14 + iVar13;
        uVar1 = (uint)*(byte *)(iVar14 + param_2 * *piVar2);
        if (uVar1 != 0xff && *(char *)(iVar14 + *piVar2 * (iVar11 + param_2)) != -1) {
          param_3[2] = iVar6 + uVar1 * 0x10000;
          return 1;
        }
      }
      else {
        if ((int)uVar1 < 0) {
          uVar7 = -uVar10;
          uVar1 = -uVar1;
          iVar12 = iVar11;
          iVar11 = param_1;
        }
        else {
          iVar12 = iVar13;
          iVar13 = iVar11;
          uVar7 = uVar10;
          iVar11 = param_2;
          param_2 = param_1;
        }
        if ((int)uVar7 < 0) {
          iVar3 = -1;
        }
        else {
          iVar3 = 1;
        }
        iVar14 = __aeabi_idiv(uVar1 << 0x10,iVar4);
        piVar2 = (int *)*param_3;
        if (uVar10 == 0) {
          iVar15 = piVar2[2];
        }
        else {
          iVar6 = 0;
          uVar1 = 0;
          iVar15 = piVar2[2];
          do {
            uVar10 = uVar1 & 0xffff;
            iVar8 = iVar13 + ((int)uVar1 >> 0x10) + iVar15;
            uVar9 = (uint)*(byte *)(iVar8 + *piVar2 * param_2);
            uVar7 = (uint)*(byte *)(iVar8 + *piVar2 * param_2 + 1);
            if (uVar7 == 0xff || uVar9 == 0xff) {
              return 0;
            }
            iVar6 = iVar6 + 1;
            uVar1 = uVar1 + iVar14;
            param_2 = param_2 + iVar3;
            param_3[2] = param_3[2] + uVar10 * (uVar7 - uVar9) + uVar9 * 0x10000;
          } while (iVar4 != iVar6);
        }
        if (iVar5 == iVar4) {
          uVar1 = (uint)*(byte *)(*piVar2 * iVar11 + iVar15 + iVar12);
          if (uVar1 != 0xff) goto LAB_00036484;
        }
        else {
          if (iVar14 < 1) {
            iVar13 = 1;
          }
          else {
            iVar13 = -1;
          }
          uVar1 = (uint)*(byte *)(iVar15 + iVar12 + *piVar2 * iVar11);
          if (uVar1 != 0xff && *(char *)(iVar12 + iVar15 + iVar13 + *piVar2 * iVar11) != -1) {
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

