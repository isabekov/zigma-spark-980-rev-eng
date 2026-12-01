// rea decompile_all
// name: FUN_002a3fdc
// address: 0x2a3fdc
// body: available
// range: 0x2a3fdc-0x2a4195 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a3fdc(double *param_1,int param_2,int param_3)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  float fVar8;
  
  if (param_3 == 4) {
    iVar5 = (param_2 + 1) / 2;
    if (1 < iVar5) {
      if (iVar5 < 6) {
        iVar3 = 1;
      }
      else {
        iVar3 = 1;
        pdVar1 = param_1 + param_2;
        pdVar2 = param_1 + 0xd;
        do {
          iVar3 = iVar3 + 4;
          HintPreloadData(pdVar2);
          *(undefined4 *)(pdVar1 + -1) = *(undefined4 *)((int)pdVar2 + -100);
          *(float *)((int)pdVar1 + -4) = -*(float *)(pdVar2 + -0xc);
          *(undefined4 *)(pdVar1 + -2) = *(undefined4 *)((int)pdVar2 + -0x5c);
          *(float *)((int)pdVar1 + -0xc) = -*(float *)(pdVar2 + -0xb);
          *(undefined4 *)(pdVar1 + -3) = *(undefined4 *)((int)pdVar2 + -0x54);
          *(float *)((int)pdVar1 + -0x14) = -*(float *)(pdVar2 + -10);
          *(undefined4 *)(pdVar1 + -4) = *(undefined4 *)((int)pdVar2 + -0x4c);
          *(float *)((int)pdVar1 + -0x1c) = -*(float *)(pdVar2 + -9);
          pdVar1 = pdVar1 + -4;
          pdVar2 = pdVar2 + 4;
        } while (iVar3 != (iVar5 - 6U & 0xfffffffc) + 5);
      }
      pdVar2 = param_1 + iVar3;
      pdVar1 = param_1 + (param_2 - iVar3);
      do {
        iVar3 = iVar3 + 1;
        *(undefined4 *)pdVar1 = *(undefined4 *)((int)pdVar2 + -4);
        fVar8 = *(float *)pdVar2;
        pdVar2 = pdVar2 + 1;
        *(float *)((int)pdVar1 + 4) = -fVar8;
        pdVar1 = pdVar1 + -1;
      } while (iVar3 < iVar5);
    }
    if (-1 < param_2 << 0x1f) {
      puVar4 = (undefined4 *)((int)param_1 + param_2 * 4);
      param_2 = param_2 + -1;
      puVar4[1] = 0;
      *puVar4 = puVar4[-1];
    }
    if (1 < param_2) {
      memmove(param_1 + 1,(void *)((int)param_1 + 4),(param_2 + 0x3fffffff) * 4);
    }
    *(undefined4 *)((int)param_1 + 4) = 0;
    return;
  }
  iVar5 = (param_2 + 1) / 2;
  if (1 < iVar5) {
    if (iVar5 < 4) {
      iVar3 = 1;
    }
    else {
      iVar3 = 1;
      pdVar1 = param_1 + param_2 * 2;
      pdVar2 = param_1;
      do {
        uVar6 = *(undefined4 *)((int)pdVar2 + 0xc);
        iVar3 = iVar3 + 2;
        HintPreloadData(pdVar2 + 0x16);
        *(undefined4 *)(pdVar1 + -2) = *(undefined4 *)(pdVar2 + 1);
        *(undefined4 *)((int)pdVar1 + -0xc) = uVar6;
        pdVar1[-1] = -pdVar2[2];
        uVar6 = *(undefined4 *)((int)pdVar2 + 0x1c);
        *(undefined4 *)(pdVar1 + -4) = *(undefined4 *)(pdVar2 + 3);
        *(undefined4 *)((int)pdVar1 + -0x1c) = uVar6;
        pdVar1[-3] = -pdVar2[4];
        pdVar1 = pdVar1 + -4;
        pdVar2 = pdVar2 + 4;
      } while (iVar3 != (iVar5 - 4U & 0xfffffffe) + 3);
    }
    pdVar2 = param_1 + iVar3 * 2;
    pdVar1 = param_1 + (param_2 - iVar3) * 2;
    do {
      uVar6 = *(undefined4 *)((int)pdVar2 + -4);
      iVar3 = iVar3 + 1;
      *(undefined4 *)pdVar1 = *(undefined4 *)(pdVar2 + -1);
      *(undefined4 *)((int)pdVar1 + 4) = uVar6;
      dVar7 = *pdVar2;
      pdVar2 = pdVar2 + 2;
      pdVar1[1] = -dVar7;
      pdVar1 = pdVar1 + -2;
    } while (iVar3 < iVar5);
  }
  if (-1 < param_2 << 0x1f) {
    pdVar1 = param_1 + param_2;
    param_2 = param_2 + -1;
    *(undefined4 *)(pdVar1 + 1) = 0;
    *(undefined4 *)((int)pdVar1 + 0xc) = 0;
    *(undefined4 *)pdVar1 = *(undefined4 *)(pdVar1 + -1);
    *(undefined4 *)((int)pdVar1 + 4) = *(undefined4 *)((int)pdVar1 + -4);
  }
  if (1 < param_2) {
    memmove(param_1 + 2,param_1 + 1,(param_2 + 0x1fffffff) * 8);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  return;
}

