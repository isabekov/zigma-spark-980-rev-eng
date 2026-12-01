// rea decompile_all
// name: FUN_0025d23c
// address: 0x25d23c
// body: available
// range: 0x25d23c-0x25d293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025d23c(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  bool bVar5;
  
  puVar1 = *(uint **)(param_1 + 0x24);
  puVar4 = (uint *)(param_1 + 0x24);
  if ((puVar1 == (uint *)0x0) || (*puVar1 < param_2)) {
LAB_0025d264:
    puVar1 = (uint *)FUN_0025e5b0(param_1,0,0,0x18);
    uVar2 = *puVar4;
    puVar1[3] = 1;
    puVar1[1] = 0;
    puVar1[2] = uVar2;
    iVar3 = *(int *)(param_1 + 0x2c);
    *puVar4 = (uint)puVar1;
    *puVar1 = param_2;
    bVar5 = param_1 == iVar3;
    if (bVar5) {
      iVar3 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar3 + 0x68);
    }
    if (bVar5) {
      *(int *)(iVar3 + 0x68) = param_1;
    }
  }
  else {
    if (param_2 == *puVar1) {
      return;
    }
    do {
      puVar4 = puVar1 + 2;
      puVar1 = (uint *)puVar1[2];
      if ((puVar1 == (uint *)0x0) || (*puVar1 < param_2)) goto LAB_0025d264;
    } while (*puVar1 != param_2);
  }
  return;
}

