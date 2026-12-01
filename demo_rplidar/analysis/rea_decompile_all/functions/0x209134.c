// rea decompile_all
// name: FUN_00209134
// address: 0x209134
// body: available
// range: 0x209134-0x2091ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209134(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  piVar3 = *(int **)(param_1 + 0x58);
  if (piVar3 != (int *)0x0) {
    piVar1 = *(int **)(param_3 + 4);
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_1 + 0x50);
    if (piVar1 == *(int **)(param_3 + 8)) {
      FUN_00208fb8(param_3);
      iVar2 = *(int *)(param_3 + 4);
      piVar3 = *(int **)(param_1 + 0x58);
    }
    else {
      iVar2 = 0;
      if (piVar1 != (int *)0x0) {
        *(undefined1 *)(piVar1 + 2) = 0;
        *piVar1 = (int)(piVar1 + 2);
        piVar1[1] = 0;
        piVar1[6] = 0;
        piVar1[7] = 0;
        piVar1[8] = 0;
        piVar1[9] = 0;
        piVar1[10] = 0;
        piVar1[0xb] = 0;
        piVar1[0xc] = 0;
        piVar1[0xd] = 0;
        piVar1[0xe] = 0;
        piVar1[0xf] = 0;
        piVar1[0x10] = 0;
        piVar1[0x11] = 0;
        piVar1[0x12] = 0;
        piVar1[0x13] = 0;
        piVar1[0x16] = 0;
        piVar1[0x17] = 0;
        piVar1[0x14] = 0;
        piVar1[0x15] = 0;
        piVar3 = *(int **)(param_1 + 0x58);
        iVar2 = *(int *)(param_3 + 4);
      }
      iVar2 = iVar2 + 0x60;
      *(int *)(param_3 + 4) = iVar2;
    }
    local_70 = *(undefined4 *)(param_1 + 0x10);
    uStack_6c = *(undefined4 *)(param_1 + 0x14);
    uStack_68 = *(undefined4 *)(param_1 + 0x18);
    uStack_64 = *(undefined4 *)(param_1 + 0x1c);
    local_60 = *(undefined4 *)(param_1 + 0x20);
    uStack_5c = *(undefined4 *)(param_1 + 0x24);
    local_50 = *(undefined4 *)(param_1 + 0x30);
    uStack_4c = *(undefined4 *)(param_1 + 0x34);
    uStack_48 = *(undefined4 *)(param_1 + 0x38);
    uStack_44 = *(undefined4 *)(param_1 + 0x3c);
    local_40 = *(undefined4 *)(param_1 + 0x40);
    uStack_3c = *(undefined4 *)(param_1 + 0x44);
    uStack_38 = *(undefined4 *)(param_1 + 0x48);
    uStack_34 = *(undefined4 *)(param_1 + 0x4c);
    (**(code **)(*piVar3 + 0x20))(piVar3,iVar2 + -0x60,&local_70);
  }
  return;
}

