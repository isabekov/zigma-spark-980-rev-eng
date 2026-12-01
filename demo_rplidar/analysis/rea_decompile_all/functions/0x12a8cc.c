// rea decompile_all
// name: FUN_0012a8cc
// address: 0x12a8cc
// body: available
// range: 0x12a8cc-0x12aa7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a8cc(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  undefined1 auStack_90 [4];
  int local_8c;
  undefined4 local_80;
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_68;
  undefined1 *local_64;
  undefined1 auStack_60 [8];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_30;
  undefined1 *local_2c;
  undefined1 auStack_28 [12];
  
  local_58 = *param_3;
  local_54 = param_3[2];
  local_50 = (param_3[1] - local_58) + 1;
  local_4c = (param_3[3] - local_54) + 1;
  FUN_002846dc(auStack_90,param_2,&local_58);
  local_a4 = *param_3;
  local_a0 = param_3[2];
  local_9c = (param_3[1] - local_a4) + 1;
  local_98 = (param_3[3] - local_a0) + 1;
  FUN_002846dc(&local_58,param_4,&local_a4);
  FUN_002829f4(&local_a4,&local_58);
  FUN_0029c588(auStack_90,&local_a4);
  iVar6 = param_3[2];
  iVar2 = param_3[3];
  if (iVar6 < iVar2) {
    iVar3 = param_3[1];
    do {
      iVar5 = *param_3;
      if (iVar5 < iVar3) {
        do {
          while (*(char *)(**(int **)(param_1 + 0x2c) * iVar6 + *(int *)(param_1 + 0x10) + iVar5) ==
                 '\x01') {
            iVar2 = *(int *)(param_4 + 0x10) + iVar5;
            iVar5 = iVar5 + 1;
            *(undefined1 *)(iVar2 + **(int **)(param_4 + 0x2c) * iVar6) = 0;
            iVar3 = param_3[1];
            if (iVar3 <= iVar5) goto LAB_0012a98c;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
LAB_0012a98c:
        iVar2 = param_3[3];
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
    iVar6 = param_3[2];
    if (iVar6 < iVar2) {
      do {
        iVar5 = *param_3;
        if (iVar5 < iVar3) {
          do {
            iVar2 = **(int **)(param_4 + 0x2c) * iVar6 + iVar5;
            iVar5 = iVar5 + 1;
            if (0x78 < *(byte *)(*(int *)(param_4 + 0x10) + iVar2)) {
              *(undefined1 *)(*(int *)(param_4 + 0x10) + iVar2) = 0xff;
              iVar3 = param_3[1];
            }
          } while (iVar5 < iVar3);
          iVar2 = param_3[3];
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
  }
  if (local_44 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_44);
      iVar2 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_58);
    }
  }
  iVar2 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_48 = 0;
  if (0 < local_54) {
    puVar4 = (undefined4 *)(local_30 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_54);
  }
  local_44 = (int *)0x0;
  if (local_2c != auStack_28) {
    FUN_0027f94c();
  }
  if (local_7c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_7c);
      iVar2 = *local_7c;
      bVar1 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar1);
    *local_7c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(auStack_90);
    }
  }
  iVar2 = 0;
  local_70 = 0;
  local_74 = 0;
  local_78 = 0;
  local_80 = 0;
  if (0 < local_8c) {
    puVar4 = (undefined4 *)(local_68 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_8c);
  }
  local_7c = (int *)0x0;
  if (local_64 != auStack_60) {
    FUN_0027f94c();
  }
  return;
}

