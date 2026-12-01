// rea decompile_all
// name: FUN_000ad414
// address: 0xad414
// body: available
// range: 0xad414-0xad5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ad414(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  string *psVar12;
  string *psVar13;
  bool bVar14;
  float fVar15;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  if ((param_1 == param_2) || (param_2 == param_1 + 10)) {
    return;
  }
  psVar13 = (string *)(param_1 + 0xe);
  puVar6 = param_1 + 0x14;
LAB_000ad448:
  do {
    fVar15 = (float)puVar6[-7];
    HintPreloadData(puVar6 + 0xd);
    if (fVar15 <= (float)param_1[3]) {
      FUN_000ad330();
    }
    else {
      HintPreloadData(puVar6 + 10);
      uVar10 = puVar6[-10];
      uVar8 = puVar6[-9];
      uVar3 = puVar6[-8];
      std::__cxx11::string::string((string *)local_40,psVar13);
      iVar9 = ((-0x28 - (int)param_1) + (int)puVar6 >> 3) * -0x33333333;
      if (0 < iVar9) {
        puVar7 = puVar6 + -4;
        psVar12 = psVar13;
        do {
          while( true ) {
            puVar11 = puVar7 + -10;
            uVar2 = puVar7[-6];
            uVar4 = puVar7[-0xf];
            puVar7[-6] = puVar7[-0x10];
            puVar7[-0x10] = uVar2;
            puVar7[-0xf] = puVar7[-5];
            puVar1 = (undefined4 *)puVar7[-0xc];
            uVar2 = puVar7[-4];
            puVar7[-5] = uVar4;
            puVar7[-4] = puVar7[-0xe];
            puVar7[-0xe] = uVar2;
            puVar7[-3] = puVar7[-0xd];
            puVar5 = (undefined4 *)puVar7[-2];
            if (puVar1 == puVar11) break;
            if (puVar5 == puVar7) {
              puVar7[-1] = puVar7[-0xb];
              puVar7[-2] = puVar1;
              *puVar7 = puVar7[-10];
            }
            else {
              puVar7[-1] = puVar7[-0xb];
              puVar7[-2] = puVar1;
              uVar2 = *puVar7;
              *puVar7 = puVar7[-10];
              if (puVar5 != (undefined4 *)0x0) {
                puVar7[-0xc] = puVar5;
                puVar7[-10] = uVar2;
                goto LAB_000ad4c6;
              }
            }
            iVar9 = iVar9 + -1;
            puVar7[-0xc] = puVar11;
            psVar12 = psVar12 + -0x28;
            puVar7[-0xb] = 0;
            *(undefined1 *)puVar11 = 0;
            puVar7 = puVar11;
            if (iVar9 == 0) goto LAB_000ad546;
          }
          std::__cxx11::string::_M_assign(psVar12);
          puVar5 = (undefined4 *)puVar7[-0xc];
LAB_000ad4c6:
          iVar9 = iVar9 + -1;
          puVar7[-0xb] = 0;
          psVar12 = psVar12 + -0x28;
          *(undefined1 *)puVar5 = 0;
          puVar7 = puVar11;
        } while (iVar9 != 0);
      }
LAB_000ad546:
      *param_1 = uVar10;
      param_1[1] = uVar8;
      param_1[3] = fVar15;
      param_1[2] = uVar3;
      std::__cxx11::string::operator=((string *)(param_1 + 4),(string *)local_40);
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
        psVar13 = psVar13 + 0x28;
        bVar14 = param_2 == puVar6;
        puVar6 = puVar6 + 10;
        if (bVar14) {
          return;
        }
        goto LAB_000ad448;
      }
    }
    psVar13 = psVar13 + 0x28;
    bVar14 = param_2 == puVar6;
    puVar6 = puVar6 + 10;
    if (bVar14) {
      return;
    }
  } while( true );
}

