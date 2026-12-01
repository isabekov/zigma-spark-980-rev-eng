// rea decompile_all
// name: FUN_000a31d0
// address: 0xa31d0
// body: available
// range: 0xa31d0-0xa3389 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a31d0(undefined4 param_1,undefined4 *param_2,int param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  ostream *poVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_38;
  float local_34;
  undefined1 auStack_30 [8];
  
  if (param_3 < 0x2e) {
    fVar12 = (float)FUN_000a2ae0();
    fVar12 = fVar12 / 2000.0 + 0.05;
    if (0 < param_3) {
      puVar9 = param_4;
      do {
        puVar10 = puVar9 + 0x18;
        fVar13 = atan2f((float)param_2[4] - (float)param_2[2],(float)param_2[3] - (float)param_2[1])
        ;
        sincosf(fVar13,&local_34,&local_38);
        fVar16 = (float)param_2[3];
        fVar15 = (float)param_2[4];
        fVar18 = (float)param_2[1];
        fVar17 = (float)param_2[2];
        fVar19 = (local_38 + local_34) * fVar12;
        fVar13 = (local_34 - local_38) * fVar12;
        fVar14 = (local_38 - local_34) * fVar12;
        uVar11 = *param_2;
        uVar1 = (undefined2)(int)((fVar19 + fVar16) * 100.0);
        uVar6 = (undefined2)(int)((fVar19 + fVar15) * 100.0);
        *puVar9 = uVar1;
        puVar9[0x14] = uVar1;
        uVar1 = (undefined2)(int)((fVar18 - fVar19) * 100.0);
        uVar7 = (undefined2)(int)((fVar13 + fVar15) * 100.0);
        uVar2 = (undefined2)(int)((fVar14 + fVar16) * 100.0);
        uVar3 = (undefined2)(int)((fVar17 - fVar19) * 100.0);
        uVar4 = (undefined2)(int)((fVar17 - fVar13) * 100.0);
        uVar5 = (undefined2)(int)((fVar18 - fVar14) * 100.0);
        *(undefined4 *)(puVar9 + 4) = uVar11;
        *(undefined4 *)(puVar9 + 10) = uVar11;
        *(undefined4 *)(puVar9 + 0x10) = uVar11;
        *(undefined4 *)(puVar9 + 0x16) = uVar11;
        puVar9[3] = uVar6;
        puVar9[7] = uVar6;
        puVar9[8] = uVar1;
        puVar9[0xc] = uVar1;
        puVar9[0xf] = uVar3;
        puVar9[0x13] = uVar3;
        puVar9[1] = uVar7;
        puVar9[0x15] = uVar7;
        puVar9[2] = uVar2;
        puVar9[6] = uVar2;
        puVar9[9] = uVar4;
        puVar9[0xd] = uVar4;
        puVar9[0xe] = uVar5;
        puVar9[0x12] = uVar5;
        puVar9 = puVar10;
        param_2 = param_2 + 5;
      } while (puVar10 != param_4 + param_3 * 0x18);
      return;
    }
  }
  else {
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
                 ,0xb4);
    poVar8 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar8,"count exceed",0xc);
    FUN_0024ff84(auStack_30);
  }
  return;
}

