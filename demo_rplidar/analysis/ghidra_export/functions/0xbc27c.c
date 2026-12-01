
void FUN_000bc27c(void *param_1)

{
  ostream *poVar1;
  undefined1 *puVar2;
  int *piVar3;
  int local_1c;
  undefined4 auStack_18 [2];
  
  local_1c = 1;
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x538));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std__operator(poVar1,"Relocation::reEmployMap() begin");
  ceres_24ff84((undefined4 *)(auStack_18));
  if (*(char *)((int)param_1 + 0xd6c) != '\0') {
    *(undefined1 *)((int)param_1 + 0xd6c) = 0;
    FUN_000bbe08((void *)(param_1),(undefined4 *)(&local_1c));
    if (local_1c == 0) {
      FUN_000618f8();
      piVar3 = (int *)((int *)FUN_0002a36c());
      (**(code **)(*piVar3 + 0xd0))();
      FUN_0006e61c();
      FUN_000ade58((int)((int)param_1),(undefined1)(0));
    }
    FUN_000627c4((undefined4)(local_1c));
    puVar2 = (undefined1 *)(FUN_0002a36c());
    FUN_00064b78((undefined4)(puVar2),(undefined4)(1),(undefined4)(0));
  }
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x552));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"Relocation::reEmployMap() end,result=",0x25);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(auStack_18));
  return;
}

