// rea decompile_all
// name: FUN_000a33a8
// address: 0xa33a8
// body: available
// range: 0xa33a8-0xa357d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a33a8(undefined4 param_1,float *param_2,int param_3,undefined2 *param_4)

{
  float *pfVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  ostream *poVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_60;
  float local_5c;
  float local_58 [5];
  float local_44;
  float local_40;
  float local_3c;
  
  if (param_3 < 0x2e) {
    fVar16 = (float)FUN_000a2ae0();
    fVar16 = fVar16 / 2000.0 + 0.05;
    if (0 < param_3) {
      puVar11 = param_4;
      do {
        iVar13 = 0;
        pfVar14 = param_2;
        pfVar15 = local_58;
        do {
          iVar13 = iVar13 + 1;
          pfVar1 = pfVar14 + 1;
          pfVar14 = pfVar14 + 2;
          iVar10 = iVar13;
          if (iVar13 == 4) {
            iVar10 = 0;
          }
          fVar19 = param_2[iVar10 * 2 + 1];
          fVar18 = param_2[iVar10 * 2 + 2];
          fVar17 = atan2f(fVar18 - *pfVar14,fVar19 - *pfVar1);
          sincosf(fVar17,&local_5c,&local_60);
          *pfVar15 = fVar19 + (local_60 - local_5c) * fVar16;
          pfVar15[1] = fVar18 + (local_60 + local_5c) * fVar16;
          pfVar15 = pfVar15 + 2;
        } while (iVar13 != 4);
        puVar12 = puVar11 + 0x18;
        uVar2 = (undefined2)(int)(local_58[4] * 100.0);
        uVar7 = (undefined2)(int)(local_44 * 100.0);
        uVar8 = (undefined2)(int)(local_40 * 100.0);
        uVar3 = (undefined2)(int)(local_3c * 100.0);
        fVar17 = *param_2;
        uVar4 = (undefined2)(int)(local_58[0] * 100.0);
        puVar11[8] = uVar2;
        puVar11[0xc] = uVar2;
        uVar2 = (undefined2)(int)(local_58[1] * 100.0);
        uVar5 = (undefined2)(int)(local_58[2] * 100.0);
        uVar6 = (undefined2)(int)(local_58[3] * 100.0);
        *(float *)(puVar11 + 4) = fVar17;
        *(float *)(puVar11 + 10) = fVar17;
        puVar11[3] = uVar6;
        puVar11[7] = uVar6;
        *(float *)(puVar11 + 0x10) = fVar17;
        *(float *)(puVar11 + 0x16) = fVar17;
        puVar11[9] = uVar7;
        puVar11[0xd] = uVar7;
        puVar11[0xe] = uVar8;
        puVar11[0x12] = uVar8;
        puVar11[0xf] = uVar3;
        puVar11[0x13] = uVar3;
        *puVar11 = uVar4;
        puVar11[0x14] = uVar4;
        puVar11[1] = uVar2;
        puVar11[0x15] = uVar2;
        puVar11[2] = uVar5;
        puVar11[6] = uVar5;
        puVar11 = puVar12;
        param_2 = param_2 + 9;
      } while (puVar12 != param_4 + param_3 * 0x18);
      return;
    }
  }
  else {
    FUN_0024f8a8(local_58,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
                 ,0xcd);
    poVar9 = (ostream *)FUN_0024ffcc(local_58);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"count exceed",0xc);
    FUN_0024ff84(local_58);
  }
  return;
}

