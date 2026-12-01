// rea decompile_all
// name: FUN_0026dd9c
// address: 0x26dd9c
// body: available
// range: 0x26dd9c-0x26e0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0026dd9c(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  ushort **ppuVar10;
  int iVar11;
  undefined4 extraout_r1;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  bool bVar16;
  undefined8 uVar17;
  uint local_1198;
  int iStack_1194;
  int iStack_115c;
  int iStack_1158;
  uint local_1154;
  undefined1 *puStack_1150;
  undefined1 *local_114c;
  char *local_1148;
  undefined4 local_1144;
  undefined4 local_1140;
  undefined1 local_113c;
  int local_1038;
  uint local_1034;
  uint local_1030;
  
  puVar3 = (undefined1 *)FUN_00265be8(param_1,1,&iStack_115c);
  pcVar4 = (char *)FUN_00265be8(param_1,2,&iStack_1158);
  iVar5 = FUN_0025a4b0(param_1,3);
  uVar17 = FUN_00265d58(param_1,4,iStack_115c + 1,0);
  iVar11 = (int)((ulonglong)uVar17 >> 0x20);
  uVar6 = (uint)uVar17;
  cVar1 = *pcVar4;
  if (3 < iVar5 - 3U) {
    FUN_002650a4(param_1,3,"string/function/table expected");
  }
  FUN_00265774(param_1,&local_1038);
  if (cVar1 == '^') {
    pcVar4 = pcVar4 + 1;
    iStack_1158 = iStack_1158 + -1;
  }
  local_1148 = pcVar4 + iStack_1158;
  local_1140 = 200;
  local_114c = puVar3 + iStack_115c;
  puStack_1150 = puVar3;
  local_1144 = param_1;
  if (iVar11 < (int)(uint)(uVar6 == 0)) {
    local_1198 = 0;
    iStack_1194 = 0;
LAB_0026df4a:
    FUN_00265688(&local_1038,puVar3,(int)local_114c - (int)puVar3);
    FUN_002656c8(&local_1038);
    FUN_0025a848(param_1,extraout_r1,local_1198,iStack_1194);
    return 2;
  }
  puVar15 = (undefined1 *)0x0;
  local_1198 = 0;
  iStack_1194 = 0;
  do {
    uVar13 = 0;
    local_113c = 0;
    puVar9 = (undefined1 *)FUN_0026d80c(&puStack_1150,puVar3,pcVar4);
    uVar2 = local_1144;
    if (puVar9 == puVar15 || puVar9 == (undefined1 *)0x0) {
      if (local_114c <= puVar3) goto LAB_0026df4a;
      if (local_1034 <= local_1030) {
        FUN_002655cc(&local_1038,1);
      }
      *(undefined1 *)(local_1038 + local_1030) = *puVar3;
      puVar9 = puVar3 + 1;
      local_1030 = local_1030 + 1;
    }
    else {
      bVar16 = 0xfffffffe < local_1198;
      local_1198 = local_1198 + 1;
      iStack_1194 = iStack_1194 + (uint)bVar16;
      puVar15 = puVar9;
      if (iVar5 == 5) {
        FUN_0026d688(&puStack_1150,0,puVar3,puVar9);
        FUN_0025a9fc(uVar2,3);
      }
      else {
        if (iVar5 != 6) {
          iVar8 = FUN_0025a6e4(local_1144,3,&local_1154);
          if (local_1154 != 0) {
LAB_0026dfde:
            do {
              if (*(char *)(iVar8 + uVar13) == '%') {
                uVar14 = uVar13 + 1;
                ppuVar10 = __ctype_b_loc();
                uVar12 = (uint)*(byte *)(iVar8 + uVar14);
                if (-1 < (int)((uint)(*ppuVar10)[uVar12] << 0x14)) {
                  if (uVar12 != 0x25) {
                    FUN_0026506c(uVar2,"invalid use of \'%c\' in replacement string",0x25);
                  }
                  if (local_1034 <= local_1030) {
                    FUN_002655cc(&local_1038,1);
                  }
                  uVar12 = local_1030 + 1;
                  uVar13 = uVar13 + 2;
                  *(undefined1 *)(local_1038 + local_1030) = *(undefined1 *)(iVar8 + uVar14);
                  local_1030 = uVar12;
                  if (local_1154 <= uVar13) break;
                  goto LAB_0026dfde;
                }
                uVar13 = uVar14;
                if (uVar12 == 0x30) {
                  FUN_00265688(&local_1038,puVar3,(int)puVar9 - (int)puVar3);
                }
                else {
                  FUN_0026d688(&puStack_1150,uVar12 - 0x31,puVar3,puVar9);
                  FUN_00265df4(uVar2,0xffffffff,0);
                  FUN_0025a408(uVar2,0xfffffffe,0xffffffff);
                  FUN_0025a3d0(uVar2,0xfffffffe);
                  FUN_00265718(&local_1038);
                }
              }
              else {
                if (local_1034 <= local_1030) {
                  FUN_002655cc(&local_1038,1);
                }
                *(undefined1 *)(local_1038 + local_1030) = *(undefined1 *)(iVar8 + uVar13);
                local_1030 = local_1030 + 1;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < local_1154);
          }
          goto joined_r0x0026def4;
        }
        FUN_0025a498(local_1144,3);
        uVar7 = FUN_0026d704(&puStack_1150,puVar3,puVar9);
        FUN_0025af3c(uVar2,uVar7,1,0,0);
      }
      iVar8 = FUN_0025a6c4(uVar2,0xffffffff);
      if (iVar8 == 0) {
        FUN_0025a3d0(uVar2,0xfffffffe);
        FUN_0025a860(uVar2,puVar3,(int)puVar9 - (int)puVar3);
      }
      else {
        iVar8 = FUN_0025a52c(uVar2,0xffffffff);
        if (iVar8 == 0) {
          uVar7 = FUN_0025a4b0(uVar2,0xffffffff);
          uVar7 = FUN_0025a4d0(uVar2,uVar7);
          FUN_0026506c(uVar2,"invalid replacement value (a %s)",uVar7);
        }
      }
      FUN_00265718(&local_1038);
    }
joined_r0x0026def4:
    puVar3 = puVar9;
    if ((cVar1 == '^') ||
       ((int)((iStack_1194 - iVar11) - (uint)(local_1198 < uVar6)) < 0 ==
        (SBORROW4(iStack_1194,iVar11) != SBORROW4(iStack_1194 - iVar11,(uint)(local_1198 < uVar6))))
       ) goto LAB_0026df4a;
  } while( true );
}

