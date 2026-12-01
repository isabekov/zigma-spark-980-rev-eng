// rea decompile_all
// name: FUN_001b65d8
// address: 0x1b65d8
// body: available
// range: 0x1b65d8-0x1b6755 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b65d8(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int unaff_r8;
  double dVar5;
  uint local_90;
  uint local_8c;
  int local_88;
  void *local_84;
  uint *local_80;
  uint *local_7c;
  void *local_78;
  uint *local_74;
  uint *local_70;
  undefined1 auStack_6c [12];
  int local_60 [11];
  
  if (*(code **)(*param_1 + 0xc) == (code *)"hpGpG") {
    puVar4 = (uint *)param_1[1];
  }
  else {
    puVar4 = (uint *)(**(code **)(*param_1 + 0xc))();
  }
  local_84 = (void *)0x0;
  local_80 = (uint *)0x0;
  local_7c = (uint *)0x0;
  local_78 = (void *)0x0;
  local_74 = (uint *)0x0;
  local_70 = (uint *)0x0;
  FUN_001a9028(auStack_6c);
  local_90 = 0;
  if (*puVar4 != 0) {
    do {
      iVar2 = (**(code **)(*param_1 + 0x20))(param_1,local_90,auStack_6c);
      if (iVar2 != 1) goto LAB_001b66f4;
      FUN_001a46d0(local_60,&local_88);
      if (1 < puVar4[1]) {
        unaff_r8 = 1;
      }
      dVar5 = *(double *)(local_60[0] + local_88 * 8);
      local_8c = 0;
      uVar1 = 1;
      if (puVar4[1] < 2) {
LAB_001b6716:
        if (local_80 == local_7c) {
          FUN_000fac28(&local_84,&local_90);
        }
        else {
          if (local_80 != (uint *)0x0) {
            *local_80 = local_90;
          }
          local_80 = local_80 + 1;
        }
        if (local_74 == local_70) {
          FUN_000fac28(&local_78,&local_8c);
        }
        else {
          if (local_74 != (uint *)0x0) {
            *local_74 = local_8c;
          }
          local_74 = local_74 + 1;
        }
      }
      else {
LAB_001b6662:
        do {
          uVar3 = uVar1;
          FUN_001aa030(local_60,uVar3,&local_88);
          if (ABS(*(double *)(local_60[0] + local_88 * 8) - dVar5) < 1e-05) {
            unaff_r8 = 0;
          }
          else {
            FUN_001aa030(local_60,uVar3,&local_88);
            if (dVar5 < *(double *)(local_60[0] + local_88 * 8)) {
              unaff_r8 = 1;
              FUN_001aa030(local_60,uVar3,&local_88);
              dVar5 = *(double *)(local_60[0] + local_88 * 8);
              uVar1 = uVar3 + 1;
              local_8c = uVar3;
              if (puVar4[1] <= uVar3 + 1) break;
              goto LAB_001b6662;
            }
          }
          uVar1 = uVar3 + 1;
        } while (uVar3 + 1 < puVar4[1]);
        if (unaff_r8 != 0) goto LAB_001b6716;
      }
      local_90 = local_90 + 1;
    } while (local_90 < *puVar4);
  }
  iVar2 = FUN_001b5fac(param_1,&local_84,&local_78,param_2);
LAB_001b66f4:
  FUN_001a6704(auStack_6c);
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  if (local_84 != (void *)0x0) {
    operator_delete(local_84);
  }
  return iVar2;
}

