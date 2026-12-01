// rea decompile_all
// name: FUN_0038fb20
// address: 0x38fb20
// body: available
// range: 0x38fb20-0x38fb97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0038fb20(undefined4 *param_1)

{
  FILE *__stream;
  int iVar1;
  int *piVar2;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  uint local_1c;
  
  piVar2 = (int *)*param_1;
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    return 0;
  }
  if ((int)((uint)*(byte *)(piVar2 + 5) << 0x1e) < 0) {
    __stream = *(FILE **)(iVar1 + 0x1a8);
    *(byte *)(piVar2 + 5) = *(byte *)(piVar2 + 5) & 0xfd;
    if (__stream != (FILE *)0x0) {
      *(undefined4 *)(iVar1 + 0x1a8) = 0;
      fclose(__stream);
    }
  }
  local_30 = *piVar2;
  iStack_2c = piVar2[1];
  iStack_28 = piVar2[2];
  iStack_24 = piVar2[3];
  local_20 = piVar2[4];
  local_1c = piVar2[5];
  *param_1 = &local_30;
  FUN_00394f0c(local_30,piVar2);
  if ((local_1c & 1) == 0) {
    FUN_00398ea0();
    return 1;
  }
  FUN_003a5ff4(&local_30,&iStack_2c);
  return 1;
}

