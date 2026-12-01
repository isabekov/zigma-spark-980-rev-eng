// rea decompile_all
// name: FUN_00266cc8
// address: 0x266cc8
// body: available
// range: 0x266cc8-0x266d9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266cc8(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_00266bf4();
  if (*param_2 == 0xb) {
    FUN_002668bc(param_1,param_2 + 4,param_2[2]);
  }
  iVar4 = param_2[5];
  if (param_2[4] == iVar4) goto LAB_00266d68;
  iVar1 = FUN_002662f0(param_1);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
    iVar1 = FUN_002662f0(param_1,iVar4);
    uVar2 = 0xffffffff;
    if (iVar1 != 0) goto LAB_00266cf0;
  }
  else {
LAB_00266cf0:
    if (*param_2 == 0xb) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = FUN_00266900(param_1);
    }
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
    uVar2 = FUN_0026654c(param_1,param_3 << 6 | 0x4003);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
    uVar3 = FUN_0026654c(param_1,param_3 << 6 | 0x800003);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
    FUN_002668bc(param_1,param_1 + 0x18,uVar5);
    iVar4 = param_2[5];
  }
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  FUN_002664cc(param_1,iVar4,uVar5,param_3,uVar2);
  FUN_002664cc(param_1,param_2[4],uVar5,param_3,uVar3);
LAB_00266d68:
  param_2[2] = param_3;
  param_2[4] = -1;
  param_2[5] = -1;
  *param_2 = 7;
  return;
}

