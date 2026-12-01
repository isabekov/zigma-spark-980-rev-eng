// rea decompile_all
// name: FUN_0025b034
// address: 0x25b034
// body: available
// range: 0x25b034-0x25b09d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025b034(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_2c [24];
  
  if (param_4 == (char *)0x0) {
    param_4 = "?";
  }
  FUN_00264cf0(param_1,auStack_2c,param_2,param_3);
  iVar1 = FUN_0025caf4(param_1,auStack_2c,param_4,param_5);
  if ((iVar1 == 0) &&
     (iVar5 = *(int *)(*(int *)(param_1 + 0xc) + -0x10), *(char *)(iVar5 + 6) != '\0')) {
    puVar2 = (undefined4 *)
             FUN_00261a04(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28),*(int *)(param_1 + 0x10),
                          2,0);
    puVar7 = *(undefined4 **)(iVar5 + 0x10);
    uVar3 = puVar2[1];
    iVar5 = puVar2[2];
    uVar4 = puVar2[3];
    puVar6 = (undefined4 *)*puVar7;
    *puVar6 = *puVar2;
    puVar6[1] = uVar3;
    puVar6[2] = iVar5;
    puVar6[3] = uVar4;
    if ((iVar5 << 0x19 < 0) && (puVar6 == puVar7 + 2)) {
      FUN_0025e284(param_1,puVar7);
    }
  }
  return iVar1;
}

