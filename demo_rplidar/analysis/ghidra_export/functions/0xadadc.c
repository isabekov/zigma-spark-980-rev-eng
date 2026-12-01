
void FUN_000adadc(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  ostream *poVar3;
  undefined4 auStack_18 [2];
  
  puVar1 = (undefined1 *)(FUN_00060c94());
  uVar2 = FUN_001723c0((int)((int)puVar1));
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x4db));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char
            (poVar3,"Relocation::sendMapEmployer(),employer=",0x27);
  std__ostream___M_insert_unsigned_long((ulong)poVar3);
  ceres_24ff84((undefined4 *)(auStack_18));
  FUN_00062648((undefined4)(uVar2));
  return;
}

