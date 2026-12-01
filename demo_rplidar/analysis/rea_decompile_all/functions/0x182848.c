// rea decompile_all
// name: FUN_00182848
// address: 0x182848
// body: available
// range: 0x182848-0x182a01 inclusive
// range: 0x182a0c-0x182be3 inclusive
// range: 0x182c00-0x182cff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00182962 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00182848(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  char cVar1;
  undefined4 *puVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  bool bVar18;
  int local_248;
  uint local_234;
  uint local_230;
  int local_22c;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 *local_208;
  undefined4 *local_204;
  undefined4 local_200;
  void *local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined1 auStack_1f0 [16];
  int local_1e0;
  int *local_1c4;
  undefined1 auStack_1b8 [16];
  int local_1a8;
  int *local_18c;
  undefined1 auStack_180 [56];
  undefined1 auStack_148 [56];
  undefined1 auStack_110 [56];
  undefined1 auStack_d8 [8];
  uint local_d0;
  uint local_cc;
  int local_c8;
  int *local_ac;
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int *local_68;
  int *local_64;
  undefined4 **local_60;
  undefined4 local_5c;
  int local_58;
  int *local_3c;
  
  FUN_000ad5cc(auStack_1f0,param_7);
  FUN_000ad5cc(auStack_1b8,param_5);
  uVar4 = *(uint *)(param_6 + 0xc);
  if (uVar4 != 0) {
    uVar17 = *(uint *)(param_6 + 8);
    uVar8 = 0;
    do {
      if (uVar17 != 0) {
        uVar4 = 0;
        do {
          cVar1 = *(char *)(**(int **)(param_6 + 0x2c) * uVar4 + *(int *)(param_6 + 0x10) + uVar8);
          if (cVar1 == '\0') {
            *(undefined1 *)(*local_1c4 * uVar4 + local_1e0 + uVar8) = 0;
            uVar17 = *(uint *)(param_6 + 8);
          }
          else if (cVar1 == -1) {
            *(undefined1 *)(local_1a8 + uVar8 + *local_18c * uVar4) = 0;
            uVar17 = *(uint *)(param_6 + 8);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar17);
        uVar4 = *(uint *)(param_6 + 0xc);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
  }
  FUN_0017ed78(param_3,auStack_1f0,auStack_1f0,3);
  FUN_0017ed78(param_3,auStack_1b8,auStack_1b8,3);
  FUN_000ad5cc(auStack_180,auStack_1f0);
  FUN_000ad5cc(auStack_148,auStack_1b8);
  FUN_000ad5cc(auStack_110,auStack_1f0);
  FUN_000ad5cc(auStack_d8,auStack_1b8);
  local_214 = 0;
  local_210 = 0;
  local_20c = 0;
  local_208 = (undefined4 *)0x0;
  local_204 = (undefined4 *)0x0;
  local_200 = 0;
  FUN_0028297c(&local_a0,auStack_148);
  FUN_002829f4(&local_68,auStack_148);
  FUN_00305fe0(0,param_2,0,&local_a0,&local_68,0);
  FUN_002829f4(&local_a0,auStack_148);
  local_64 = (int *)0x8004000c;
  local_5c = 0;
  local_58 = 0;
  local_1fc = (void *)0x0;
  local_1f8 = 0;
  local_68 = (int *)&DAT_004651c8;
  local_60 = &local_208;
  FUN_0035b17c(&local_a0,&local_68,1);
  puVar2 = local_204;
  puVar12 = local_208;
  puVar7 = local_208;
  if (local_204 == local_208) {
  }
  else {
    do {
      FUN_00182518(0x40000000,&local_1fc,puVar12);
      puVar7[1] = 0;
      puVar7[2] = 0;
      pvVar3 = (void *)*puVar7;
      *puVar7 = 0;
      *puVar7 = local_1fc;
      local_1fc = (void *)0x0;
      puVar7[1] = local_1f8;
      local_1f8 = 0;
      puVar7[2] = local_1f4;
      local_1f4 = 0;
      if ((pvVar3 != (void *)0x0) && (operator_delete(pvVar3), local_1fc != (void *)0x0)) {
        operator_delete(local_1fc);
      }
      puVar12 = puVar12 + 3;
      puVar7 = puVar7 + 3;
    } while (puVar2 != puVar12);
    puVar7 = local_204;
  }
  if (((int)puVar7 - (int)local_208 >> 2) * -0x55555555 != 0) {
    local_22c = 0;
    local_230 = 0;
    do {
      local_248 = 0;
      local_234 = 0;
      do {
        if (local_234 != local_230) {
          local_68 = (int *)0x0;
          local_64 = (int *)0x0;
          local_60 = (undefined4 **)0x0;
          piVar9 = *(int **)((int)local_208 + local_22c + 4);
          if (piVar9 != *(int **)((int)local_208 + local_22c)) {
            iVar15 = 0x7fffffff;
            piVar14 = *(int **)((int)local_208 + local_22c);
            do {
              piVar13 = piVar14 + 2;
              piVar16 = *(int **)((int)local_208 + local_248 + 4);
              if (piVar16 != *(int **)((int)local_208 + local_248)) {
                piVar11 = *(int **)((int)local_208 + local_248);
                while( true ) {
                  iVar10 = (*piVar14 - *piVar11) * (*piVar14 - *piVar11) +
                           (piVar14[1] - piVar11[1]) * (piVar14[1] - piVar11[1]);
                  bVar18 = SBORROW4(iVar10,400);
                  iVar5 = iVar10 + -400;
                  if (iVar10 < 0x191) {
                    bVar18 = SBORROW4(iVar10,iVar15);
                    iVar5 = iVar10 - iVar15;
                  }
                  if (iVar5 < 0 != bVar18) {
                    local_98 = param_4[2];
                    local_94 = param_4[3];
                    local_88 = param_4[6];
                    local_a0 = *param_4;
                    local_8c = (int *)param_4[5];
                    local_9c = param_4[1];
                    local_90 = param_4[4];
                    local_84 = param_4[7];
                    local_7c = param_4[9];
                    local_80 = param_4[8];
                    local_6c = 0;
                    local_70 = 0;
                    iVar5 = local_9c;
                    if (local_8c != (int *)0x0) {
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(local_8c);
                        bVar18 = (bool)hasExclusiveAccess(local_8c);
                      } while (!bVar18);
                      *local_8c = *local_8c + 1;
                      DataMemoryBarrier(0x1b);
                      iVar5 = param_4[1];
                    }
                    local_78 = &local_98;
                    local_74 = &local_70;
                    if (iVar5 < 3) {
                      local_70 = *(undefined4 *)param_4[0xb];
                      local_6c = ((undefined4 *)param_4[0xb])[1];
                    }
                    else {
                      local_9c = 0;
                      FUN_00288510(&local_a0,param_4);
                    }
                    iVar5 = FUN_00182158(&local_a0,*piVar14,piVar14[1],*piVar11);
                    if (local_8c != (int *)0x0) {
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(local_8c);
                        iVar6 = *local_8c;
                        bVar18 = (bool)hasExclusiveAccess(local_8c);
                      } while (!bVar18);
                      *local_8c = iVar6 + -1;
                      DataMemoryBarrier(0x1b);
                      if (iVar6 == 1) {
                        FUN_0028289c(&local_a0);
                      }
                    }
                    local_80 = 0;
                    local_84 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    if (0 < local_9c) {
                      iVar6 = 0;
                      puVar7 = local_78 + -1;
                      do {
                        puVar7 = puVar7 + 1;
                        *puVar7 = 0;
                        iVar6 = iVar6 + 1;
                      } while (iVar6 < local_9c);
                    }
                    local_8c = (int *)0x0;
                    if (local_74 != &local_70) {
                      FUN_0027f94c();
                    }
                    if (iVar5 == 0) {
                      iVar15 = iVar10;
                    }
                  }
                  if (piVar16 == piVar11 + 2) break;
                  piVar11 = piVar11 + 2;
                }
              }
              piVar14 = piVar13;
              piVar16 = local_68;
            } while (piVar9 != piVar13);
            for (; local_64 != piVar16; piVar16 = piVar16 + 2) {
              *(undefined1 *)(piVar16[1] * *local_ac + local_c8 + *piVar16) = 0x7f;
            }
            if (local_68 != (int *)0x0) {
              operator_delete(local_68);
            }
          }
        }
        local_248 = local_248 + 0xc;
        local_234 = local_234 + 1;
        uVar4 = ((int)local_204 - (int)local_208 >> 2) * -0x55555555;
      } while (local_234 < uVar4);
      local_230 = local_230 + 1;
    } while ((local_230 < uVar4) && (local_22c = local_22c + 0xc, uVar4 != 0));
  }
  FUN_0012aa90(param_9,auStack_110);
  FUN_0012aa90(param_10,auStack_d8);
  FUN_000ad5cc(&local_68,auStack_110);
  uVar4 = 0;
  if (local_cc != 0) {
    do {
      if (local_d0 != 0) {
        uVar8 = 0;
        do {
          if (*(char *)(*local_ac * uVar8 + local_c8 + uVar4) == '\x7f') {
            *(undefined1 *)(*local_3c * uVar8 + local_58 + uVar4) = 0x7f;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < local_d0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_cc);
  }
  FUN_0012aa90(param_8,&local_68);
  FUN_00050150(&local_68);
  FUN_00051af0(&local_208);
  FUN_00051af0(&local_214);
  FUN_00050150(auStack_d8);
  FUN_00050150(auStack_110);
  FUN_00050150(auStack_148);
  FUN_00050150(auStack_180);
  FUN_00050150(auStack_1b8);
  FUN_00050150(auStack_1f0);
  return;
}

