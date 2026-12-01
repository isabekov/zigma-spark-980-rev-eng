// rea decompile_all
// name: FUN_001f34ac
// address: 0x1f34ac
// body: available
// range: 0x1f34ac-0x1f36ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f34ac(uint param_1,float *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  int local_14;
  
  if ((param_1 & 0x3fffff) == 0) {
    fVar4 = (float)FUN_000a2ae0();
    *param_2 = fVar4 / 2000.0;
    param_2[1] = 0.0;
  }
  else {
    for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
      if ((param_1 & *(uint *)(&DAT_00470f10 + local_14 * 0xc)) != 0) {
        if ((param_1 & 0x248240) != 0) {
          fVar4 = (float)FUN_000a2ae0();
          *param_2 = fVar4 / 2000.0;
          param_2[1] = 0.0;
          return;
        }
        if ((DAT_004d17bc._1_1_ & 0x40) == 0) {
          uVar1 = (int)*(short *)(&DAT_00470f14 + local_14 * 0xc) >> 0x1f;
          iVar3 = (int)*(short *)(&DAT_00470f16 + local_14 * 0xc);
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if ((int)(((int)*(short *)(&DAT_00470f14 + local_14 * 0xc) ^ uVar1) - uVar1) < iVar3) {
            cVar2 = (char)*(undefined2 *)(&DAT_00470f14 + local_14 * 0xc);
          }
          else {
            cVar2 = (char)*(undefined2 *)(&DAT_00470f16 + local_14 * 0xc);
          }
        }
        else {
          cVar2 = (char)(((int)*(short *)(&DAT_00470f16 + local_14 * 0xc) +
                         (int)*(short *)(&DAT_00470f14 + local_14 * 0xc)) / 2);
        }
        fVar4 = (float)VectorSignedToFloat((int)cVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar4 = cosf((fVar4 * 3.1415927) / 180.0);
        fVar5 = (float)FUN_000a2ae0();
        *param_2 = ABS(fVar4) * (fVar5 / 2000.0);
        fVar4 = (float)VectorSignedToFloat((int)cVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar4 = sinf((fVar4 * 3.1415927) / 180.0);
        fVar5 = (float)FUN_000a2ae0();
        param_2[1] = fVar4 * (fVar5 / 2000.0);
        return;
      }
    }
  }
  return;
}

