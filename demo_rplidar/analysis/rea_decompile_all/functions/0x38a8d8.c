// rea decompile_all
// name: FUN_0038a8d8
// address: 0x38a8d8
// body: available
// range: 0x38a8d8-0x38a99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0038a8d8(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined **local_44 [9];
  
  uVar4 = param_2[3];
  uVar5 = param_2[2];
  uVar2 = *param_2;
  FUN_0038dba0(local_44);
  local_44[0] = &PTR_FUN_0038de90_1_00466f00;
  iVar1 = FUN_0038dfa8(local_44,param_1 + 0x1c);
  if (iVar1 != 0) {
    FUN_0038dc38(local_44,&DAT_00413c64,4);
    FUN_0038e144(local_44,uVar4);
    FUN_0038e144(local_44,uVar5);
    iVar3 = ((uVar2 & 0xfff) >> 3) + 1;
    FUN_0038e144(local_44,iVar3 * 8);
    uVar2 = iVar3 * uVar4 + 1 & 0xfffffffe;
    FUN_0038e144(local_44,uVar2 * uVar5);
    FUN_0038e144(local_44,1);
    FUN_0038e144(local_44,0);
    FUN_0038e144(local_44,0);
    if (0 < (int)uVar5) {
      uVar4 = 0;
      do {
        FUN_0038dc38(local_44,param_2[0xc] * uVar4 + param_2[4],uVar2);
        uVar4 = uVar4 + 1;
      } while (uVar5 != uVar4);
    }
    FUN_0038dd98(local_44);
  }
  FUN_0038de90(local_44);
  return iVar1;
}

