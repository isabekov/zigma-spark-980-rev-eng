// rea decompile_all
// name: FUN_00260cec
// address: 0x260cec
// body: available
// range: 0x260cec-0x260dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00260cec(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar4 = *(int *)(param_1 + 0x30);
  FUN_002684dc();
  FUN_002602f0(param_1,auStack_30,0);
  FUN_0025eff8(param_1,0x113);
  if ((*(uint *)(param_1 + 0x10) & 0xfffffff7) == 0x102) {
    FUN_00267134();
    local_34 = *(undefined1 *)(iVar4 + 0x2a);
    local_32 = 0;
    local_33 = 0;
    iVar3 = *(int *)(*(int *)(iVar4 + 8) + 0x44);
    local_3c = *(undefined4 *)(iVar3 + 0x1c);
    local_38 = *(undefined4 *)(iVar3 + 0x10);
    local_40 = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 **)(iVar4 + 0xc) = &local_40;
    FUN_0025f5a4(param_1,local_20);
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 == 0x3b || iVar3 == 0x120) {
      do {
        FUN_0025f928(param_1);
        iVar3 = *(int *)(param_1 + 0x10);
      } while (iVar3 == 0x120 || iVar3 == 0x3b);
    }
    if ((0x103 < iVar3) && ((iVar3 < 0x107 || (iVar3 == 0x121)))) {
      FUN_0025f6d0(iVar4);
      return;
    }
    uVar1 = FUN_00266900(iVar4);
  }
  else {
    FUN_002670d4(*(undefined4 *)(param_1 + 0x30),auStack_30);
    local_34 = *(undefined1 *)(iVar4 + 0x2a);
    local_32 = 0;
    local_33 = 0;
    local_40 = *(undefined4 *)(iVar4 + 0xc);
    iVar3 = *(int *)(*(int *)(iVar4 + 8) + 0x44);
    local_3c = *(undefined4 *)(iVar3 + 0x1c);
    local_38 = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 **)(iVar4 + 0xc) = &local_40;
    uVar1 = local_1c;
  }
  FUN_002600a4(param_1);
  FUN_0025f6d0(iVar4);
  if (*(int *)(param_1 + 0x10) - 0x104U < 2) {
    uVar2 = FUN_00266900(iVar4);
    FUN_002668bc(iVar4,param_2,uVar2);
  }
  FUN_00266948(iVar4,uVar1);
  return;
}

