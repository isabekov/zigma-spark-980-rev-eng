// rea decompile_all
// name: FUN_002c2278
// address: 0x2c2278
// body: available
// range: 0x2c2278-0x2c23a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c2278(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  size_t __n;
  int iVar10;
  int iVar11;
  bool bVar12;
  
  if (param_1 == param_2) {
    return;
  }
  piVar9 = param_1 + 5;
  if (piVar9 == param_2) {
    return;
  }
  piVar8 = param_1 + 10;
LAB_002c22ec:
  do {
    iVar10 = piVar8[-5];
    iVar3 = *param_1;
    bVar12 = SBORROW4(iVar10,iVar3);
    iVar1 = iVar10 - iVar3;
    if (iVar10 == iVar3) {
      iVar3 = piVar8[-3];
      iVar2 = param_1[2];
      bVar12 = SBORROW4(iVar3,iVar2);
      iVar1 = iVar3 - iVar2;
      if (iVar3 != iVar2) goto LAB_002c22fa;
      HintPreloadData(piVar8 + 0xd);
      bVar12 = piVar8[-2] < param_1[3];
    }
    else {
LAB_002c22fa:
      if (iVar1 < 0 == bVar12) {
        bVar12 = false;
      }
      else {
        bVar12 = true;
      }
    }
    if (!bVar12) {
      iVar1 = piVar8[-5];
      iVar3 = piVar8[-4];
      iVar2 = piVar8[-3];
      iVar4 = piVar8[-2];
      iVar5 = piVar8[-2];
      iVar11 = piVar8[-3];
      iVar6 = piVar8[-1];
      piVar7 = piVar9;
      do {
        bVar12 = iVar10 < piVar7[-5];
        if ((iVar10 == piVar7[-5]) && (bVar12 = iVar11 < piVar7[-3], iVar11 == piVar7[-3])) {
          if (piVar7[-2] <= iVar5) goto LAB_002c2366;
        }
        else if (!bVar12) goto LAB_002c2366;
        *piVar7 = piVar7[-5];
        piVar7[1] = piVar7[-4];
        piVar7[2] = piVar7[-3];
        piVar7[3] = piVar7[-2];
        piVar7[4] = piVar7[-1];
        piVar7 = piVar7 + -5;
      } while( true );
    }
    __n = (int)piVar9 - (int)param_1;
    iVar1 = piVar8[-5];
    iVar3 = piVar8[-4];
    iVar10 = piVar8[-3];
    iVar2 = piVar8[-2];
    iVar4 = piVar8[-1];
    if (0 < ((int)__n >> 2) * -0x33333333) {
      memmove((void *)((0x14 - __n) + (int)piVar9),(void *)((int)piVar9 - __n),__n);
    }
    piVar9 = piVar9 + 5;
    *param_1 = iVar1;
    param_1[1] = iVar3;
    param_1[2] = iVar10;
    param_1[3] = iVar2;
    bVar12 = param_2 == piVar8;
    param_1[4] = iVar4;
    piVar8 = piVar8 + 5;
    if (bVar12) {
      return;
    }
  } while( true );
LAB_002c2366:
  piVar9 = piVar9 + 5;
  *piVar7 = iVar1;
  piVar7[1] = iVar3;
  piVar7[2] = iVar2;
  piVar7[3] = iVar4;
  bVar12 = param_2 == piVar8;
  piVar7[4] = iVar6;
  piVar8 = piVar8 + 5;
  if (bVar12) {
    return;
  }
  goto LAB_002c22ec;
}

