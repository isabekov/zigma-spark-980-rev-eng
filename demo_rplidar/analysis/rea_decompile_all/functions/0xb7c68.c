// rea decompile_all
// name: FUN_000b7c68
// address: 0xb7c68
// body: available
// range: 0xb7c68-0xb7e2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000b7c68(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ostream *poVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 local_61;
  int *local_60;
  int *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  int local_50 [3];
  int local_44;
  int local_40;
  int local_3c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  iVar3 = FUN_00205c38(param_3);
  if (iVar3 == 0) {
    FUN_0024f8a8(local_50,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                 0x418);
    poVar6 = (ostream *)FUN_0024ffcc(local_50);
    std::operator<<(poVar6," empty gridmap");
    FUN_0024ff84(local_50);
  }
  else {
    FUN_000b3e80(&local_5c,param_3);
    piVar2 = local_5c;
    if (param_4 != 0) {
      FUN_002057f8(local_5c);
    }
    if (local_5c != (int *)0x0) {
      (**(code **)(*local_5c + 0x10))(&local_60,local_5c);
      piVar1 = local_60;
      iVar11 = local_60[0xc];
      iVar10 = local_60[0xd];
      local_5c = (int *)0x0;
      local_58 = (undefined1 *)0x0;
      local_54 = (undefined1 *)0x0;
      FUN_0002daec(&local_5c,iVar10 * iVar11);
      iVar3 = piVar1[0xd];
      local_50[2] = piVar1[0xc] + -1;
      local_44 = iVar3 + -1;
      local_50[0] = 0;
      local_50[1] = 0;
      local_40 = 0;
      local_3c = 0;
      do {
        if ((local_40 == 0) && (iVar3 == local_3c)) {
          dVar13 = *(double *)(piVar1 + 8);
          dVar14 = *(double *)(piVar1 + 10);
          dVar16 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
          piVar7 = (int *)*param_1;
          dVar15 = (double)(float)*(double *)(piVar1 + 4);
          param_1[0xf] = (float)*(double *)(piVar1 + 4);
          uVar8 = param_1[1];
          uVar9 = param_1[2];
          param_1[0xd] = iVar11;
          param_1[0xe] = iVar10;
          *param_1 = local_5c;
          param_1[1] = local_58;
          param_1[2] = local_54;
          param_1[0xb] = (float)(dVar14 / dVar15);
          param_1[0xc] = (float)(dVar16 - dVar13 / dVar15);
          local_5c = piVar7;
          local_58 = (undefined1 *)uVar8;
          local_54 = (undefined1 *)uVar9;
          if (piVar7 != (int *)0x0) {
            operator_delete(piVar7);
          }
          if (local_60 != (int *)0x0) {
            (**(code **)(*local_60 + 4))();
          }
          (**(code **)(*piVar2 + 4))(piVar2);
          return param_1;
        }
        iVar4 = FUN_00203720(piVar1,&local_40);
        if (iVar4 == 0) {
          local_61 = 0x80;
          if (local_58 == local_54) goto LAB_000b7d68;
LAB_000b7d38:
          if (local_58 != (undefined1 *)0x0) {
            *local_58 = local_61;
          }
          local_58 = local_58 + 1;
        }
        else {
          fVar12 = (float)FUN_00206d50(piVar1,&local_40);
          lVar5 = lround((1.0 - (double)fVar12) * 255.0);
          local_61 = (undefined1)lVar5;
          if (local_58 != local_54) goto LAB_000b7d38;
LAB_000b7d68:
          FUN_00033be4(&local_5c,&local_61);
        }
        if (local_40 < local_50[2]) {
          local_40 = local_40 + 1;
        }
        else {
          local_3c = local_3c + 1;
          local_40 = local_50[0];
        }
      } while( true );
    }
  }
  return param_1;
}

