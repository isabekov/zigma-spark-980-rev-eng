// rea decompile_all
// name: FUN_00027eb0
// address: 0x27eb0
// body: available
// range: 0x27eb0-0x27f85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00027ec6) */
/* WARNING: Removing unreachable block (ram,0x00027f48) */
/* WARNING: Removing unreachable block (ram,0x00027f4e) */
/* WARNING: Removing unreachable block (ram,0x00027f68) */
/* WARNING: Removing unreachable block (ram,0x00027f7c) */
/* WARNING: Removing unreachable block (ram,0x00027f5a) */
/* WARNING: Removing unreachable block (ram,0x00027f66) */

void FUN_00027eb0(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  puVar2 = DAT_0048eab4;
  do {
    while( true ) {
      if (puVar2 == (void *)0x0) {
        memset(DAT_0048eaac,0,DAT_0048eab0 << 2);
        DAT_0048eab8 = 0;
        DAT_0048eab4 = (undefined4 *)0x0;
        return;
      }
      piVar5 = (int *)puVar2[3];
      puVar6 = (undefined4 *)*puVar2;
      piVar4 = piVar5 + 1;
      if (piVar5 != (int *)0x0) break;
LAB_00027ec8:
      operator_delete(puVar2);
      puVar2 = puVar6;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 1) goto LAB_00027ec8;
    (**(code **)(*piVar5 + 8))(piVar5);
    DataMemoryBarrier(0x1b);
    piVar4 = piVar5 + 2;
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 1) goto LAB_00027ec8;
    (**(code **)(*piVar5 + 0xc))(piVar5);
    operator_delete(puVar2);
    puVar2 = puVar6;
  } while( true );
}

