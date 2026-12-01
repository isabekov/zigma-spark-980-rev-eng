// rea decompile_all
// name: FUN_002398c8
// address: 0x2398c8
// body: available
// range: 0x2398c8-0x239ad5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002398c8(int param_1,int param_2,int param_3,int param_4,uint *param_5,uint *param_6,
            uint *param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint in_fpscr;
  undefined4 uVar9;
  undefined4 extraout_s1;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float fVar16;
  double dVar15;
  double dVar17;
  double dVar18;
  double dVar19;
  uint local_80;
  uint local_74;
  uint local_70;
  uint local_6c [2];
  
  local_74 = (uint)(*(ushort *)(param_2 + 0x26) >> 1);
  local_70 = (uint)(*(ushort *)(param_2 + 0x2c) >> 1);
  local_6c[0] = (uint)(*(ushort *)(param_2 + 0x1c) >> 1);
  iVar4 = (uint)*(ushort *)(param_2 + 4) * 0x8000;
  iVar5 = *(int *)(param_1 +
                  ((uint)*(ushort *)(param_2 + 0x1c) *
                   (uint)*(ushort *)(param_2 + 0x2c) * (uint)*(ushort *)(param_2 + 0x26) >> 1) * 4);
  uVar9 = FUN_002397b0(param_2,param_3,param_4,&local_74,&local_70,local_6c);
  uVar2 = (uint)*(ushort *)(param_2 + 0x1c);
  dVar19 = (double)VectorUnsignedToFloat(iVar4 - iVar5,(byte)(in_fpscr >> 0x16) & 3);
  dVar19 = dVar19 * (double)CONCAT44(extraout_s1,uVar9);
  if (uVar2 != 0) {
    uVar3 = (uint)*(ushort *)(param_2 + 0x26);
    iVar5 = 0;
    local_80 = 0;
    do {
      if (uVar3 != 0) {
        uVar2 = (uint)*(ushort *)(param_2 + 0x2c);
        uVar6 = 0;
        do {
          if (uVar2 != 0) {
            uVar3 = 0;
            piVar8 = (int *)(param_1 + iVar5 * 4);
LAB_0023996a:
            do {
              uVar7 = uVar3;
              iVar5 = iVar5 + 1;
              dVar17 = (double)VectorUnsignedToFloat(iVar4 - *piVar8,(byte)(in_fpscr >> 0x16) & 3);
              uVar3 = in_fpscr & 0xfffffff | (uint)(dVar17 < dVar19) << 0x1f |
                      (uint)(dVar17 == dVar19) << 0x1e;
              in_fpscr = uVar3 | (uint)(NAN(dVar17) || NAN(dVar19)) << 0x1c;
              bVar1 = (byte)(uVar3 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar16 = (float)VectorUnsignedToFloat
                                          ((uint)*(ushort *)(param_2 + 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
                dVar10 = pow(1.1,(double)(200.0 / fVar16));
                dVar11 = pow(1.5,(double)(200.0 / fVar16));
                dVar14 = (double)VectorSignedToFloat(local_80,(byte)(in_fpscr >> 0x16) & 3);
                dVar18 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x18),
                                                     (byte)(in_fpscr >> 0x16) & 3);
                dVar15 = (double)VectorUnsignedToFloat
                                           (*(undefined4 *)(param_2 + 0x20),
                                            (byte)(in_fpscr >> 0x16) & 3);
                dVar13 = (double)VectorSignedToFloat(uVar6 - (*(ushort *)(param_2 + 0x26) >> 1),
                                                     (byte)(in_fpscr >> 0x16) & 3);
                dVar12 = (double)VectorSignedToFloat(uVar7 - (*(ushort *)(param_2 + 0x2c) >> 1),
                                                     (byte)(in_fpscr >> 0x16) & 3);
                uVar2 = in_fpscr & 0xfffffff | (uint)(dVar11 < 50.0) << 0x1f |
                        (uint)(dVar11 == 50.0) << 0x1e;
                uVar3 = uVar2 | (uint)NAN(dVar11) << 0x1c;
                if (50.0 < dVar10) {
                  dVar10 = 50.0;
                }
                bVar1 = (byte)(uVar2 >> 0x18);
                if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar3 >> 0x1c) & 1)) {
                  dVar11 = 50.0;
                }
                dVar12 = hypot(dVar12 * *(double *)(param_4 + 0x10),
                               dVar13 * *(double *)(param_4 + 0x10));
                dVar11 = dVar12 * *(double *)(param_3 + 0x10) * dVar10 +
                         ABS(dVar18 * 7.450580596923828e-09 +
                             dVar15 * 7.450580596923828e-09 * dVar14) * *(double *)(param_3 + 0x18)
                         * dVar11;
                dVar11 = exp(-(dVar11 * dVar11));
                dVar17 = dVar17 * dVar11;
                uVar2 = (uint)*(ushort *)(param_2 + 0x2c);
                uVar3 = uVar3 & 0xfffffff | (uint)(dVar17 < dVar19) << 0x1f |
                        (uint)(dVar17 == dVar19) << 0x1e;
                in_fpscr = uVar3 | (uint)(NAN(dVar17) || NAN(dVar19)) << 0x1c;
                bVar1 = (byte)(uVar3 >> 0x18);
                if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  local_6c[0] = local_80;
                  uVar3 = uVar7 + 1;
                  piVar8 = piVar8 + 1;
                  dVar19 = dVar17;
                  local_74 = uVar6;
                  local_70 = uVar7;
                  if (uVar2 <= uVar7 + 1) break;
                  goto LAB_0023996a;
                }
              }
              uVar3 = uVar7 + 1;
              piVar8 = piVar8 + 1;
            } while (uVar7 + 1 < uVar2);
            uVar3 = (uint)*(ushort *)(param_2 + 0x26);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar3);
        uVar2 = (uint)*(ushort *)(param_2 + 0x1c);
      }
      local_80 = local_80 + 1;
    } while (local_80 < uVar2);
  }
  dVar11 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  dVar17 = (double)VectorSignedToFloat((uint)*(ushort *)(param_2 + 4),(byte)(in_fpscr >> 0x16) & 3);
  *param_5 = local_74;
  dVar17 = (dVar11 - dVar19) / dVar17;
  *param_6 = local_70;
  *param_7 = local_6c[0];
  fVar16 = (float)FUN_00206da8(param_4,(uint)(0.0 < dVar17) * (int)(longlong)dVar17 & 0xffff);
  return SUB84((double)fVar16,0);
}

