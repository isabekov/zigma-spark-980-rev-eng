// rea decompile_all
// name: FUN_00178e08
// address: 0x178e08
// body: available
// range: 0x178e08-0x178fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00178e08(int *param_1,float *param_2,int param_3)

{
  byte bVar1;
  void *__dest;
  size_t __n;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  uint uVar5;
  float fVar7;
  double dVar6;
  float fVar8;
  float fVar9;
  float fVar11;
  double dVar10;
  float __x;
  float __x_00;
  float fVar12;
  
  fVar12 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  __x_00 = *param_2 - fVar12;
  fVar8 = *param_2 + fVar12;
  uVar4 = in_fpscr & 0xfffffff | (uint)(__x_00 == fVar8) << 0x1e;
  uVar5 = uVar4 | (uint)(fVar8 <= __x_00) << 0x1d;
  if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar4 >> 0x1e,0)) {
    dVar10 = 0.0;
    iVar2 = 0;
  }
  else {
    fVar7 = param_2[1];
    iVar3 = 0;
    iVar2 = 0;
    fVar11 = fVar12 + fVar7;
    do {
      __x = fVar7 - fVar12;
      uVar4 = uVar5 & 0xfffffff | (uint)(__x == fVar11) << 0x1e;
      uVar5 = uVar4 | (uint)(fVar11 <= __x) << 0x1d;
      if (!(bool)((byte)(uVar5 >> 0x1d) & 1) || SUB41(uVar4 >> 0x1e,0)) {
        do {
          while( true ) {
            fVar8 = (float)VectorSignedToFloat(param_1[0xd],(byte)(uVar5 >> 0x16) & 3);
            uVar5 = uVar5 & 0xfffffff;
            if ((((__x_00 <= fVar8) && (0.0 <= __x_00)) &&
                (fVar9 = (float)VectorSignedToFloat(param_1[0xe],(byte)(uVar5 >> 0x16) & 3),
                __x <= fVar9)) && (0.0 <= __x)) break;
            __x = __x + 1.0;
            iVar2 = 1;
            uVar5 = uVar5 | (uint)(fVar11 < __x) << 0x1f;
            if (SUB41(uVar5 >> 0x1f,0) != (NAN(fVar11) || NAN(__x))) goto LAB_00178f10;
          }
          if (param_1[1] - *param_1 == 0) {
            __n = 0;
            __dest = (void *)0x0;
          }
          else {
            __dest = operator_new(param_1[1] - *param_1);
            __n = param_1[1] - *param_1;
            if (__n != 0) {
              memmove(__dest,(void *)*param_1,__n);
            }
          }
          fVar7 = floorf(__x);
          fVar11 = floorf(__x_00);
          fVar11 = fVar11 + fVar8 * fVar7;
          fVar8 = (float)VectorUnsignedToFloat(__n,(byte)(uVar5 >> 0x16) & 3);
          uVar5 = uVar5 & 0xfffffff | (uint)(fVar11 < fVar8) << 0x1f;
          uVar4 = uVar5 | (uint)(NAN(fVar11) || NAN(fVar8)) << 0x1c;
          if ((byte)(uVar5 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) {
            if (__dest == (void *)0x0) goto LAB_00178f5e;
            iVar2 = 1;
            operator_delete(__dest);
            fVar7 = param_2[1];
            fVar11 = fVar12 + fVar7;
          }
          else {
            bVar1 = *(byte *)((int)__dest + (int)fVar11);
            if (__dest != (void *)0x0) {
              operator_delete(__dest);
            }
            if (bVar1 < 0x80) {
LAB_00178f5e:
              fVar7 = param_2[1];
              iVar2 = 1;
            }
            else {
              fVar7 = param_2[1];
              if (bVar1 == 0x80) {
                fVar11 = fVar12 + fVar7;
                iVar3 = iVar3 + 1;
                goto LAB_00178ee0;
              }
            }
            fVar11 = fVar12 + fVar7;
          }
LAB_00178ee0:
          __x = __x + 1.0;
          uVar5 = uVar4 & 0xfffffff | (uint)(fVar11 < __x) << 0x1f;
        } while (SUB41(uVar5 >> 0x1f,0) == (NAN(fVar11) || NAN(__x)));
LAB_00178f10:
        fVar8 = *param_2 + fVar12;
      }
      __x_00 = __x_00 + 1.0;
      uVar5 = uVar5 & 0xfffffff | (uint)(fVar8 < __x_00) << 0x1f;
    } while (SUB41(uVar5 >> 0x1f,0) == (NAN(fVar8) || NAN(__x_00)));
    dVar10 = (double)VectorSignedToFloat(iVar3,(byte)(uVar5 >> 0x16) & 3);
  }
  dVar6 = (double)VectorSignedToFloat(param_3 * param_3,(byte)(uVar5 >> 0x16) & 3);
  if ((dVar6 + dVar6) * 1.7 < dVar10) {
    iVar2 = 1;
  }
  return iVar2 + -1;
}

