
void FUN_000604e4(int *param_1)

{
  ostream *poVar1;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  undefined4 auStack_18 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.h"),
               (undefined4)(0x226));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"map extra info:version=",0x17);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*param_1));
  std____ostream_insert_char_std__char_traits_char(poVar1,",size=",6);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[1]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",map identify=",0xe);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,",magic=",7);
  local_1c = (char)param_1[0x25];
  poVar1 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar1,&local_1c,1));
  local_1b = *(char *)((int)param_1 + 0x95);
  poVar1 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar1,&local_1b,1));
  local_1a = *(char *)((int)param_1 + 0x96);
  poVar1 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar1,&local_1a,1));
  local_19 = *(char *)((int)param_1 + 0x97);
  poVar1 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar1,&local_19,1));
  std____ostream_insert_char_std__char_traits_char(poVar1,",w=",3);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x29]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",height=",8);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x2a]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",ox=",4);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x2b]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",oy=",4);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x2c]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",show size=",0xb);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x2d]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",vwv=",5);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x32]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",l=",3);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x34]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",line size=",0xb);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x33]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",q=",3);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x37]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",qs=",4);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x36]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",c=",3);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x3a]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",cs=",4);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x39]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",p=",3);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x3d]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",cp=",4);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x3c]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",rv=",4);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x3f]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",rooms=",7);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x41]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",rs=",4);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1[0x40]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",mapname=",9);
  std____ostream_insert_char_std__char_traits_char(poVar1,(char *)param_1[0x56],param_1[0x57]);
  ceres_24ff84((undefined4 *)(auStack_18));
  return;
}

