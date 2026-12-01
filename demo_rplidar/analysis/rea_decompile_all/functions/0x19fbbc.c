// rea decompile_all
// name: FUN_0019fbbc
// address: 0x19fbbc
// body: available
// range: 0x19f3c4-0x19fbb1 inclusive
// range: 0x19fbbc-0x19fbc5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019fbbc(uint *param_1,uint *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  uint *puVar27;
  byte bVar28;
  byte bVar29;
  uint *puVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  uint uVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte bVar38;
  uint uVar39;
  uint local_a0;
  uint local_9c;
  uint local_94;
  uint local_90;
  uint local_88;
  uint local_84;
  
  puVar16 = param_2 + 2;
  if ((((uint)param_1 | (uint)param_2) & 7) == 0 && (puVar16 <= param_1 || param_1 + 2 <= param_2))
  {
    uVar20 = param_1[1];
    *param_2 = *param_2 ^ *param_1;
    param_2[1] = uVar20 ^ param_2[1];
    uVar20 = param_1[3];
    param_2[2] = param_1[2] ^ param_2[2];
    param_2[3] = uVar20 ^ param_2[3];
  }
  else {
    *(byte *)param_2 = (byte)*param_1 ^ (byte)*param_2;
    *(byte *)((int)param_2 + 1) = *(byte *)((int)param_1 + 1) ^ *(byte *)((int)param_2 + 1);
    *(byte *)((int)param_2 + 2) = *(byte *)((int)param_1 + 2) ^ *(byte *)((int)param_2 + 2);
    *(byte *)((int)param_2 + 3) = *(byte *)((int)param_1 + 3) ^ *(byte *)((int)param_2 + 3);
    *(byte *)(param_2 + 1) = (byte)param_1[1] ^ (byte)param_2[1];
    *(byte *)((int)param_2 + 5) = *(byte *)((int)param_1 + 5) ^ *(byte *)((int)param_2 + 5);
    *(byte *)((int)param_2 + 6) = *(byte *)((int)param_1 + 6) ^ *(byte *)((int)param_2 + 6);
    *(byte *)((int)param_2 + 7) = *(byte *)((int)param_1 + 7) ^ *(byte *)((int)param_2 + 7);
    *(byte *)(param_2 + 2) = (byte)param_1[2] ^ (byte)param_2[2];
    *(byte *)((int)param_2 + 9) = *(byte *)((int)param_1 + 9) ^ *(byte *)((int)param_2 + 9);
    *(byte *)((int)param_2 + 10) = *(byte *)((int)param_1 + 10) ^ *(byte *)((int)param_2 + 10);
    *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_1 + 0xb) ^ *(byte *)((int)param_2 + 0xb);
    *(byte *)(param_2 + 3) = (byte)param_1[3] ^ (byte)param_2[3];
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_1 + 0xd) ^ *(byte *)((int)param_2 + 0xd);
    *(byte *)((int)param_2 + 0xe) = *(byte *)((int)param_1 + 0xe) ^ *(byte *)((int)param_2 + 0xe);
    *(byte *)((int)param_2 + 0xf) = *(byte *)((int)param_1 + 0xf) ^ *(byte *)((int)param_2 + 0xf);
  }
  local_84 = (uint)*(byte *)((int)param_2 + 7);
  uVar21 = (uint)(byte)param_2[1];
  local_9c = (uint)*(byte *)((int)param_2 + 1);
  uVar13 = (uint)*(byte *)((int)param_2 + 0xb);
  uVar17 = (uint)*(byte *)((int)param_2 + 5);
  uVar14 = (uint)*(byte *)((int)param_2 + 0xf);
  uVar23 = (uint)*(byte *)((int)param_2 + 0xe);
  local_94 = (uint)*(byte *)((int)param_2 + 2);
  local_88 = (uint)*(byte *)((int)param_2 + 3);
  local_90 = (uint)*(byte *)((int)param_2 + 6);
  uVar39 = (uint)(byte)*param_2;
  uVar22 = (uint)(byte)param_2[3];
  uVar35 = (uint)*(byte *)((int)param_2 + 9);
  uVar20 = (uint)*(byte *)((int)param_2 + 0xd);
  uVar18 = (uint)*(byte *)((int)param_2 + 10);
  local_a0 = (uint)(byte)param_2[2];
  pbVar36 = (byte *)((int)param_1 + 0x2f);
  do {
    bVar34 = (&DAT_003e0ff4)[uVar21];
    bVar10 = (&DAT_003e0ff4)[uVar17];
    bVar1 = (&DAT_003e0ff4)[uVar39];
    bVar32 = (&DAT_003e0ff4)[uVar22];
    bVar2 = (&DAT_003e0ff4)[uVar20];
    bVar38 = (&DAT_003e0ff4)[local_a0];
    bVar3 = (&DAT_003e0ff4)[local_9c];
    bVar11 = (&DAT_003e0ff4)[uVar35];
    bVar7 = bVar1 ^ bVar10;
    bVar6 = bVar32 ^ bVar3;
    bVar4 = (&DAT_003e0ff4)[local_94];
    HintPreloadData(pbVar36);
    pbVar37 = pbVar36 + 0x10;
    bVar5 = (&DAT_003e0ff4)[local_90];
    bVar12 = (&DAT_003e0ff4)[uVar18];
    bVar31 = (&DAT_003e0ff4)[uVar23];
    bVar29 = (&DAT_003e0ff4)[local_88];
    bVar19 = (&DAT_003e0ff4)[local_84];
    bVar26 = (&DAT_003e0ff4)[uVar13];
    bVar24 = (&DAT_003e0ff4)[uVar14];
    bVar33 = bVar12 ^ bVar24;
    bVar15 = bVar34 ^ bVar11;
    bVar25 = bVar33 ^ bVar7;
    bVar9 = ((char)bVar7 >> 7) * -0x1b ^ bVar7 << 1 ^ bVar1 ^ bVar25;
    bVar7 = bVar29 ^ bVar31;
    *(byte *)param_2 = bVar9;
    bVar8 = bVar38 ^ bVar2;
    bVar28 = bVar24 ^ bVar25 ^ ((char)(bVar1 ^ bVar24) >> 7) * -0x1b ^ (bVar1 ^ bVar24) << 1;
    bVar1 = bVar4 ^ bVar19;
    *(byte *)((int)param_2 + 3) = bVar28;
    bVar24 = bVar10 ^ bVar25 ^ ((char)(bVar10 ^ bVar12) >> 7) * -0x1b ^ (bVar10 ^ bVar12) << 1;
    bVar10 = bVar5 ^ bVar26;
    *(byte *)((int)param_2 + 1) = bVar24;
    bVar33 = ((char)bVar33 >> 7) * -0x1b ^ bVar33 << 1 ^ bVar25 ^ bVar12;
    *(byte *)((int)param_2 + 2) = bVar33;
    bVar12 = bVar15 ^ bVar7;
    bVar15 = ((char)bVar15 >> 7) * -0x1b ^ bVar15 << 1 ^ bVar12 ^ bVar34;
    *(byte *)(param_2 + 1) = bVar15;
    bVar25 = ((char)(bVar34 ^ bVar29) >> 7) * -0x1b ^ (bVar34 ^ bVar29) << 1 ^ bVar12 ^ bVar29;
    *(byte *)((int)param_2 + 7) = bVar25;
    bVar29 = bVar31 ^ bVar12 ^ ((char)bVar7 >> 7) * -0x1b ^ bVar7 << 1;
    *(byte *)((int)param_2 + 6) = bVar29;
    bVar11 = bVar12 ^ bVar11 ^ ((char)(bVar11 ^ bVar31) >> 7) * -0x1b ^ (bVar11 ^ bVar31) << 1;
    bVar34 = bVar8 ^ bVar1;
    *(byte *)((int)param_2 + 5) = bVar11;
    bVar12 = ((char)bVar8 >> 7) * -0x1b ^ bVar8 << 1 ^ bVar34 ^ bVar38;
    *(byte *)(param_2 + 2) = bVar12;
    bVar31 = bVar34 ^ bVar19 ^ ((char)(bVar19 ^ bVar38) >> 7) * -0x1b ^ (bVar19 ^ bVar38) << 1;
    *(byte *)((int)param_2 + 0xb) = bVar31;
    bVar38 = ((char)bVar1 >> 7) * -0x1b ^ bVar1 << 1 ^ bVar4 ^ bVar34;
    *(byte *)((int)param_2 + 10) = bVar38;
    bVar1 = bVar6 ^ bVar10;
    bVar19 = ((char)bVar6 >> 7) * -0x1b ^ bVar6 << 1 ^ bVar1 ^ bVar32;
    bVar26 = ((char)(bVar32 ^ bVar26) >> 7) * -0x1b ^ (bVar32 ^ bVar26) << 1 ^ bVar1 ^ bVar26;
    bVar32 = bVar1 ^ bVar5 ^ ((char)bVar10 >> 7) * -0x1b ^ bVar10 << 1;
    *(byte *)(param_2 + 3) = bVar19;
    *(byte *)((int)param_2 + 0xf) = bVar26;
    *(byte *)((int)param_2 + 0xe) = bVar32;
    bVar34 = ((char)(bVar2 ^ bVar4) >> 7) * -0x1b ^ (bVar2 ^ bVar4) << 1 ^ bVar34 ^ bVar2;
    bVar10 = ((char)(bVar3 ^ bVar5) >> 7) * -0x1b ^ (bVar3 ^ bVar5) << 1 ^ bVar1 ^ bVar3;
    *(byte *)((int)param_2 + 9) = bVar34;
    *(byte *)((int)param_2 + 0xd) = bVar10;
    bVar9 = bVar9 ^ pbVar36[-0x1f];
    uVar39 = (uint)bVar9;
    *(byte *)param_2 = bVar9;
    bVar24 = bVar24 ^ pbVar36[-0x1e];
    local_9c = (uint)bVar24;
    *(byte *)((int)param_2 + 1) = bVar24;
    bVar33 = bVar33 ^ pbVar36[-0x1d];
    local_94 = (uint)bVar33;
    *(byte *)((int)param_2 + 2) = bVar33;
    bVar28 = bVar28 ^ pbVar36[-0x1c];
    local_88 = (uint)bVar28;
    *(byte *)((int)param_2 + 3) = bVar28;
    bVar15 = pbVar36[-0x1b] ^ bVar15;
    uVar21 = (uint)bVar15;
    *(byte *)(param_2 + 1) = bVar15;
    bVar11 = pbVar36[-0x1a] ^ bVar11;
    uVar17 = (uint)bVar11;
    *(byte *)((int)param_2 + 5) = bVar11;
    bVar29 = pbVar36[-0x19] ^ bVar29;
    local_90 = (uint)bVar29;
    *(byte *)((int)param_2 + 6) = bVar29;
    bVar25 = pbVar36[-0x18] ^ bVar25;
    local_84 = (uint)bVar25;
    *(byte *)((int)param_2 + 7) = bVar25;
    bVar12 = pbVar36[-0x17] ^ bVar12;
    local_a0 = (uint)bVar12;
    *(byte *)(param_2 + 2) = bVar12;
    bVar34 = bVar34 ^ pbVar36[-0x16];
    uVar35 = (uint)bVar34;
    *(byte *)((int)param_2 + 9) = bVar34;
    bVar38 = pbVar36[-0x15] ^ bVar38;
    uVar18 = (uint)bVar38;
    *(byte *)((int)param_2 + 10) = bVar38;
    bVar31 = pbVar36[-0x14] ^ bVar31;
    uVar13 = (uint)bVar31;
    *(byte *)((int)param_2 + 0xb) = bVar31;
    bVar19 = bVar19 ^ pbVar36[-0x13];
    uVar22 = (uint)bVar19;
    *(byte *)(param_2 + 3) = bVar19;
    bVar10 = bVar10 ^ pbVar36[-0x12];
    uVar20 = (uint)bVar10;
    *(byte *)((int)param_2 + 0xd) = bVar10;
    bVar32 = bVar32 ^ pbVar36[-0x11];
    uVar23 = (uint)bVar32;
    *(byte *)((int)param_2 + 0xe) = bVar32;
    bVar26 = pbVar36[-0x10] ^ bVar26;
    uVar14 = (uint)bVar26;
    *(byte *)((int)param_2 + 0xf) = bVar26;
    pbVar36 = pbVar37;
  } while (pbVar37 != (byte *)((int)param_1 + 0xbf));
  puVar27 = param_1 + 0x28;
  bVar34 = (&DAT_003e0ff4)[local_a0];
  puVar30 = puVar16;
  if (puVar27 < puVar16) {
    puVar30 = (uint *)0x0;
  }
  bVar10 = (&DAT_003e0ff4)[uVar22];
  if (puVar16 <= puVar27) {
    puVar30 = (uint *)0x1;
  }
  bVar1 = (&DAT_003e0ff4)[uVar21];
  if (param_1 + 0x2a <= param_2) {
    puVar30 = (uint *)((uint)puVar30 | 1);
  }
  bVar2 = (&DAT_003e0ff4)[uVar35];
  uVar21 = (uint)puVar30 & 1;
  bVar38 = (&DAT_003e0ff4)[local_9c];
  bVar32 = (&DAT_003e0ff4)[uVar17];
  if ((((uint)puVar27 | (uint)param_2) & 7) != 0) {
    uVar21 = 0;
  }
  bVar3 = (&DAT_003e0ff4)[uVar20];
  bVar11 = (&DAT_003e0ff4)[uVar18];
  bVar4 = (&DAT_003e0ff4)[uVar23];
  bVar5 = (&DAT_003e0ff4)[local_94];
  bVar12 = (&DAT_003e0ff4)[local_90];
  bVar31 = (&DAT_003e0ff4)[local_88];
  *(undefined *)param_2 = (&DAT_003e0ff4)[uVar39];
  *(byte *)((int)param_2 + 1) = bVar32;
  bVar29 = (&DAT_003e0ff4)[local_84];
  *(byte *)((int)param_2 + 5) = bVar2;
  *(byte *)((int)param_2 + 10) = bVar5;
  bVar5 = (&DAT_003e0ff4)[uVar13];
  *(byte *)((int)param_2 + 0xe) = bVar12;
  *(byte *)((int)param_2 + 2) = bVar11;
  bVar2 = (&DAT_003e0ff4)[uVar14];
  *(byte *)((int)param_2 + 6) = bVar4;
  *(byte *)((int)param_2 + 7) = bVar31;
  *(byte *)(param_2 + 1) = bVar1;
  *(byte *)((int)param_2 + 0xb) = bVar29;
  *(byte *)((int)param_2 + 0xf) = bVar5;
  *(byte *)(param_2 + 2) = bVar34;
  *(byte *)((int)param_2 + 3) = bVar2;
  *(byte *)(param_2 + 3) = bVar10;
  *(byte *)((int)param_2 + 0xd) = bVar38;
  *(byte *)((int)param_2 + 9) = bVar3;
  if (uVar21 == 0) {
    *(byte *)param_2 = (byte)*param_2 ^ (byte)param_1[0x28];
    *(byte *)((int)param_2 + 1) = bVar32 ^ *(byte *)((int)param_1 + 0xa1);
    *(byte *)((int)param_2 + 2) = bVar11 ^ *(byte *)((int)param_1 + 0xa2);
    *(byte *)((int)param_2 + 3) = bVar2 ^ *(byte *)((int)param_1 + 0xa3);
    *(byte *)(param_2 + 1) = (byte)param_2[1] ^ (byte)param_1[0x29];
    *(byte *)((int)param_2 + 5) = *(byte *)((int)param_1 + 0xa5) ^ *(byte *)((int)param_2 + 5);
    *(byte *)((int)param_2 + 6) = *(byte *)((int)param_1 + 0xa6) ^ *(byte *)((int)param_2 + 6);
    *(byte *)((int)param_2 + 7) = *(byte *)((int)param_1 + 0xa7) ^ *(byte *)((int)param_2 + 7);
    *(byte *)(param_2 + 2) = (byte)param_1[0x2a] ^ (byte)param_2[2];
    *(byte *)((int)param_2 + 9) = *(byte *)((int)param_1 + 0xa9) ^ *(byte *)((int)param_2 + 9);
    *(byte *)((int)param_2 + 10) = *(byte *)((int)param_1 + 0xaa) ^ *(byte *)((int)param_2 + 10);
    *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_1 + 0xab) ^ *(byte *)((int)param_2 + 0xb);
    *(byte *)(param_2 + 3) = (byte)param_1[0x2b] ^ (byte)param_2[3];
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_1 + 0xad) ^ *(byte *)((int)param_2 + 0xd);
    *(byte *)((int)param_2 + 0xe) = *(byte *)((int)param_1 + 0xae) ^ *(byte *)((int)param_2 + 0xe);
    *(byte *)((int)param_2 + 0xf) = *(byte *)((int)param_1 + 0xaf) ^ *(byte *)((int)param_2 + 0xf);
    return;
  }
  uVar20 = param_1[0x29];
  *param_2 = param_1[0x28] ^ *param_2;
  param_2[1] = uVar20 ^ param_2[1];
  uVar20 = param_1[0x2b];
  param_2[2] = param_1[0x2a] ^ param_2[2];
  param_2[3] = uVar20 ^ param_2[3];
  return;
}

