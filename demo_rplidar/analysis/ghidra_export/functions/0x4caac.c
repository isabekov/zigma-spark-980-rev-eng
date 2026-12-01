
void FUN_0004caac(undefined4 param_1,undefined4 param_2,int param_3,char *param_4)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  ostream *poVar3;
  size_t sVar4;
  
  if (param_3 < 2) {
    puVar2 = (undefined4 *)(operator_new(8));
    ceres_24f8a8((undefined4 *)(puVar2),(undefined4)(param_1),(undefined4)(param_2));
  }
  else {
    puVar1 = (undefined1 *)(FUN_0018ca2c());
    puVar2 = (undefined4 *)(operator_new(8));
    ceres_24f944((undefined4 *)(puVar2),(undefined4)(param_1),(undefined4)(param_2),(undefined4)(0),(undefined4)(puVar1),(char)('\x01'));
  }
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar2)));
  if (param_4 == (char *)0x0) {
    std__ios__clear(poVar3 + *(int *)(*(int *)poVar3 + -0xc),
                    *(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0x14) | 1);
  }
  else {
    sVar4 = strlen(param_4);
    std____ostream_insert_char_std__char_traits_char(poVar3,param_4,sVar4);
  }
  ceres_24ff84((undefined4 *)(puVar2));
  operator_delete_ov2(puVar2,8);
  return;
}

