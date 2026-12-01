// rea decompile_all
// name: FUN_0027cbfc
// address: 0x27cbfc
// body: available
// range: 0x27cbfc-0x27cd2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027cbfc(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5,uint param_6,int *param_7)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  undefined8 uVar11;
  
  iVar6 = *param_7;
  iVar8 = param_7[1];
  if (iVar8 != 0) {
    iVar9 = (iVar6 - 4U & 0xfffffffc) + 4;
    iVar7 = iVar6 + -3;
    do {
      if (iVar7 < 1) {
        iVar5 = 0;
      }
      else {
        pcVar2 = param_1;
        puVar4 = param_5;
        do {
          pcVar3 = pcVar2 + 4;
          HintPreloadData(puVar4 + 0x1b);
          cVar1 = *pcVar2;
          uVar11 = VectorSignedToFloat((int)pcVar2[1],(byte)(in_fpscr >> 0x16) & 3);
          puVar4[1] = uVar11;
          uVar11 = VectorSignedToFloat((int)cVar1,(byte)(in_fpscr >> 0x16) & 3);
          *puVar4 = uVar11;
          cVar1 = pcVar2[2];
          uVar11 = VectorSignedToFloat((int)pcVar2[3],(byte)(in_fpscr >> 0x16) & 3);
          puVar4[3] = uVar11;
          uVar11 = VectorSignedToFloat((int)cVar1,(byte)(in_fpscr >> 0x16) & 3);
          puVar4[2] = uVar11;
          pcVar2 = pcVar3;
          puVar4 = puVar4 + 4;
        } while (pcVar3 != param_1 + iVar9);
        iVar5 = iVar9;
      }
      if (iVar5 < iVar6) {
        if (-0x7ffffffe < iVar6 && iVar5 + 1 < iVar7) {
          puVar4 = param_5 + iVar5;
          pcVar2 = param_1 + iVar5;
          do {
            HintPreloadData(puVar4 + 0x14);
            iVar10 = iVar5 + 5;
            iVar5 = iVar5 + 4;
            uVar11 = VectorSignedToFloat((int)*pcVar2,(byte)(in_fpscr >> 0x16) & 3);
            *puVar4 = uVar11;
            uVar11 = VectorSignedToFloat((int)pcVar2[1],(byte)(in_fpscr >> 0x16) & 3);
            puVar4[1] = uVar11;
            uVar11 = VectorSignedToFloat((int)pcVar2[2],(byte)(in_fpscr >> 0x16) & 3);
            puVar4[2] = uVar11;
            uVar11 = VectorSignedToFloat((int)pcVar2[3],(byte)(in_fpscr >> 0x16) & 3);
            puVar4[3] = uVar11;
            puVar4 = puVar4 + 4;
            pcVar2 = pcVar2 + 4;
          } while (iVar10 < iVar7);
        }
        puVar4 = param_5 + iVar5;
        pcVar2 = param_1 + iVar5;
        do {
          pcVar3 = pcVar2 + 1;
          uVar11 = VectorSignedToFloat((int)*pcVar2,(byte)(in_fpscr >> 0x16) & 3);
          *puVar4 = uVar11;
          puVar4 = puVar4 + 1;
          pcVar2 = pcVar3;
        } while ((int)pcVar3 - (int)param_1 < iVar6);
      }
      iVar8 = iVar8 + -1;
      param_1 = param_1 + param_2;
      param_5 = (undefined8 *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar8 != 0);
  }
  return;
}

