// rea decompile_all
// name: FUN_0022510c
// address: 0x22510c
// body: available
// range: 0x22510c-0x2254df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00225264) */
/* WARNING: Removing unreachable block (ram,0x002252ec) */
/* WARNING: Removing unreachable block (ram,0x002252f0) */
/* WARNING: Removing unreachable block (ram,0x0022549e) */
/* WARNING: Removing unreachable block (ram,0x002254b4) */
/* WARNING: Removing unreachable block (ram,0x002252fe) */
/* WARNING: Removing unreachable block (ram,0x00225208) */
/* WARNING: Removing unreachable block (ram,0x00225224) */
/* WARNING: Removing unreachable block (ram,0x00225230) */
/* WARNING: Removing unreachable block (ram,0x002253f6) */
/* WARNING: Removing unreachable block (ram,0x00225458) */
/* WARNING: Removing unreachable block (ram,0x0022545e) */
/* WARNING: Removing unreachable block (ram,0x002254be) */
/* WARNING: Removing unreachable block (ram,0x002254d2) */
/* WARNING: Removing unreachable block (ram,0x0022546a) */

undefined4 *
FUN_0022510c(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 *param_8,
            undefined4 param_9,char param_10)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_54;
  int *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  
  puVar18 = param_8;
  local_6c = (undefined4 *)FUN_00244790(param_3 + 0x120);
  if (local_6c == (undefined4 *)0x0) {
    param_3 = param_3 + 0xd8;
    local_68 = local_6c;
    local_64 = local_6c;
    FUN_0020897c(&local_60,param_3,param_3,0,puVar18);
    puVar14 = local_5c;
    if (local_60 != local_5c) {
      puVar4 = local_60;
      do {
        while( true ) {
          local_54 = (undefined4 *)*puVar4;
          piVar11 = (int *)puVar4[1];
          if (piVar11 != (int *)0x0) {
            piVar10 = piVar11 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = *piVar10 + 1;
            DataMemoryBarrier(0x1b);
          }
          local_50 = piVar11;
          if (local_68 == local_64) {
            FUN_00224f80(&local_6c,&local_54);
          }
          else {
            if (local_68 != (undefined4 *)0x0) {
              local_68[1] = 0;
              *local_68 = local_54;
              local_50 = (int *)0x0;
              local_68[1] = piVar11;
              local_54 = (undefined4 *)0x0;
            }
            local_68 = local_68 + 2;
          }
          piVar11 = local_50;
          if (local_50 != (int *)0x0) break;
LAB_002251ee:
          puVar4 = puVar4 + 2;
          if (puVar14 == puVar4) goto LAB_00225254;
        }
        piVar10 = local_50 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar5 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 != 1) goto LAB_002251ee;
        (**(code **)(*local_50 + 8))(local_50);
        DataMemoryBarrier(0x1b);
        piVar10 = piVar11 + 2;
        do {
          ExclusiveAccess(piVar10);
          iVar5 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 != 1) goto LAB_002251ee;
        puVar4 = puVar4 + 2;
        (**(code **)(*piVar11 + 0xc))(piVar11);
      } while (puVar14 != puVar4);
LAB_00225254:
      puVar14 = local_60;
      if (local_60 != local_5c) {
        do {
          piVar11 = (int *)puVar14[1];
          HintPreloadData(puVar14 + 7);
          if (piVar11 != (int *)0x0) {
            piVar10 = piVar11 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar5 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              (**(code **)(*piVar11 + 8))(piVar11);
              DataMemoryBarrier(0x1b);
              piVar10 = piVar11 + 2;
              do {
                ExclusiveAccess(piVar10);
                iVar5 = *piVar10;
                bVar1 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar1);
              *piVar10 = iVar5 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar5 == 1) {
                (**(code **)(*piVar11 + 0xc))(piVar11);
              }
            }
          }
          puVar14 = puVar14 + 2;
        } while (local_5c != puVar14);
        local_5c = local_60;
      }
    }
    if (local_5c != (undefined4 *)0x0) {
      operator_delete(local_5c);
    }
    if (param_10 != '\0') {
      FUN_002096a8(param_1,param_3,param_6);
    }
    uVar2 = *(undefined4 *)(param_8 + 4);
    uVar6 = *(undefined4 *)((int)param_8 + 0x24);
    uVar8 = *(undefined4 *)(param_8 + 5);
    uVar12 = *(undefined4 *)((int)param_8 + 0x2c);
    local_54 = (undefined4 *)0x0;
    local_50 = (int *)0x0;
    uVar3 = *(undefined4 *)(param_8 + 6);
    uVar7 = *(undefined4 *)((int)param_8 + 0x34);
    uVar9 = *(undefined4 *)(param_8 + 7);
    uVar13 = *(undefined4 *)((int)param_8 + 0x3c);
    uVar17 = *param_8;
    uVar16 = param_8[1];
    uVar15 = param_8[2];
    local_50 = operator_new(0x60);
    local_50[1] = 1;
    local_50[2] = 1;
    *(undefined8 *)(local_50 + 8) = uVar17;
    *local_50 = (int)&PTR_LAB_0022210c_1_00464be0;
    *(undefined8 *)(local_50 + 10) = uVar16;
    *(undefined8 *)(local_50 + 0xc) = uVar15;
    local_50[4] = param_4;
    local_50[5] = param_5;
    local_50[0x10] = uVar2;
    local_50[0x11] = uVar6;
    local_50[0x12] = uVar8;
    local_50[0x13] = uVar12;
    puVar14 = local_50 + 4;
    local_50[0x14] = uVar3;
    local_50[0x15] = uVar7;
    local_50[0x16] = uVar9;
    local_50[0x17] = uVar13;
    iVar5 = std::type_info::operator==((type_info *)&DAT_00463afc,(type_info *)&DAT_00463afc);
    if (iVar5 == 0) {
      puVar14 = (undefined4 *)0x0;
    }
    local_4c = local_6c;
    local_48 = local_68;
    local_44 = local_64;
    local_6c = (undefined4 *)0x0;
    local_68 = (undefined4 *)0x0;
    local_64 = (undefined4 *)0x0;
    local_54 = puVar14;
    puVar4 = operator_new(0x14);
    puVar14 = local_68;
    *puVar4 = local_54;
    puVar4[1] = local_50;
    *param_2 = puVar4;
    puVar4[2] = local_4c;
    puVar4[3] = local_48;
    puVar4[4] = local_44;
    puVar4 = local_6c;
    if (local_6c != local_68) {
      do {
        piVar11 = (int *)puVar4[1];
        HintPreloadData(puVar4 + 7);
        if (piVar11 != (int *)0x0) {
          piVar10 = piVar11 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar5 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            (**(code **)(*piVar11 + 8))(piVar11);
            DataMemoryBarrier(0x1b);
            piVar10 = piVar11 + 2;
            do {
              ExclusiveAccess(piVar10);
              iVar5 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              (**(code **)(*piVar11 + 0xc))(piVar11);
            }
          }
        }
        puVar4 = puVar4 + 2;
      } while (puVar14 != puVar4);
      puVar14 = local_6c;
    }
    if (puVar14 != (undefined4 *)0x0) {
      operator_delete(puVar14);
      return param_2;
    }
  }
  else {
    *param_2 = 0;
  }
  return param_2;
}

