// rea decompile_all
// name: FUN_003a21b0
// address: 0x3a21b0
// body: available
// range: 0x3a21b0-0x3a24f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a21b0(uint *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  void *__src;
  int iVar11;
  void *pvVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  byte *local_38;
  undefined1 auStack_30 [12];
  
  if (param_2 == 0 || param_1 == (uint *)0x0) {
    return;
  }
  uVar5 = *param_1;
  uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
  iVar4 = *(int *)(&DAT_00416178 + param_3 * 4);
  uVar3 = iVar4 * uVar5;
  if (uVar7 == 2) {
    local_38 = (byte *)(param_2 + (uVar5 - 1 >> 2));
    pbVar9 = (byte *)(param_2 + (uVar3 - 1 >> 2));
    if ((param_4 & 0x10000) == 0) {
      uVar10 = (~(uVar5 + 3) & 3) << 1;
      uVar8 = (~(uVar3 + 3) & 3) << 1;
      uVar13 = 6;
      iVar11 = 2;
      uVar14 = 0;
    }
    else {
      uVar10 = (uVar5 + 3) * 2 & 6;
      uVar8 = (uVar3 + 3) * 2 & 6;
      iVar11 = -2;
      uVar13 = 0;
      uVar14 = 6;
    }
    if (uVar5 == 0) {
LAB_003a226e:
      *param_1 = uVar3;
      goto LAB_003a2276;
    }
    if (0 < iVar4) {
      uVar5 = 0;
      do {
        while( true ) {
          iVar6 = 0;
          bVar1 = *local_38;
          do {
            bVar15 = uVar13 == uVar8;
            iVar6 = iVar6 + 1;
            *pbVar9 = (byte)(0x3f3f >> (6 - uVar8 & 0xff)) & *pbVar9 |
                      (byte)(((int)(uint)bVar1 >> (uVar10 & 0xff) & 3U) << (uVar8 & 0xff));
            uVar8 = uVar8 + iVar11;
            if (bVar15) {
              pbVar9 = pbVar9 + -1;
              uVar8 = uVar14;
            }
          } while (iVar4 != iVar6);
          uVar5 = uVar5 + 1;
          if (uVar13 != uVar10) break;
          local_38 = local_38 + -1;
          if (*param_1 <= uVar5) goto LAB_003a231e;
          uVar10 = uVar14;
        }
        uVar10 = uVar10 + iVar11;
      } while (uVar5 < *param_1);
LAB_003a231e:
      uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
    }
  }
  else if (uVar7 == 4) {
    local_38 = (byte *)(param_2 + (uVar5 - 1 >> 1));
    pbVar9 = (byte *)(param_2 + (uVar3 - 1 >> 1));
    if ((param_4 & 0x10000) == 0) {
      if ((uVar5 & 1) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 4;
      }
      if ((uVar3 + 1 & 1) == 0) {
        uVar14 = 4;
      }
      else {
        uVar14 = 0;
      }
      uVar10 = 0;
      uVar13 = 4;
      iVar11 = 4;
    }
    else {
      uVar8 = (uVar5 + 1) * 4 & 4;
      uVar14 = (uVar3 + 1) * 4 & 4;
      iVar11 = -4;
      uVar13 = 0;
      uVar10 = 4;
    }
    if (uVar5 == 0) goto LAB_003a226e;
    if (0 < iVar4) {
      uVar5 = 0;
      do {
        while( true ) {
          iVar6 = 0;
          bVar1 = *local_38;
          do {
            bVar15 = uVar13 == uVar14;
            iVar6 = iVar6 + 1;
            *pbVar9 = (byte)(0xf0f >> (4 - uVar14 & 0xff)) & *pbVar9 |
                      (byte)(((int)(uint)bVar1 >> (uVar8 & 0xff) & 0xfU) << (uVar14 & 0xff));
            uVar14 = uVar14 + iVar11;
            if (bVar15) {
              pbVar9 = pbVar9 + -1;
              uVar14 = uVar10;
            }
          } while (iVar4 != iVar6);
          uVar5 = uVar5 + 1;
          if (uVar13 != uVar8) break;
          local_38 = local_38 + -1;
          if (*param_1 <= uVar5) goto LAB_003a231e;
          uVar8 = uVar10;
        }
        uVar8 = uVar8 + iVar11;
      } while (uVar5 < *param_1);
      uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
    }
  }
  else if (uVar7 == 1) {
    local_38 = (byte *)(param_2 + (uVar5 - 1 >> 3));
    pbVar9 = (byte *)(param_2 + (uVar3 - 1 >> 3));
    if ((param_4 & 0x10000) == 0) {
      uVar13 = ~(uVar5 + 7);
      uVar8 = ~(uVar3 + 7);
      uVar10 = 7;
      iVar11 = 1;
      uVar14 = 0;
    }
    else {
      uVar13 = uVar5 + 7;
      uVar8 = uVar3 + 7;
      iVar11 = -1;
      uVar10 = 0;
      uVar14 = 7;
    }
    uVar8 = uVar8 & 7;
    if (uVar5 == 0) goto LAB_003a226e;
    if (0 < iVar4) {
      uVar7 = 0;
      uVar5 = uVar13 & 7;
      do {
        while( true ) {
          iVar6 = 0;
          bVar1 = *local_38;
          do {
            bVar15 = uVar10 == uVar8;
            iVar6 = iVar6 + 1;
            *pbVar9 = (byte)(0x7f7f >> (7 - uVar8 & 0xff)) & *pbVar9 |
                      (byte)(((int)(uint)bVar1 >> (uVar5 & 0xff) & 1U) << (uVar8 & 0xff));
            uVar8 = uVar8 + iVar11;
            if (bVar15) {
              pbVar9 = pbVar9 + -1;
              uVar8 = uVar14;
            }
          } while (iVar4 != iVar6);
          uVar7 = uVar7 + 1;
          if (uVar10 != uVar5) break;
          local_38 = local_38 + -1;
          if (*param_1 <= uVar7) goto LAB_003a231e;
          uVar5 = uVar14;
        }
        uVar5 = uVar5 + iVar11;
      } while (uVar7 < *param_1);
      uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
    }
  }
  else {
    uVar8 = (uint)(*(byte *)((int)param_1 + 0xb) >> 3);
    __src = (void *)(uVar8 * (uVar5 - 1) + param_2);
    pvVar12 = (void *)(uVar8 * (uVar3 - 1) + param_2);
    if (uVar5 != 0) {
      iVar11 = -uVar8;
      uVar7 = 0;
      do {
        memcpy(auStack_30,__src,uVar8);
        if (0 < iVar4) {
          iVar6 = 0;
          pvVar2 = pvVar12;
          do {
            iVar6 = iVar6 + 1;
            pvVar2 = memcpy(pvVar2,auStack_30,uVar8);
            pvVar2 = (void *)((int)pvVar2 + iVar11);
          } while (iVar4 != iVar6);
          uVar5 = *param_1;
          pvVar12 = (void *)((int)pvVar12 + iVar11 * iVar4);
        }
        uVar7 = uVar7 + 1;
        __src = (void *)((int)__src + iVar11);
      } while (uVar7 < uVar5);
      uVar7 = (uint)*(byte *)((int)param_1 + 0xb);
    }
  }
  *param_1 = uVar3;
  if (7 < uVar7) {
    param_1[1] = uVar3 * (uVar7 >> 3);
    return;
  }
LAB_003a2276:
  param_1[1] = uVar3 * uVar7 + 7 >> 3;
  return;
}

