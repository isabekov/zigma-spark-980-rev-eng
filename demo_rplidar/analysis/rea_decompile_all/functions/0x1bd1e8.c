// rea decompile_all
// name: FUN_001bd1e8
// address: 0x1bd1e8
// body: available
// range: 0x1bd1e8-0x1bd367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bd1e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  
  iVar11 = param_1[4];
  iVar2 = param_1[3];
  uVar3 = iVar11 - iVar2 >> 2;
  if (uVar3 == 0) {
    return;
  }
  iVar8 = 0;
  uVar9 = 0;
LAB_001bd204:
  if (iVar8 == 0 && uVar9 < uVar3) {
    piVar4 = (int *)(iVar2 + uVar9 * 4);
    do {
      iVar8 = *piVar4;
      iVar5 = *(int *)(*(int *)(iVar8 + 0x10) + 8);
      iVar10 = *(int *)(*(int *)(iVar8 + 0xc) + 8);
      if ((iVar5 == 1 && iVar10 == 2) ||
         ((iVar10 == 0 && iVar5 == 1 &&
          (*(float *)(*(int *)(iVar8 + 0xc) + 0x14) < *(float *)(iVar8 + 0x14))))) {
LAB_001bd352:
        *(undefined1 *)(iVar8 + 0x18) = 1;
        uVar9 = uVar9 + 1;
        goto LAB_001bd2a2;
      }
      if (iVar5 == 0 && iVar10 == 2) {
        fVar12 = *(float *)(*(int *)(iVar8 + 0x10) + 0x14);
        if ((fVar12 < *(float *)(iVar8 + 0x14)) ||
           ((fVar12 == 0.0 && (*(float *)(iVar8 + 0x14) == 0.0)))) goto LAB_001bd352;
      }
      uVar9 = uVar9 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar9 < uVar3);
    iVar8 = 0;
  }
LAB_001bd2a2:
  do {
    if (uVar3 <= uVar9) break;
    iVar5 = *(int *)(iVar2 + uVar9 * 4);
    uVar7 = *(uint *)(*(int *)(iVar5 + 0xc) + 8);
    uVar6 = *(uint *)(*(int *)(iVar5 + 0x10) + 8);
    bVar1 = uVar7 == 1;
    if ((((uVar6 & 0xfffffffd) == 0 && bVar1) ||
        (uVar7 = uVar7 & 0xfffffffd, uVar6 == 2 && uVar7 == 0)) || (uVar6 == 1 && bVar1)) {
      *(undefined1 *)(iVar5 + 0x19) = 1;
      if (iVar8 != 0) {
        FUN_001bd154(param_1,iVar8,iVar5,uVar7,param_4);
        for (piVar4 = (int *)*param_1; piVar4 != param_1; piVar4 = (int *)*piVar4) {
          iVar2 = (int)(piVar4 + 2);
          do {
            iVar2 = *(int *)(iVar2 + 0xc);
          } while (piVar4 + 2 != (int *)iVar2);
        }
        iVar8 = *(int *)(iVar8 + 0x10);
        if (*(int *)(*(int *)(iVar8 + 0x10) + 8) == 1) {
          *(undefined1 *)(iVar8 + 0x18) = 1;
          iVar2 = param_1[3];
          iVar11 = param_1[4];
        }
        else {
          iVar11 = param_1[4];
          if (*(int *)(*(int *)(iVar5 + 0xc) + 8) == 2) {
            *(undefined1 *)(iVar5 + 0x18) = 1;
            iVar2 = param_1[3];
            iVar8 = iVar5;
          }
          else {
            iVar8 = 0;
            iVar2 = param_1[3];
          }
        }
      }
      goto LAB_001bd2a8;
    }
    uVar9 = uVar9 + 1;
  } while( true );
  iVar8 = 0;
LAB_001bd2a8:
  uVar9 = uVar9 + 1;
  uVar3 = iVar11 - iVar2 >> 2;
  if (uVar3 <= uVar9) {
    return;
  }
  goto LAB_001bd204;
}

