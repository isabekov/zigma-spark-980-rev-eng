// rea decompile_all
// name: FUN_002a02cc
// address: 0x2a02cc
// body: available
// range: 0x2a02cc-0x2a0497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_002a02cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 in_d0;
  undefined8 in_d1;
  
  uVar5 = param_4[1];
  piVar2 = (int *)param_4[5];
  param_1[2] = *param_4;
  uVar7 = param_4[2];
  param_1[3] = uVar5;
  uVar5 = param_4[3];
  param_1[4] = uVar7;
  uVar7 = param_4[4];
  param_1[5] = uVar5;
  uVar5 = param_4[6];
  param_1[6] = uVar7;
  uVar7 = param_4[7];
  param_1[8] = uVar5;
  uVar5 = param_4[8];
  param_1[9] = uVar7;
  uVar7 = param_4[9];
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[0xc] = param_1 + 4;
  param_1[0xb] = uVar7;
  param_1[7] = piVar2;
  param_1[10] = uVar5;
  param_1[0xd] = param_1 + 0xe;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  if ((int)param_4[1] < 3) {
    puVar3 = (undefined4 *)param_4[0xb];
    puVar4 = (undefined4 *)param_1[0xd];
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
  }
  else {
    param_1[3] = 0;
    FUN_00288510(param_1 + 2,param_4);
  }
  uVar5 = *param_5;
  piVar2 = (int *)param_5[5];
  param_1[0x11] = param_5[1];
  uVar7 = param_5[2];
  param_1[0x10] = uVar5;
  uVar5 = param_5[3];
  param_1[0x12] = uVar7;
  uVar7 = param_5[4];
  param_1[0x13] = uVar5;
  param_1[0x15] = piVar2;
  param_1[0x14] = uVar7;
  param_1[0x17] = param_5[7];
  param_1[0x16] = param_5[6];
  param_1[0x18] = param_5[8];
  uVar5 = param_5[9];
  param_1[0x1a] = param_1 + 0x12;
  param_1[0x1b] = param_1 + 0x1c;
  param_1[0x19] = uVar5;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  if ((int)param_5[1] < 3) {
    puVar3 = (undefined4 *)param_5[0xb];
    puVar4 = (undefined4 *)param_1[0x1b];
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
  }
  else {
    param_1[0x11] = 0;
    FUN_00288510(param_1 + 0x10,param_5);
  }
  uVar5 = *param_6;
  uVar6 = param_6[2];
  piVar2 = (int *)param_6[5];
  param_1[0x1f] = param_6[1];
  uVar7 = param_6[3];
  param_1[0x20] = uVar6;
  uVar6 = param_6[4];
  param_1[0x21] = uVar7;
  uVar7 = param_6[7];
  param_1[0x22] = uVar6;
  uVar6 = param_6[6];
  param_1[0x25] = uVar7;
  uVar7 = param_6[8];
  param_1[0x1e] = uVar5;
  param_1[0x23] = piVar2;
  param_1[0x26] = uVar7;
  uVar5 = param_6[9];
  param_1[0x24] = uVar6;
  param_1[0x28] = param_1 + 0x20;
  param_1[0x27] = uVar5;
  param_1[0x29] = param_1 + 0x2a;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  if ((int)param_6[1] < 3) {
    puVar3 = (undefined4 *)param_6[0xb];
    puVar4 = (undefined4 *)param_1[0x29];
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
  }
  else {
    param_1[0x1f] = 0;
    FUN_00288510(param_1 + 0x1e,param_6);
  }
  *(undefined8 *)(param_1 + 0x2c) = in_d0;
  *(undefined8 *)(param_1 + 0x2e) = in_d1;
  uVar5 = param_7[1];
  param_1[0x30] = *param_7;
  param_1[0x31] = uVar5;
  uVar5 = param_7[3];
  param_1[0x32] = param_7[2];
  param_1[0x33] = uVar5;
  uVar5 = param_7[5];
  param_1[0x34] = param_7[4];
  param_1[0x35] = uVar5;
  uVar5 = param_7[7];
  param_1[0x36] = param_7[6];
  param_1[0x37] = uVar5;
  return param_1;
}

