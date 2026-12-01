// rea decompile_all
// name: FUN_00392960
// address: 0x392960
// body: available
// range: 0x392960-0x392c8d inclusive
// range: 0x392ca0-0x392deb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00392960(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint in_fpscr;
  double dVar18;
  double dVar19;
  double dVar20;
  int local_fc;
  int local_f8;
  int local_f4;
  int *local_f0;
  
  uVar16 = 8 - param_3;
  iVar11 = 4 << (uVar16 & 0xff);
  iVar13 = 1 << (uVar16 & 0xff);
  local_f4 = 1 << (0xfU - param_3 & 0xff);
  iVar6 = FUN_00394e9c(param_1,iVar11);
  *param_2 = iVar6;
  if (iVar13 != 0) {
    iVar12 = (1 << (0x10U - param_3 & 0xff)) + -1;
    local_f8 = (0xefff10 << (uVar16 & 0xff)) + local_f4;
    iVar17 = 0xffff << (uVar16 & 0xff);
    local_fc = 0;
    local_f0 = (int *)(iVar6 + -4);
    do {
      iVar6 = FUN_00394e7c(param_1,0x200);
      local_f0 = local_f0 + 1;
      *local_f0 = iVar6;
      iVar7 = FUN_003925cc(param_4);
      if (iVar7 == 0) {
        if (param_3 == 0) {
          iVar7 = 0;
          iVar15 = iVar6 + 0x2e;
          sVar4 = (short)local_fc;
          do {
            iVar7 = iVar7 + 0x10;
            *(short *)(iVar15 + -0x2c) = sVar4 + 0x100;
            *(short *)(iVar15 + -0x2a) = sVar4 + 0x200;
            *(short *)(iVar15 + -0x26) = sVar4 + 0x400;
            *(short *)(iVar15 + -0x28) = sVar4 + 0x300;
            *(short *)(iVar15 + -0x24) = sVar4 + 0x500;
            *(short *)(iVar15 + -0x20) = sVar4 + 0x700;
            *(short *)(iVar15 + -0x22) = sVar4 + 0x600;
            *(short *)(iVar15 + -0x1c) = sVar4 + 0x900;
            *(short *)(iVar15 + -0x1e) = sVar4 + 0x800;
            *(short *)(iVar15 + -0x2e) = sVar4;
            *(short *)(iVar15 + -0x1a) = sVar4 + 0xa00;
            sVar1 = sVar4 + 0xd00;
            *(short *)(iVar15 + -0x18) = sVar4 + 0xb00;
            sVar2 = sVar4 + 0xe00;
            *(short *)(iVar15 + -0x16) = sVar4 + 0xc00;
            sVar3 = sVar4 + 0xf00;
            sVar4 = sVar4 + 0x1000;
            HintPreloadData(iVar15);
            *(short *)(iVar15 + -0x14) = sVar1;
            *(short *)(iVar15 + -0x12) = sVar2;
            *(short *)(iVar15 + -0x10) = sVar3;
            iVar15 = iVar15 + 0x20;
          } while (iVar7 != 0xf0);
          uVar10 = 0x8000 - local_f8;
          puVar9 = (undefined2 *)(iVar6 + 0x1de);
          do {
            puVar9 = puVar9 + 1;
            *puVar9 = (short)uVar10;
            uVar10 = (uVar10 & 0xffff) + 0x100;
          } while ((undefined2 *)(iVar6 + 0x1fe) != puVar9);
        }
        else {
          iVar7 = 0;
          puVar9 = (undefined2 *)(iVar6 + 0x14);
          iVar15 = local_f4;
          do {
            uVar5 = __aeabi_uidiv(iVar15,iVar12);
            puVar9[-10] = uVar5;
            HintPreloadData(puVar9);
            uVar5 = __aeabi_uidiv(iVar15 + iVar17,iVar12);
            puVar9[-9] = uVar5;
            iVar7 = iVar7 + 0x10;
            uVar5 = __aeabi_uidiv(iVar15 + (2 << (uVar16 & 0xff)) * 0xffff,iVar12);
            puVar9[-8] = uVar5;
            uVar5 = __aeabi_uidiv(iVar15 + (3 << (uVar16 & 0xff)) * 0xffff,iVar12);
            puVar9[-7] = uVar5;
            uVar5 = __aeabi_uidiv(iVar15 + iVar11 * 0xffff,iVar12);
            puVar9[-6] = uVar5;
            uVar5 = __aeabi_uidiv(iVar15 + (5 << (uVar16 & 0xff)) * 0xffff,iVar12);
            puVar9[-5] = uVar5;
            uVar5 = __aeabi_uidiv(iVar15 + (6 << (uVar16 & 0xff)) * 0xffff,iVar12);
            puVar9[-4] = uVar5;
            uVar5 = __aeabi_uidiv(iVar15 + (7 << (uVar16 & 0xff)) * 0xffff,iVar12);
            puVar9[-3] = uVar5;
            uVar5 = __aeabi_uidiv(iVar15 + (8 << (uVar16 & 0xff)) * 0xffff,iVar12);
            puVar9[-2] = uVar5;
            uVar5 = __aeabi_uidiv(iVar15 + (9 << (uVar16 & 0xff)) * 0xffff,iVar12);
            puVar9[-1] = uVar5;
            uVar5 = __aeabi_uidiv(iVar15 + (10 << (uVar16 & 0xff)) * 0xffff,iVar12);
            *puVar9 = uVar5;
            uVar5 = __aeabi_uidiv(iVar15 + (0xb << (uVar16 & 0xff)) * 0xffff,iVar12);
            puVar9[1] = uVar5;
            uVar5 = __aeabi_uidiv(iVar15 + (0xc << (uVar16 & 0xff)) * 0xffff,iVar12);
            puVar9[2] = uVar5;
            uVar5 = __aeabi_uidiv(iVar15 + (0xd << (uVar16 & 0xff)) * 0xffff,iVar12);
            puVar9[3] = uVar5;
            uVar5 = __aeabi_uidiv(iVar15 + (0xe << (uVar16 & 0xff)) * 0xffff,iVar12);
            puVar9[4] = uVar5;
            iVar8 = iVar15 + (0xf << (uVar16 & 0xff)) * 0xffff;
            iVar15 = iVar15 + (0x10 << (uVar16 & 0xff)) * 0xffff;
            uVar5 = __aeabi_uidiv(iVar8,iVar12);
            puVar9[5] = uVar5;
            puVar9 = puVar9 + 0x10;
          } while (iVar7 != 0xf0);
          puVar9 = (undefined2 *)(iVar6 + 0x1de);
          iVar7 = local_f8;
          do {
            uVar5 = __aeabi_uidiv(iVar7,iVar12);
            puVar9 = puVar9 + 1;
            *puVar9 = uVar5;
            iVar7 = iVar7 + iVar17;
          } while (puVar9 != (undefined2 *)(iVar6 + 0x1fe));
        }
      }
      else {
        psVar14 = (short *)(iVar6 + -2);
        dVar19 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
        dVar20 = (double)VectorUnsignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
        iVar7 = local_fc;
        do {
          dVar18 = (double)VectorUnsignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          dVar18 = pow(dVar18 / dVar20,dVar19 * 1e-05);
          dVar18 = floor(dVar18 * 65535.0 + 0.5);
          psVar14 = psVar14 + 1;
          *psVar14 = (ushort)(0.0 < dVar18) * (short)(longlong)dVar18;
          iVar7 = iVar7 + iVar13;
        } while ((short *)(iVar6 + 0x1fe) != psVar14);
      }
      local_fc = local_fc + 1;
      local_f8 = local_f8 + 0xffff;
      local_f4 = local_f4 + 0xffff;
    } while (iVar13 != local_fc);
  }
  return;
}

