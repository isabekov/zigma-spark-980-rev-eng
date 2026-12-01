// rea decompile_all
// name: FUN_001fb948
// address: 0x1fb948
// body: available
// range: 0x1fb948-0x1fb9cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x001fb99a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_001fb948(float param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  
  iVar1 = *param_3;
  uVar4 = param_3[1] - iVar1;
  if (0x2f < uVar4) {
    iVar2 = *param_2;
    if (0xf < param_2[1] - iVar2) {
      iVar5 = 0;
      while( true ) {
        puVar3 = (undefined8 *)(iVar2 + iVar5 * 0x10);
        uVar7 = *puVar3;
        fVar6 = (float)uVar7;
        iVar1 = FUN_001fb638(fVar6,(int)((ulonglong)uVar7 >> 0x20),(int)puVar3[1],iVar1,
                             (int)uVar4 >> 4);
        if (iVar1 == 0) {
          FUN_001fb938(*param_2 + iVar5 * 0x10,param_3);
          if (param_1 < fVar6) {
            *param_4 = iVar5;
            return 1;
          }
        }
        iVar2 = *param_2;
        iVar5 = iVar5 + 1;
        if (param_2[1] - iVar2 >> 4 <= iVar5) break;
        iVar1 = *param_3;
        uVar4 = param_3[1] - iVar1;
      }
    }
  }
  return 0;
}

