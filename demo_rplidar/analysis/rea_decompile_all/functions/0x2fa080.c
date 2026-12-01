// rea decompile_all
// name: FUN_002fa080
// address: 0x2fa080
// body: available
// range: 0x2fa080-0x2fa193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fa080(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  int local_d8;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [112];
  
  iVar1 = *(int *)(param_1 + 0x24);
  local_d8 = 0;
  uVar6 = *(uint *)(param_1 + 0x2c);
  if (*(int *)(iVar1 + 0x18) == 0) {
    FUN_002f8620(local_d4,"EndWriteStruct w/o matching StartWriteStruct");
    FUN_002f8620(local_bc,"icvYMLEndWriteStruct");
    FUN_002f8620(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xfffffffe,local_d4,local_bc,local_a4,0x63a);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (local_a4[0] != auStack_9c) {
      operator_delete(local_a4[0]);
    }
    if (local_bc[0] != auStack_b4) {
      operator_delete(local_bc[0]);
    }
    if (local_d4[0] != auStack_cc) {
      operator_delete(local_d4[0]);
    }
    iVar1 = *(int *)(param_1 + 0x24);
  }
  FUN_002dbcf4(iVar1,&local_d8);
  if ((int)(uVar6 << 0x1c) < 0) {
    puVar4 = *(undefined1 **)(param_1 + 0x48);
    if (((undefined1 *)(*(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x28)) < puVar4) &&
       (-1 < (int)(uVar6 << 0x1a))) {
      *puVar4 = 0x20;
      puVar4 = puVar4 + 1;
    }
    if ((uVar6 & 7) == 6) {
      uVar3 = 0x7d;
    }
    else {
      uVar3 = 0x5d;
    }
    *puVar4 = uVar3;
    *(undefined1 **)(param_1 + 0x48) = puVar4 + 1;
    if (-1 < local_d8 << 0x1c) {
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -4;
    }
  }
  else {
    if ((int)(uVar6 << 0x1a) < 0) {
      puVar2 = (undefined2 *)FUN_002f8acc(param_1);
      if ((uVar6 & 7) == 6) {
        puVar5 = &DAT_003e683c;
      }
      else {
        puVar5 = &DAT_0040d21c;
      }
      *puVar2 = *puVar5;
      *(undefined2 **)(param_1 + 0x48) = puVar2 + 1;
    }
    if (-1 < local_d8 << 0x1c) {
      *(int *)(param_1 + 0x2c) = local_d8;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -3;
      return;
    }
  }
  *(int *)(param_1 + 0x2c) = local_d8;
  return;
}

