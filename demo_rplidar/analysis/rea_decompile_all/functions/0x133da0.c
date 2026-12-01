// rea decompile_all
// name: FUN_00133da0
// address: 0x133da0
// body: available
// range: 0x133da0-0x1341d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_00133da0(undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int iVar7;
  undefined *puVar8;
  byte bVar9;
  undefined **ppuVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined **ppuVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int local_1f0;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined **local_1b8;
  undefined **local_1b4;
  undefined4 local_1b0;
  undefined *local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined1 auStack_1a0 [20];
  undefined **local_18c;
  undefined4 local_188;
  undefined ***local_184;
  int local_180;
  undefined4 local_17c;
  undefined1 auStack_178 [8];
  int local_170;
  int local_16c;
  int local_168;
  int *local_14c;
  undefined4 local_140;
  undefined4 local_13c;
  int local_130;
  int *local_114;
  undefined **local_108;
  undefined4 local_104;
  undefined **local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  
  if ((param_3[1] == *param_3) || (param_4[1] == *param_4)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  local_140 = *param_2;
  local_13c = param_2[1];
  FUN_002a365c(&local_108,&local_140,0);
  FUN_0012ab50(auStack_178,&local_108);
  FUN_00069330(&local_108);
  local_18c = (undefined **)*param_2;
  local_188 = param_2[1];
  FUN_002a365c(&local_108,&local_18c,0);
  FUN_0012ab50(&local_140,&local_108);
  FUN_00069330(&local_108);
  local_1b8 = (undefined **)0x0;
  local_1b4 = (undefined **)0x0;
  local_1b0 = 0;
  FUN_000542d8(&local_1b8,param_3);
  FUN_00133d08(&local_1b8,param_4);
  FUN_002829f4(auStack_1a0,auStack_178);
  local_188 = 0x8004000c;
  local_180 = 0;
  local_17c = 0;
  local_18c = &PTR_DAT_00465190;
  local_184 = &local_1b8;
  memset(&local_108,0,0x20);
  local_108 = (undefined **)0x0;
  local_104 = 0x40600000;
  uVar5 = FUN_00282bf4();
  local_1ac = (undefined *)0x0;
  local_1a8 = 0;
  FUN_0035b1b0(auStack_1a0,&local_18c,0,&local_108,0xffffffff,8,uVar5,0x7fffffff,&local_1ac);
  FUN_002829f4(auStack_1a0,auStack_178);
  local_188 = 0x8004000c;
  local_180 = 0;
  local_17c = 0;
  local_18c = &PTR_DAT_00465190;
  local_184 = &local_1b8;
  memset(&local_108,0,0x20);
  local_108 = (undefined **)0x0;
  local_104 = 0x406fe000;
  uVar5 = FUN_00282bf4();
  local_1ac = (undefined *)0x0;
  local_1a8 = 0;
  FUN_0035b1b0(auStack_1a0,&local_18c,1,&local_108,0xffffffff,8,uVar5,0x7fffffff,&local_1ac);
  local_104 = local_1b4;
  local_108 = local_1b8;
  local_1b8 = (undefined **)0x0;
  local_100 = (undefined **)local_1b0;
  local_1b4 = (undefined **)0x0;
  local_1b0 = 0;
  FUN_00051af0(&local_108);
  if (2 < local_170) {
    local_1f0 = 2;
    do {
      if (2 < local_16c) {
        iVar15 = 2;
        do {
          iVar17 = iVar15 + -1;
          iVar7 = *local_14c;
          iVar13 = (local_1f0 + -1) * iVar7;
          iVar16 = local_168 + iVar13;
          cVar3 = *(char *)(iVar16 + iVar17);
          if (cVar3 != '\0') {
            iVar11 = iVar15 + -2 + local_168;
            iVar12 = iVar7 * (local_1f0 + -2);
            cVar4 = *(char *)(local_168 + iVar17 + iVar12);
            cVar2 = *(char *)(iVar12 + local_168 + iVar15);
            bVar9 = *(char *)(iVar11 + iVar12) != '\0' && cVar3 != *(char *)(iVar11 + iVar12);
            if (cVar4 != '\0' && cVar3 != cVar4) {
              bVar9 = bVar9 + 1;
            }
            cVar4 = *(char *)(iVar11 + iVar13);
            if (cVar2 != '\0' && cVar3 != cVar2) {
              bVar9 = bVar9 + 1;
            }
            cVar2 = *(char *)(iVar16 + iVar15);
            if (cVar4 != '\0' && cVar3 != cVar4) {
              bVar9 = bVar9 + 1;
            }
            if (cVar2 != '\0' && cVar3 != cVar2) {
              bVar9 = bVar9 + 1;
            }
            iVar7 = local_1f0 * iVar7;
            cVar4 = *(char *)(local_168 + iVar17 + iVar7);
            cVar2 = *(char *)(local_168 + iVar15 + iVar7);
            if (*(char *)(iVar11 + iVar7) != '\0' && cVar3 != *(char *)(iVar11 + iVar7)) {
              bVar9 = bVar9 + 1;
            }
            if (cVar4 != '\0' && cVar3 != cVar4) {
              bVar9 = bVar9 + 1;
            }
            if (cVar2 != '\0' && cVar3 != cVar2) {
              bVar9 = bVar9 + 1;
            }
            if (1 < bVar9) {
              *(undefined1 *)(*local_114 * (local_1f0 + -1) + local_130 + iVar17) = 0xff;
            }
          }
          bVar1 = iVar15 < local_16c + -1;
          iVar15 = iVar15 + 1;
        } while (bVar1);
      }
      bVar1 = local_1f0 < local_170 + -1;
      local_1f0 = local_1f0 + 1;
    } while (bVar1);
  }
  FUN_00060490(auStack_178);
  local_1ac = (undefined *)0x0;
  local_1a8 = 0;
  local_1a4 = 0;
  FUN_002829f4(auStack_1a0,&local_140);
  local_188 = 0x8004000c;
  local_180 = 0;
  local_17c = 0;
  local_108 = (undefined **)&DAT_004651c8;
  local_1c0 = 0;
  local_18c = (undefined **)&DAT_004651c8;
  local_1bc = 0;
  local_fc = 0;
  local_f8 = 0;
  local_104 = 0x8003001c;
  local_184 = &local_1b8;
  local_100 = &local_1ac;
  FUN_0035aa14(auStack_1a0,&local_18c,&local_108,0,1,&local_1c0);
  puVar6 = local_1ac;
  local_1ac = (undefined *)0x0;
  local_1a8 = 0;
  local_1a4 = 0;
  if (puVar6 != (undefined *)0x0) {
    operator_delete(puVar6);
  }
  FUN_00060490(&local_140);
  ppuVar10 = local_1b8;
  if (local_1b8 != local_1b4) {
    do {
      while( true ) {
        local_104 = 0x8003000c;
        local_fc = 0;
        local_f8 = 0;
        local_108 = &PTR_DAT_00465190;
        local_100 = ppuVar10;
        FUN_0035bfc0(&local_18c,&local_108);
        if (((int)local_184 < 3) || (local_180 < 3)) break;
        ppuVar10 = ppuVar10 + 3;
LAB_001340e4:
        if (ppuVar10 == local_1b4) goto LAB_0013417c;
      }
      ppuVar14 = ppuVar10 + 3;
      if ((ppuVar14 != local_1b4) &&
         (iVar15 = ((int)local_1b4 - (int)ppuVar14 >> 2) * -0x55555555, 0 < iVar15)) {
        do {
          puVar6 = ppuVar14[-3];
          puVar8 = *ppuVar14;
          *ppuVar14 = (undefined *)0x0;
          ppuVar14[-3] = puVar8;
          ppuVar14[-2] = ppuVar14[1];
          ppuVar14[1] = (undefined *)0x0;
          ppuVar14[-1] = ppuVar14[2];
          ppuVar14[2] = (undefined *)0x0;
          if (puVar6 != (undefined *)0x0) {
            operator_delete(puVar6);
          }
          iVar15 = iVar15 + -1;
          ppuVar14 = ppuVar14 + 3;
        } while (iVar15 != 0);
      }
      ppuVar14 = local_1b4 + -3;
      local_1b4 = local_1b4 + -3;
      if (*ppuVar14 == (undefined *)0x0) goto LAB_001340e4;
      operator_delete(*ppuVar14);
    } while (ppuVar10 != local_1b4);
LAB_0013417c:
    local_1b4 = local_1b8;
  }
  *param_1 = local_1b4;
  param_1[1] = ppuVar10;
  param_1[2] = local_1b0;
  local_1b8 = (undefined **)0x0;
  local_1b4 = (undefined **)0x0;
  local_1b0 = 0;
  if (local_1ac != (undefined *)0x0) {
    operator_delete(local_1ac);
  }
  FUN_00051af0(&local_1b8);
  FUN_00050150(&local_140);
  FUN_00050150(auStack_178);
  return param_1;
}

