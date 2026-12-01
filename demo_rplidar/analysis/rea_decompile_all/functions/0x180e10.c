// rea decompile_all
// name: FUN_00180e10
// address: 0x180e10
// body: available
// range: 0x180e10-0x180fcd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00180e10(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c4;
  int local_c0;
  void *local_bc;
  undefined4 *local_b8;
  undefined4 *local_b4;
  void *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [60];
  
  local_70 = &local_90;
  local_6c = &local_68;
  local_64 = 0;
  local_68 = 0;
  local_8c = 0;
  local_90 = 0;
  local_94 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = 0;
  local_88 = 0;
  local_84 = 0;
  local_74 = 0;
  local_bc = (void *)0x0;
  local_b8 = (undefined4 *)0x0;
  local_b4 = (undefined4 *)0x0;
  local_b0 = (void *)0x0;
  local_ac = (undefined4 *)0x0;
  local_a8 = (undefined4 *)0x0;
  local_98 = 0x42ff0000;
  FUN_0017d8b8(param_1,&local_98,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8),0);
  FUN_000ad5cc(auStack_60,param_2);
  FUN_0017da6c(param_1,auStack_60,1,0,1);
  iVar2 = *(int *)(param_1 + 0x70);
  local_c4 = 0;
  local_c0 = 0;
  if (0 < iVar2) {
    iVar3 = *(int *)(param_1 + 0x74);
    iVar4 = 0;
    do {
      if (0 < iVar3) {
        iVar2 = 0;
LAB_00180ea6:
        do {
          local_c4 = iVar2;
          local_c0 = iVar4;
          iVar3 = FUN_0017d390(param_1,auStack_60,&local_c4,1);
          if (iVar3 == 0x7f) {
            iVar3 = FUN_0017d750(param_1,auStack_60,&local_c4);
            if (iVar3 == 2) {
              local_a4 = 1;
              local_a0 = local_c4;
              local_9c = local_c0;
              if (local_ac == local_a8) {
                FUN_00180d3c(&local_b0,&local_a4);
              }
              else {
                if (local_ac != (undefined4 *)0x0) {
                  *local_ac = 1;
                  local_ac[1] = local_c4;
                  local_ac[2] = local_c0;
                }
                local_ac = local_ac + 3;
              }
              FUN_0017d188(param_1,&local_98,&local_c4,0x81,1);
            }
            else if ((5 < iVar3) ||
                    ((iVar3 == 4 && (iVar3 = FUN_0017d508(param_1,auStack_60,&local_c4), iVar3 != 0)
                     ))) {
              local_a4 = 0;
              local_a0 = local_c4;
              local_9c = local_c0;
              if (local_b8 == local_b4) {
                FUN_00180d3c(&local_bc,&local_a4);
              }
              else {
                if (local_b8 != (undefined4 *)0x0) {
                  *local_b8 = 0;
                  local_b8[1] = local_c4;
                  local_b8[2] = local_c0;
                }
                local_b8 = local_b8 + 3;
              }
              FUN_0017d188(param_1,&local_98,&local_c4,0xfe,1);
              iVar3 = *(int *)(param_1 + 0x74);
              iVar2 = iVar2 + 1;
              if (iVar3 <= iVar2) break;
              goto LAB_00180ea6;
            }
          }
          iVar3 = *(int *)(param_1 + 0x74);
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar3);
        iVar2 = *(int *)(param_1 + 0x70);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  pvVar1 = (void *)*param_3;
  *param_3 = local_bc;
  param_3[1] = local_b8;
  param_3[2] = local_b4;
  local_bc = (void *)0x0;
  local_b8 = (undefined4 *)0x0;
  local_b4 = (undefined4 *)0x0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)*param_4;
  *param_4 = local_b0;
  param_4[1] = local_ac;
  param_4[2] = local_a8;
  local_b0 = (void *)0x0;
  local_ac = (undefined4 *)0x0;
  local_a8 = (undefined4 *)0x0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  FUN_00050150(auStack_60);
  if (local_b0 != (void *)0x0) {
    operator_delete(local_b0);
  }
  if (local_bc != (void *)0x0) {
    operator_delete(local_bc);
  }
  FUN_00050150(&local_98);
  return;
}

