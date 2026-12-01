// rea decompile_all
// name: FUN_0027cac8
// address: 0x27cac8
// body: available
// range: 0x27cac8-0x27cbf9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027cac8(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5,uint param_6,int *param_7)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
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
        pbVar2 = param_1;
        puVar4 = param_5;
        do {
          pbVar3 = pbVar2 + 4;
          HintPreloadData(puVar4 + 0x1b);
          bVar1 = *pbVar2;
          uVar11 = VectorUnsignedToFloat((uint)pbVar2[1],(byte)(in_fpscr >> 0x16) & 3);
          puVar4[1] = uVar11;
          uVar11 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
          *puVar4 = uVar11;
          bVar1 = pbVar2[2];
          uVar11 = VectorUnsignedToFloat((uint)pbVar2[3],(byte)(in_fpscr >> 0x16) & 3);
          puVar4[3] = uVar11;
          uVar11 = VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
          puVar4[2] = uVar11;
          pbVar2 = pbVar3;
          puVar4 = puVar4 + 4;
        } while (pbVar3 != param_1 + iVar9);
        iVar5 = iVar9;
      }
      if (iVar5 < iVar6) {
        if (-0x7ffffffe < iVar6 && iVar5 + 1 < iVar7) {
          puVar4 = param_5 + iVar5;
          pbVar2 = param_1 + iVar5;
          do {
            HintPreloadData(puVar4 + 0x14);
            iVar10 = iVar5 + 5;
            iVar5 = iVar5 + 4;
            uVar11 = VectorUnsignedToFloat((uint)*pbVar2,(byte)(in_fpscr >> 0x16) & 3);
            *puVar4 = uVar11;
            uVar11 = VectorUnsignedToFloat((uint)pbVar2[1],(byte)(in_fpscr >> 0x16) & 3);
            puVar4[1] = uVar11;
            uVar11 = VectorUnsignedToFloat((uint)pbVar2[2],(byte)(in_fpscr >> 0x16) & 3);
            puVar4[2] = uVar11;
            uVar11 = VectorUnsignedToFloat((uint)pbVar2[3],(byte)(in_fpscr >> 0x16) & 3);
            puVar4[3] = uVar11;
            puVar4 = puVar4 + 4;
            pbVar2 = pbVar2 + 4;
          } while (iVar10 < iVar7);
        }
        puVar4 = param_5 + iVar5;
        pbVar2 = param_1 + iVar5;
        do {
          pbVar3 = pbVar2 + 1;
          uVar11 = VectorUnsignedToFloat((uint)*pbVar2,(byte)(in_fpscr >> 0x16) & 3);
          *puVar4 = uVar11;
          puVar4 = puVar4 + 1;
          pbVar2 = pbVar3;
        } while ((int)pbVar3 - (int)param_1 < iVar6);
      }
      iVar8 = iVar8 + -1;
      param_1 = param_1 + param_2;
      param_5 = (undefined8 *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar8 != 0);
  }
  return;
}

