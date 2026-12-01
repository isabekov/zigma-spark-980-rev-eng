
void FUN_0017aa5c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = 0;
  uVar1 = (*(uint *)&DAT_004c66f0);
  puVar7 = (uint *)(&DAT_004c66f0);
  do {
    uVar6 = puVar7[1];
    uVar3 = uVar1 & 0x80000000;
    iVar9 = iVar9 + 8;
    uVar8 = puVar7[2];
    uVar2 = puVar7[3];
    uVar1 = puVar7[8];
    *puVar7 = puVar7[0x18d] ^ (uVar6 & 1) * -0x66f74f21 ^ (uVar6 & 0x7fffffff | uVar3) >> 1;
    puVar7[1] = (uVar8 & 1) * -0x66f74f21 ^ puVar7[0x18e] ^
                (uVar6 & 0x80000000 | uVar8 & 0x7fffffff) >> 1;
    puVar7[2] = (uVar2 & 1) * -0x66f74f21 ^ puVar7[399] ^
                (uVar8 & 0x80000000 | uVar2 & 0x7fffffff) >> 1;
    HintPreloadData(puVar7 + 0x19a);
    puVar7[3] = puVar7[400] ^ (puVar7[4] & 1) * -0x66f74f21 ^
                (uVar2 & 0x80000000 | puVar7[4] & 0x7fffffff) >> 1;
    puVar7[4] = (puVar7[5] & 1) * -0x66f74f21 ^ puVar7[0x191] ^
                (puVar7[4] & 0x80000000 | puVar7[5] & 0x7fffffff) >> 1;
    puVar7[5] = (puVar7[6] & 1) * -0x66f74f21 ^ puVar7[0x192] ^
                (puVar7[5] & 0x80000000 | puVar7[6] & 0x7fffffff) >> 1;
    puVar7[6] = (puVar7[7] & 1) * -0x66f74f21 ^ puVar7[0x193] ^
                (puVar7[6] & 0x80000000 | puVar7[7] & 0x7fffffff) >> 1;
    puVar7[7] = (uVar1 & 1) * -0x66f74f21 ^ puVar7[0x194] ^
                (puVar7[7] & 0x80000000 | uVar1 & 0x7fffffff) >> 1;
    puVar7 = (uint *)(puVar7 + 8);
  } while (iVar9 != 0xe0);
  puVar7 = (uint *)(&DAT_004c6a70);
  do {
    uVar2 = puVar7[1];
    puVar4 = (uint *)(puVar7 + 1);
    *puVar7 = (uVar2 & 1) * -0x66f74f21 ^ puVar7[0x18d] ^
              (uVar2 & 0x7fffffff | uVar1 & 0x80000000) >> 1;
    uVar1 = uVar2;
    puVar7 = (uint *)(puVar4);
  } while (puVar4 != &DAT_004c6a7c);
  iVar9 = 0xe3;
  uVar1 = (*(uint *)&DAT_004c6a7c);
  puVar7 = (uint *)(&DAT_004c66f0);
  do {
    uVar3 = puVar7[0xe4];
    iVar9 = iVar9 + 8;
    uVar2 = puVar7[0xe5];
    uVar6 = puVar7[0xe6];
    puVar7[0xe3] = (uVar3 & 1) * -0x66f74f21 ^ *puVar7 ^
                   (uVar1 & 0x80000000 | uVar3 & 0x7fffffff) >> 1;
    uVar1 = puVar7[0xeb];
    puVar7[0xe4] = puVar7[1] ^ (uVar2 & 1) * -0x66f74f21 ^
                   (uVar2 & 0x7fffffff | uVar3 & 0x80000000) >> 1;
    puVar7[0xe5] = (uVar6 & 1) * -0x66f74f21 ^ puVar7[2] ^
                   (uVar2 & 0x80000000 | uVar6 & 0x7fffffff) >> 1;
    puVar7[0xe6] = (puVar7[0xe7] & 1) * -0x66f74f21 ^ puVar7[3] ^
                   (uVar6 & 0x80000000 | puVar7[0xe7] & 0x7fffffff) >> 1;
    HintPreloadData(puVar7 + 0xf1);
    HintPreloadData(puVar7 + 0xf0);
    puVar7[0xe7] = (puVar7[0xe8] & 1) * -0x66f74f21 ^ puVar7[4] ^
                   (puVar7[0xe7] & 0x80000000 | puVar7[0xe8] & 0x7fffffff) >> 1;
    puVar7[0xe8] = (puVar7[0xe9] & 1) * -0x66f74f21 ^ puVar7[5] ^
                   (puVar7[0xe8] & 0x80000000 | puVar7[0xe9] & 0x7fffffff) >> 1;
    puVar7[0xe9] = (puVar7[0xea] & 1) * -0x66f74f21 ^ puVar7[6] ^
                   (puVar7[0xe9] & 0x80000000 | puVar7[0xea] & 0x7fffffff) >> 1;
    puVar7[0xea] = (uVar1 & 1) * -0x66f74f21 ^ puVar7[7] ^
                   (puVar7[0xea] & 0x80000000 | uVar1 & 0x7fffffff) >> 1;
    puVar7 = (uint *)(puVar7 + 8);
  } while (iVar9 != 0x26b);
  puVar7 = (uint *)((uint *)0x4c6d0c);
  puVar4 = (uint *)(&DAT_004c709c);
  do {
    uVar2 = puVar4[1];
    puVar7 = (uint *)(puVar7 + 1);
    puVar5 = (uint *)(puVar4 + 1);
    *puVar4 = (uVar2 & 1) * -0x66f74f21 ^ *puVar7 ^ (uVar2 & 0x7fffffff | uVar1 & 0x80000000) >> 1;
    puVar4 = (uint *)(puVar5);
    uVar1 = uVar2;
  } while (puVar5 != &DAT_004c70ac);
  (*(undefined4 *)&DAT_004c66e8) = 0;
  (*(uint *)&DAT_004c70ac) = ((*(uint *)&DAT_004c66f0) & 1) * -0x66f74f21 ^ DAT_004c6d20 ^
                 ((*(uint *)&DAT_004c70ac) & 0x80000000 | (*(uint *)&DAT_004c66f0) & 0x7fffffff) >> 1;
  return;
}

