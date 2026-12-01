// rea decompile_all
// name: FUN_002c7148
// address: 0x2c7148
// body: available
// range: 0x2c7148-0x2c73f3 inclusive
// range: 0x2c7400-0x2c7403 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c7148(uint *param_1,int *param_2,int *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,char param_8)

{
  byte bVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint in_fpscr;
  double in_d0;
  int iVar15;
  int local_88;
  int local_84;
  int local_64;
  int local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined1 auStack_50 [36];
  
  puVar2 = (uint *)FUN_002c497c(param_4);
  FUN_00284da0(param_5,auStack_50,*param_1 & 0xfff,0);
  uVar7 = *puVar2;
  iVar15 = VectorFloatToSigned(in_d0 * 65536.0,(byte)(in_fpscr >> 0x16) & 3);
  if ((param_7 == 0x10) && ((*param_1 & 7) != 0)) {
    param_7 = 8;
  }
  iVar13 = -iVar15;
  if (param_8 == '\0') {
    iVar13 = iVar15;
  }
  iVar5 = param_3[1];
  local_5c = (int *)0x0;
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  local_84 = *param_3 << 0x10;
  piVar3 = operator_new(0x2000);
  if (local_5c != (int *)0x0) {
    operator_delete(local_5c);
  }
  local_54 = piVar3 + 0x800;
  local_5c = piVar3;
  local_58 = piVar3;
  if (param_2[1] < 1) {
LAB_002c73d0:
    operator_delete(local_5c);
    return;
  }
  local_88 = 0;
LAB_002c7218:
  iVar4 = *param_2;
  uVar8 = (uint)*(byte *)(iVar4 + local_88);
  if ((char)*(byte *)(iVar4 + local_88) < '\0') {
    if (param_4 == 3) {
      if (uVar8 == 0xd0) {
        bVar1 = *(byte *)(iVar4 + local_88 + 1);
        if ((bVar1 + 0x70 & 0xff) < 0x30) {
          uVar8 = bVar1 - 0x11;
          iVar12 = 0xaf;
          iVar4 = 0x7f;
          local_88 = local_88 + 1;
          goto LAB_002c72f6;
        }
LAB_002c7382:
        iVar12 = local_88 + 1;
        if (bVar1 == 0) goto joined_r0x002c738a;
      }
      else {
        if (uVar8 == 0xd1) {
          bVar1 = *(byte *)(iVar4 + local_88 + 1);
          bVar6 = bVar1 >> 7;
          if (0x8f < bVar1) {
            bVar6 = 0;
          }
          if (bVar6 == 0) goto LAB_002c7382;
          uVar8 = bVar1 + 0x2f;
          iVar4 = 0xaf;
          local_88 = local_88 + 1;
          goto LAB_002c72fa;
        }
        if (0xbf < uVar8) {
          if (*(char *)(iVar4 + local_88 + 1) != '\0') {
            local_88 = local_88 + 1;
          }
        }
joined_r0x002c738a:
        if (uVar8 < 0xe0) {
          iVar12 = local_88;
        }
        else {
          iVar12 = local_88 + 1;
          if (*(char *)(iVar4 + local_88 + 1) == '\0') {
            iVar12 = local_88;
          }
        }
      }
      iVar11 = iVar12;
      if (uVar8 < 0xf0) {
LAB_002c7336:
        local_88 = iVar11;
        if ((0xf7 < uVar8) && (local_88 = iVar11 + 1, *(char *)(iVar4 + iVar11 + 1) == '\0')) {
          local_88 = iVar11;
        }
      }
      else {
        iVar11 = iVar12 + 1;
        local_88 = iVar12;
        if (*(char *)(iVar4 + iVar11) != '\0') goto LAB_002c7336;
      }
      if ((uVar8 < 0xfc) || (*(char *)(iVar4 + local_88 + 1) == '\0')) {
        iVar4 = 0x80;
      }
      else {
        iVar4 = 0x80;
        local_88 = local_88 + 1;
      }
      goto LAB_002c722e;
    }
  }
  else {
    iVar12 = 0x7f;
    iVar4 = 0x20;
LAB_002c72f6:
    if ((int)uVar8 < iVar12) {
LAB_002c72fa:
      if (iVar4 <= (int)uVar8) {
        iVar4 = (uVar8 + 0x3fffffe1) * 4;
        goto LAB_002c722e;
      }
    }
  }
  iVar4 = 0x80;
LAB_002c722e:
  bVar14 = (uint)((int)local_58 - (int)local_5c) >> 3 != 0;
  piVar3 = local_58;
  if (bVar14) {
    piVar3 = local_5c;
  }
  pbVar9 = (&PTR_s__003d9b88_0x14_0047135c)[*(int *)((int)puVar2 + iVar4)];
  bVar1 = pbVar9[1];
  pbVar10 = pbVar9 + 2;
  if (bVar14) {
    local_58 = local_5c;
  }
  local_84 = local_84 - iVar15 * (*pbVar9 - 0x52);
  do {
    bVar6 = *pbVar10;
    while ((bVar6 & 0xdf) == 0) {
      uVar8 = (int)piVar3 - (int)local_5c >> 3;
      if (1 < uVar8) {
        FUN_002c4ad4(param_1,local_5c,uVar8,auStack_50,param_6,param_7);
        bVar6 = *pbVar10;
      }
      pbVar10 = pbVar10 + 1;
      if (bVar6 == 0) {
        local_88 = local_88 + 1;
        local_84 = iVar15 * (bVar1 - 0x52) + local_84;
        if (local_88 < param_2[1]) goto LAB_002c7218;
        if (local_5c == (int *)0x0) {
          return;
        }
        goto LAB_002c73d0;
      }
      if ((uint)((int)local_58 - (int)local_5c) >> 3 != 0) {
        local_58 = local_5c;
      }
      piVar3 = local_58;
      bVar6 = *pbVar10;
    }
    pbVar9 = pbVar10 + 1;
    pbVar10 = pbVar10 + 2;
    local_64 = iVar15 * (bVar6 - 0x52) + local_84;
    local_60 = (*pbVar9 - 0x52) * iVar13 + -(uVar7 & 0xf) * iVar13 + iVar5 * 0x10000;
    if (local_54 == piVar3) {
      FUN_0012e7c0(&local_5c,&local_64);
      piVar3 = local_58;
    }
    else {
      if (piVar3 != (int *)0x0) {
        *piVar3 = local_64;
        piVar3[1] = local_60;
      }
      local_58 = piVar3 + 2;
      piVar3 = local_58;
    }
  } while( true );
}

