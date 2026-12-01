/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 3 and 0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000acbe8(void)

{
  ostream *poVar1;
  undefined8 in_d0;
  double dVar2;
  undefined4 auStack_28 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parameters.cc"),
               (undefined4)(0x11));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"set_extrinsics(",0xf);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, in_d0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  dVar2 = (double)BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  poVar1 = (ostream *)(std__ostream___M_insert_double(dVar2));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_28));
  (*(double *)&DAT_0048f710) = (double)BITCAST(float, in_d0);
  (*(double *)&DAT_0048f718) = dVar2;
  DAT_0048f748 = 0;
  DAT_0048f74c = 0x3ff00000;
  DAT_0048f720 = 0;
  DAT_0048f724 = 0;
  DAT_0048f730 = 0;
  DAT_0048f734 = 0;
  DAT_0048f738 = 0;
  DAT_0048f73c = 0;
  DAT_0048f740 = 0;
  DAT_0048f744 = 0;
  return;
}

