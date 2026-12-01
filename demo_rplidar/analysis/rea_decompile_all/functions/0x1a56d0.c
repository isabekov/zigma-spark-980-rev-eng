// rea decompile_all
// name: FUN_001a56d0
// address: 0x1a56d0
// body: available
// range: 0x1a56d0-0x1a587f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001a56d0(undefined4 *param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  bool bVar1;
  longlong lVar2;
  byte bVar3;
  void *__s;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double local_d0;
  double local_c8;
  uint local_c0;
  uint local_bc;
  undefined8 local_b8 [4];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  uVar4 = *param_3;
  uVar7 = param_3[2];
  uVar5 = param_3[3];
  memset(local_b8,0,0x20);
  local_70 = &local_90;
  local_6c = &local_68;
  local_98 = 0x42ff0000;
  local_b8[0] = 0x406fe00000000000;
  local_64 = 0;
  local_68 = 0;
  local_8c = 0;
  local_90 = 0;
  local_94 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = 0;
  local_88 = 0;
  local_84 = 0;
  local_74 = 0;
  local_c0 = uVar7;
  local_bc = uVar5;
  FUN_00284354(&local_98,2,&local_c0,uVar4 & 0xfff);
  FUN_0029c3c0(&local_98,local_b8);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  __s = operator_new(0xb40);
  *param_1 = __s;
  param_1[2] = (int)__s + 0xb40;
  memset(__s,0,0xb40);
  iVar6 = 0x168;
  dVar8 = 0.0;
  dVar15 = (double)VectorSignedToFloat(*param_4,(byte)(in_fpscr >> 0x16) & 3);
  param_1[1] = (int)__s + 0xb40;
  dVar9 = dVar8;
  dVar10 = 1.0;
  do {
    dVar14 = 0.0;
    do {
      dVar13 = dVar15 + dVar10 * dVar14;
      in_fpscr = in_fpscr & 0xfffffff;
      uVar4 = in_fpscr | (uint)(dVar13 < 0.0) << 0x1f | (uint)(dVar13 == 0.0) << 0x1e;
      uVar5 = uVar4 | (uint)NAN(dVar13) << 0x1c;
      bVar3 = (byte)(uVar4 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar5 >> 0x1c) & 1)) {
        dVar12 = (double)VectorSignedToFloat(param_3[2],(byte)(uVar5 >> 0x16) & 3);
        uVar5 = in_fpscr;
        if (dVar13 < dVar12) {
          dVar12 = (double)VectorSignedToFloat(param_4[1],(byte)(in_fpscr >> 0x16) & 3);
          dVar12 = dVar12 + dVar9 * dVar14;
          uVar4 = in_fpscr | (uint)(dVar12 < 0.0) << 0x1f | (uint)(dVar12 == 0.0) << 0x1e;
          uVar5 = uVar4 | (uint)NAN(dVar12) << 0x1c;
          bVar3 = (byte)(uVar4 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar5 >> 0x1c) & 1)) {
            dVar11 = (double)VectorSignedToFloat(param_3[3],(byte)(uVar5 >> 0x16) & 3);
            uVar5 = in_fpscr;
            if (((dVar12 < dVar11) &&
                (*(char *)(*(int *)param_3[0xb] * (int)(longlong)dVar13 + param_3[4] +
                          (int)(longlong)dVar12) == '\0')) && (dVar14 < 90000001.0)) {
              uVar4 = in_fpscr | (uint)(dVar14 < 90000000.0) << 0x1f |
                      (uint)(dVar14 == 90000000.0) << 0x1e;
              in_fpscr = uVar4 | (uint)NAN(dVar14) << 0x1c;
              bVar3 = (byte)(uVar4 >> 0x18);
              if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                dVar14 = dVar14 * 3.0;
                goto LAB_001a582a;
              }
              break;
            }
          }
        }
      }
      dVar14 = dVar14 + 1.0;
      in_fpscr = uVar5 & 0xfffffff;
    } while (dVar14 < 1000000.0);
    dVar14 = 30.0;
LAB_001a582a:
    bVar1 = 0.0 < dVar8;
    lVar2 = (longlong)dVar8;
    iVar6 = iVar6 + -1;
    dVar8 = dVar8 + 1.0;
    *(double *)((int)__s + (uint)bVar1 * (int)lVar2 * 8) = dVar14;
    if (iVar6 == 0) {
      FUN_00050150(&local_98);
      return param_1;
    }
    sincos(dVar8 * 0.017453292500000002,&local_c8,&local_d0);
    dVar9 = local_c8;
    dVar10 = local_d0;
  } while( true );
}

