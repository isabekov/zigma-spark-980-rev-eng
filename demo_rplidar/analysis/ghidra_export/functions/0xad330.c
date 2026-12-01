
void FUN_000ad330(undefined4 *param_1)

{
  float *pfVar1;
  string *this_;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  string *this_00;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  uVar8 = *param_1;
  this_00 = (string *)((string *)(param_1 + 4));
  uVar6 = param_1[1];
  fVar4 = BITCAST(float, param_1[3]);
  uVar2 = param_1[2];
  std____cxx11__string__string((string *)local_40,this_00);
  puVar7 = (undefined4 *)(param_1);
  if (BITCAST(float, param_1[-7]) < fVar4) {
    iVar9 = -0x18 - (int)this_00;
    this_ = (string *)(this_00);
    puVar5 = (undefined4 *)(param_1 + -0x14);
    do {
      uVar10 = puVar5[0x14];
      this_00 = (string *)(this_ + iVar9 + (int)param_1);
      uVar11 = puVar5[0x15];
      puVar7 = (undefined4 *)(puVar5 + 10);
      uVar3 = puVar5[0x16];
      puVar5[0x14] = puVar5[10];
      puVar5[10] = uVar10;
      puVar5[0x15] = puVar5[0xb];
      puVar5[0xb] = uVar11;
      puVar5[0x16] = puVar5[0xc];
      puVar5[0xc] = uVar3;
      puVar5[0x17] = puVar5[0xd];
      std____cxx11__string__operator(this_,this_00);
      pfVar1 = (float *)((float *)(puVar5 + 3));
      this_ = (string *)(this_00);
      puVar5 = (undefined4 *)(puVar5 + -10);
    } while (*pfVar1 < fVar4);
  }
  *puVar7 = uVar8;
  puVar7[3] = fVar4;
  puVar7[1] = uVar6;
  puVar7[2] = uVar2;
  std____cxx11__string__operator(this_00,(string *)local_40);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  return;
}

