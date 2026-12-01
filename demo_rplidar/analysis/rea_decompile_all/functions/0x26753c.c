// rea decompile_all
// name: FUN_0026753c
// address: 0x26753c
// body: available
// range: 0x26753c-0x26757f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026753c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined **ppuVar5;
  bool bVar6;
  
  iVar4 = 1;
  uVar1 = FUN_002615fc(param_1,&DAT_003ed098,4,param_4,param_4);
  FUN_0025e2a0(param_1,uVar1);
  puVar3 = &DAT_003edff4;
  ppuVar5 = &PTR_s_break_00462b64;
  while( true ) {
    iVar2 = FUN_00261628(param_1,puVar3);
    FUN_0025e2a0(param_1,iVar2);
    bVar6 = iVar4 == 0x16;
    *(char *)(iVar2 + 6) = (char)iVar4;
    iVar4 = iVar4 + 1;
    if (bVar6) break;
    puVar3 = *ppuVar5;
    ppuVar5 = ppuVar5 + 1;
  }
  return;
}

