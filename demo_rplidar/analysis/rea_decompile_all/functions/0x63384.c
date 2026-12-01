// rea decompile_all
// name: FUN_00063384
// address: 0x63384
// body: available
// range: 0x63384-0x6344d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00063384(undefined4 param_1,int *param_2,float *param_3)

{
  uint uVar1;
  byte bVar2;
  int *__s;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  
  __s = operator_new(0x5a0);
  memset(__s,0,0x5a0);
  memset(param_3,0,0x5a0);
  iVar9 = 0;
  iVar7 = *param_2 + 100;
  iVar8 = (param_2[1] - *param_2 >> 2) * -0x55555555;
  if (iVar8 != 0) {
    do {
      pfVar6 = *(float **)(iVar7 + -0x60);
      pfVar3 = *(float **)(iVar7 + -100);
      HintPreloadData(iVar7);
      pfVar5 = param_3;
      piVar4 = __s;
      if ((uint)((int)pfVar6 - (int)pfVar3) >> 2 != 0) {
        do {
          fVar10 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          uVar1 = in_fpscr & 0xfffffff | (uint)(fVar10 < 0.0) << 0x1f |
                  (uint)(fVar10 == 0.0) << 0x1e;
          in_fpscr = uVar1 | (uint)NAN(fVar10) << 0x1c;
          bVar2 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar11 = *pfVar5;
            *piVar4 = *piVar4 + 1;
            *pfVar5 = fVar11 + fVar10;
          }
          pfVar5 = pfVar5 + 1;
          piVar4 = piVar4 + 1;
        } while (pfVar6 != pfVar3);
      }
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar9 != iVar8);
  }
  piVar4 = __s + -1;
  do {
    piVar4 = piVar4 + 1;
    if (0 < *piVar4) {
      fVar10 = (float)VectorSignedToFloat(*piVar4,(byte)(in_fpscr >> 0x16) & 3);
      *param_3 = *param_3 / fVar10;
    }
    param_3 = param_3 + 1;
  } while (__s + 0x167 != piVar4);
  operator_delete(__s);
  return;
}

