// rea decompile_all
// name: FUN_0002ad98
// address: 0x2ad98
// body: available
// range: 0x2ad98-0x2b01d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0002aeda) */
/* WARNING: Removing unreachable block (ram,0x0002aede) */
/* WARNING: Removing unreachable block (ram,0x0002afb4) */
/* WARNING: Removing unreachable block (ram,0x0002afc8) */
/* WARNING: Removing unreachable block (ram,0x0002aeea) */
/* WARNING: Removing unreachable block (ram,0x0002b002) */
/* WARNING: Removing unreachable block (ram,0x0002b00e) */

void FUN_0002ad98(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  void *pvVar9;
  undefined4 uVar10;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_80;
  code *local_7c;
  void *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  void *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  void *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  void *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_80 = *param_2;
  local_d0 = *param_4;
  local_7c = *(code **)*param_1;
  local_c8 = param_4[1];
  local_b0 = *(undefined4 *)(param_4 + 4);
  uStack_ac = *(undefined4 *)((int)param_4 + 0x24);
  uStack_a8 = *(undefined4 *)(param_4 + 5);
  uStack_a4 = *(undefined4 *)((int)param_4 + 0x2c);
  local_c0 = param_4[2];
  local_4c = *param_5;
  local_a0 = *(undefined4 *)(param_4 + 6);
  uStack_9c = *(undefined4 *)((int)param_4 + 0x34);
  uStack_98 = *(undefined4 *)(param_4 + 7);
  uStack_94 = *(undefined4 *)((int)param_4 + 0x3c);
  local_48 = param_5[1];
  local_44 = param_5[2];
  local_38 = param_5[5];
  local_40 = (void *)param_5[3];
  local_3c = param_5[4];
  local_34 = (void *)param_5[6];
  param_5[3] = 0;
  param_5[4] = 0;
  param_5[5] = 0;
  local_2c = param_5[8];
  param_5[6] = 0;
  param_5[8] = 0;
  local_30 = param_5[7];
  param_5[7] = 0;
  local_64 = (void *)param_6[3];
  local_60 = param_6[4];
  local_5c = param_6[5];
  local_58 = (void *)param_6[6];
  local_54 = param_6[7];
  local_70 = *param_6;
  local_68 = param_6[2];
  local_6c = param_6[1];
  param_6[3] = 0;
  param_6[4] = 0;
  param_6[5] = 0;
  param_6[6] = 0;
  local_50 = param_6[8];
  param_6[7] = 0;
  uVar10 = *param_8;
  local_74 = (void *)*param_7;
  uVar3 = *param_3;
  uVar5 = param_3[1];
  param_6[8] = 0;
  *param_7 = 0;
  (*local_7c)(uVar10,local_80,param_7,uVar3,uVar5,&local_d0,&local_4c,&local_70,&local_74);
  pvVar2 = local_74;
  if (local_74 != (void *)0x0) {
    pvVar7 = *(void **)((int)local_74 + 0x10);
    pvVar9 = *(void **)((int)local_74 + 0x14);
    if (pvVar7 != pvVar9) {
      do {
        piVar8 = *(int **)((int)pvVar7 + 4);
        HintPreloadData((int)pvVar7 + 0x1c);
        if (piVar8 != (int *)0x0) {
          piVar6 = piVar8 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 1) {
            (**(code **)(*piVar8 + 8))(piVar8);
            DataMemoryBarrier(0x1b);
            piVar6 = piVar8 + 2;
            do {
              ExclusiveAccess(piVar6);
              iVar4 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 == 1) {
              (**(code **)(*piVar8 + 0xc))(piVar8);
            }
          }
        }
        pvVar7 = (void *)((int)pvVar7 + 8);
      } while (pvVar9 != pvVar7);
      pvVar9 = *(void **)((int)pvVar2 + 0x10);
    }
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    piVar8 = *(int **)((int)pvVar2 + 0xc);
    if (piVar8 != (int *)0x0) {
      piVar6 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*piVar8 + 8))(piVar8);
        DataMemoryBarrier(0x1b);
        piVar6 = piVar8 + 2;
        do {
          ExclusiveAccess(piVar6);
          iVar4 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 == 1) {
          (**(code **)(*piVar8 + 0xc))(piVar8);
        }
      }
    }
    operator_delete(pvVar2,0x1c);
  }
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  if (local_40 != (void *)0x0) {
    operator_delete(local_40);
  }
  return;
}

