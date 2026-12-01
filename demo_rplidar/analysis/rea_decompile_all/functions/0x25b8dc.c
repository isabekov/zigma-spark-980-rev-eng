// rea decompile_all
// name: FUN_0025b8dc
// address: 0x25b8dc
// body: available
// range: 0x25b8dc-0x25b957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025b8dc(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *local_1c [2];
  
  if (*(char *)(param_1 + 8) == '\x01') {
    FUN_0025b538();
  }
  if (param_2 == 0) {
    if (*(int *)(*(int *)(param_1 + 0xc) + -8) == 0x46) {
      iVar2 = FUN_0025d38c(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 0xc),param_3,
                           0);
      cVar1 = *(char *)(param_1 + 8);
      goto joined_r0x0025b940;
    }
    iVar2 = 0;
  }
  else {
    local_1c[0] = (undefined4 *)0x0;
    iVar2 = FUN_0025b49c(param_1,*(undefined4 *)(param_2 + 0x60),param_3,local_1c);
    if (iVar2 != 0) {
      puVar6 = *(undefined4 **)(param_1 + 0xc);
      uVar3 = local_1c[0][1];
      uVar4 = local_1c[0][2];
      uVar5 = local_1c[0][3];
      *puVar6 = *local_1c[0];
      puVar6[1] = uVar3;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      *(undefined4 **)(param_1 + 0xc) = puVar6 + 4;
    }
  }
  cVar1 = *(char *)(param_1 + 8);
joined_r0x0025b940:
  if (cVar1 == '\x01') {
    FUN_0025b538(param_1);
    return iVar2;
  }
  return iVar2;
}

