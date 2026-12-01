
void FUN_000ffcac(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = *(float *)(param_1 + 0x104);
  fVar2 = tanf(fVar6);
  fVar2 = -1.0 / fVar2;
  fVar3 = sinf(fVar6);
  fVar5 = *(float *)(param_1 + 0x114);
  fVar4 = *(float *)(param_1 + 0x110);
  fVar3 = *(float *)(param_1 + 0x108) / fVar3;
  fVar1 = fVar2 * fVar2;
  fVar6 = fVar1 + 1.0;
  *(float *)(param_1 + 0x110) =
       (fVar2 * *(float *)(param_1 + 0x10c) + fVar4 * fVar1 + fVar3) / fVar6;
  *(float *)(param_1 + 0x10c) =
       ((*(float *)(param_1 + 0x10c) + fVar2 * fVar4) - fVar2 * fVar3) / fVar6;
  *(float *)(param_1 + 0x114) =
       ((fVar5 + fVar2 * *(float *)(param_1 + 0x118)) - fVar2 * fVar3) / fVar6;
  *(float *)(param_1 + 0x118) =
       (fVar2 * fVar5 + *(float *)(param_1 + 0x118) * fVar1 + fVar3) / fVar6;
  return;
}

