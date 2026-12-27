#include "ben10_recomp_funcs.92.h"

DEFINE_REX_FUNC(sub_82123010) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32128
	ctx.r31.s64 = -2105540608;
	// lwz r3,-19492(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19492);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8212303c
	if (ctx.cr6.eq) goto loc_8212303C;
	// bl 0x82226d08
	ctx.lr = 0x82123034;
	sub_82226D08(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-19492(r31)
	REX_STORE_U32(ctx.r31.u32 + -19492, ctx.r11.u32);
loc_8212303C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82125518) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32128
	ctx.r31.s64 = -2105540608;
	// lwz r3,-19484(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19484);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8212554c
	if (!ctx.cr6.eq) goto loc_8212554C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82197b50
	ctx.lr = 0x82125540;
	sub_82197B50(ctx, base);
	// stw r3,-19484(r31)
	REX_STORE_U32(ctx.r31.u32 + -19484, ctx.r3.u32);
	// bl 0x82125448
	ctx.lr = 0x82125548;
	sub_82125448(ctx, base);
	// lwz r3,-19484(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19484);
loc_8212554C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8212B568) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8212B570;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// lis r6,-32127
	ctx.r6.s64 = -2105475072;
	// lis r28,-32127
	ctx.r28.s64 = -2105475072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r27,4
	ctx.r27.s64 = 4;
	// lwz r11,-3932(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + -3932);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lwz r10,-3928(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + -3928);
	// li r5,2
	ctx.r5.s64 = 2;
	// rlwinm r31,r11,3,0,28
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r8,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r8.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stw r29,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
	// add r11,r31,r10
	ctx.r11.u64 = ctx.r31.u64 + ctx.r10.u64;
	// li r8,6
	ctx.r8.s64 = 6;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// sthx r8,r31,r10
	REX_STORE_U16(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u16);
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// sth r29,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r29.u16);
	// lwz r11,-3928(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + -3928);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// sth r27,8(r11)
	REX_STORE_U16(ctx.r11.u32 + 8, ctx.r27.u16);
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
	// stw r9,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// sth r29,10(r11)
	REX_STORE_U16(ctx.r11.u32 + 10, ctx.r29.u16);
	// bl 0x82227d58
	ctx.lr = 0x8212B5E0;
	sub_82227D58(ctx, base);
	// lwz r11,-3928(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + -3928);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lhz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8212b640
	if (ctx.cr6.eq) goto loc_8212B640;
	// lis r10,-32128
	ctx.r10.s64 = -2105540608;
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32128
	ctx.r9.s64 = -2105540608;
	// lwz r11,-19448(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -19448);
	// stw r8,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r8.u32);
	// clrlwi r7,r11,31
	ctx.r7.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x8212b62c
	if (!ctx.cr6.eq) goto loc_8212B62C;
	// ori r8,r11,1
	ctx.r8.u64 = ctx.r11.u64 | 1;
	// lis r11,-10540
	ctx.r11.s64 = -690749440;
	// stw r8,-19448(r10)
	REX_STORE_U32(ctx.r10.u32 + -19448, ctx.r8.u32);
	// ori r11,r11,16718
	ctx.r11.u64 = ctx.r11.u64 | 16718;
	// stw r11,-19452(r9)
	REX_STORE_U32(ctx.r9.u32 + -19452, ctx.r11.u32);
	// b 0x8212b630
	goto loc_8212B630;
loc_8212B62C:
	// lwz r11,-19452(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + -19452);
loc_8212B630:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8212b640
	if (!ctx.cr6.eq) goto loc_8212B640;
	// stw r29,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
loc_8212B640:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82131880) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x82131888;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r10,3
	ctx.cr6.Compare<i32>(ctx.r10.s32, 3, ctx.xer);
	// beq cr6,0x821318dc
	if (ctx.cr6.eq) goto loc_821318DC;
	// cmpwi cr6,r10,4
	ctx.cr6.Compare<i32>(ctx.r10.s32, 4, ctx.xer);
	// beq cr6,0x821318dc
	if (ctx.cr6.eq) goto loc_821318DC;
	// cmpwi cr6,r10,5
	ctx.cr6.Compare<i32>(ctx.r10.s32, 5, ctx.xer);
	// beq cr6,0x821318dc
	if (ctx.cr6.eq) goto loc_821318DC;
	// lhz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 36);
	// li r9,0
	ctx.r9.s64 = 0;
	// clrlwi r8,r10,16
	ctx.r8.u64 = ctx.r10.u32 & 0xFFFF;
	// rlwinm r8,r8,0,29,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// sth r8,36(r11)
	REX_STORE_U16(ctx.r11.u32 + 36, ctx.r8.u16);
	// lwz r7,4(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r9,44(r7)
	REX_STORE_U32(ctx.r7.u32 + 44, ctx.r9.u32);
	// bl 0x82131488
	ctx.lr = 0x821318D4;
	sub_82131488(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
loc_821318DC:
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x82134590
	ctx.lr = 0x821318E4;
	sub_82134590(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82131920
	if (!ctx.cr6.eq) goto loc_82131920;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,2
	ctx.r9.s64 = 2;
	// lhz r8,36(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 36);
	// clrlwi r7,r8,16
	ctx.r7.u64 = ctx.r8.u32 & 0xFFFF;
	// rlwinm r7,r7,0,29,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// sth r7,36(r11)
	REX_STORE_U16(ctx.r11.u32 + 36, ctx.r7.u16);
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,44(r6)
	REX_STORE_U32(ctx.r6.u32 + 44, ctx.r10.u32);
	// stb r9,118(r31)
	REX_STORE_U8(ctx.r31.u32 + 118, ctx.r9.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
loc_82131920:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r9,28(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 28);
	// lwz r11,32(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 32);
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// rlwinm r7,r8,2,14,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0x3FFFC;
	// lwzx r10,r7,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r6,23(r28)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r28.u32 + 23);
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x821319b0
	if (ctx.cr6.eq) goto loc_821319B0;
	// li r27,0
	ctx.r27.s64 = 0;
loc_82131950:
	// lwz r11,24(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 24);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r8,28(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 28);
	// lwz r10,32(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 32);
	// lwzx r7,r27,r11
	ctx.r7.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	// lwz r11,8(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// rlwinm r6,r7,2,14,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0x3FFFC;
	// addi r4,r11,40
	ctx.r4.s64 = ctx.r11.s64 + 40;
	// lwzx r11,r6,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// add r29,r11,r10
	ctx.r29.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821337f0
	ctx.lr = 0x82131980;
	sub_821337F0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821319a0
	if (!ctx.cr6.eq) goto loc_821319A0;
	// lbz r11,23(r28)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r28.u32 + 23);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmpw cr6,r26,r11
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82131950
	if (ctx.cr6.lt) goto loc_82131950;
	// b 0x821319b0
	goto loc_821319B0;
loc_821319A0:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r11,136
	ctx.r3.s64 = ctx.r11.s64 + 136;
	// bl 0x82133430
	ctx.lr = 0x821319B0;
	sub_82133430(ctx, base);
loc_821319B0:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r30,r31,172
	ctx.r30.s64 = ctx.r31.s64 + 172;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// addi r3,r11,40
	ctx.r3.s64 = ctx.r11.s64 + 40;
	// bl 0x8212ede8
	ctx.lr = 0x821319C8;
	sub_8212EDE8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// cmpw cr6,r31,r10
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x821319e8
	if (!ctx.cr6.eq) goto loc_821319E8;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f1,52(r11)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r11.u32 + 52, temp.u32);
	// lfs f0,4264(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4264);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,48(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 48, temp.u32);
loc_821319E8:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f0,4(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,148(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f11.f64 = f64(temp.f32);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lfs f10,44(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 44);
	ctx.f10.f64 = f64(temp.f32);
	// fsubs f9,f0,f10
	ctx.f9.f64 = f64(f32(ctx.f0.f64 - ctx.f10.f64));
	// lfs f8,48(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 48);
	ctx.f8.f64 = f64(temp.f32);
	// fsubs f7,f13,f8
	ctx.f7.f64 = f64(f32(ctx.f13.f64 - ctx.f8.f64));
	// lfs f6,40(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 40);
	ctx.f6.f64 = f64(temp.f32);
	// fsubs f5,f12,f6
	ctx.f5.f64 = f64(f32(ctx.f12.f64 - ctx.f6.f64));
	// fmuls f4,f9,f9
	ctx.f4.f64 = f64(f32(ctx.f9.f64 * ctx.f9.f64));
	// fmadds f3,f7,f7,f4
	ctx.f3.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f7.f64, ctx.f4.f64)));
	// fmadds f2,f5,f5,f3
	ctx.f2.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f5.f64, ctx.f3.f64)));
	// fcmpu cr6,f2,f11
	ctx.cr6.Compare(ctx.f2.f64, ctx.f11.f64);
	// bge cr6,0x82131a68
	if (!ctx.cr6.lt) goto loc_82131A68;
	// lbz r9,136(r31)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r31.u32 + 136);
	// li r8,0
	ctx.r8.s64 = 0;
	// lbz r10,116(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 116);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r9,-1
	ctx.r5.s64 = ctx.r9.s64 + -1;
	// addi r4,r10,-1
	ctx.r4.s64 = ctx.r10.s64 + -1;
	// stb r5,136(r31)
	REX_STORE_U8(ctx.r31.u32 + 136, ctx.r5.u8);
	// stb r4,116(r31)
	REX_STORE_U8(ctx.r31.u32 + 116, ctx.r4.u8);
	// lhz r9,36(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 36);
	// clrlwi r7,r9,16
	ctx.r7.u64 = ctx.r9.u32 & 0xFFFF;
	// rlwinm r7,r7,0,29,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// sth r7,36(r11)
	REX_STORE_U16(ctx.r11.u32 + 36, ctx.r7.u16);
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r8,44(r5)
	REX_STORE_U32(ctx.r5.u32 + 44, ctx.r8.u32);
	// stb r6,117(r31)
	REX_STORE_U8(ctx.r31.u32 + 117, ctx.r6.u8);
loc_82131A68:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82140A60) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821dbf08
	ctx.lr = 0x82140A80;
	sub_821DBF08(ctx, base);
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82140a98
	if (ctx.cr6.eq) goto loc_82140A98;
	// bl 0x82197500
	ctx.lr = 0x82140A94;
	sub_82197500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82140A98:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82143BF8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82143C00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,84
	ctx.r3.s64 = 84;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82197b50
	ctx.lr = 0x82143C18;
	sub_82197B50(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82143c38
	if (ctx.cr6.eq) goto loc_82143C38;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821439c0
	ctx.lr = 0x82143C30;
	sub_821439C0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_82143C38:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82146320) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// beq cr6,0x82146378
	if (ctx.cr6.eq) goto loc_82146378;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82146390
	if (!ctx.cr6.eq) goto loc_82146390;
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r5,r3,28
	ctx.r5.s64 = ctx.r3.s64 + 28;
	// addi r4,r3,40
	ctx.r4.s64 = ctx.r3.s64 + 40;
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// bl 0x8219f568
	ctx.lr = 0x82146368;
	sub_8219F568(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82154080
	ctx.lr = 0x82146370;
	sub_82154080(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8214638c
	goto loc_8214638C;
loc_82146378:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82146390
	if (ctx.cr6.eq) goto loc_82146390;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821540b0
	ctx.lr = 0x82146388;
	sub_821540B0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8214638C:
	// stw r11,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_82146390:
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8214A528) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8214A530;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// bl 0x82224c70
	ctx.lr = 0x8214A548;
	sub_82224C70(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r29,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// addi r9,r10,16632
	ctx.r9.s64 = ctx.r10.s64 + 16632;
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// beq cr6,0x8214a58c
	if (ctx.cr6.eq) goto loc_8214A58C;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82405cc0
	ctx.lr = 0x8214A580;
	sub_82405CC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_8214A58C:
	// stw r11,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stw r11,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8214EE60) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,14331
	ctx.r11.s64 = 939196416;
	// ori r10,r11,56628
	ctx.r10.u64 = ctx.r11.u64 | 56628;
	// cmpw cr6,r4,r10
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8214ee9c
	if (ctx.cr6.eq) goto loc_8214EE9C;
	// lis r11,18942
	ctx.r11.s64 = 1241382912;
	// ori r10,r11,41303
	ctx.r10.u64 = ctx.r11.u64 | 41303;
	// cmpw cr6,r4,r10
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8214ee9c
	if (ctx.cr6.eq) goto loc_8214EE9C;
	// bl 0x82224e88
	ctx.lr = 0x8214EE90;
	sub_82224E88(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq cr6,0x8214eea0
	if (ctx.cr6.eq) goto loc_8214EEA0;
loc_8214EE9C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8214EEA0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82152048) {
	REX_FUNC_PROLOGUE();
	// lwz r11,96(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 96);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// b 0x821502b0
	REX_MUSTTAIL return sub_821502B0(ctx, base);
}

DEFINE_REX_FUNC(sub_82152590) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82405324
	ctx.lr = 0x821525A4;
	__savefpr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f31,f2
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f2.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f30,f3
	ctx.f30.f64 = ctx.f3.f64;
	// fmr f29,f4
	ctx.f29.f64 = ctx.f4.f64;
	// lfs f0,2952(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2952);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f28,f1,f0
	ctx.f28.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x82405848
	ctx.lr = 0x821525CC;
	sub_82405848(ctx, base);
	// frsp f27,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f27.f64 = f64(f32(ctx.f1.f64));
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x82405768
	ctx.lr = 0x821525D8;
	sub_82405768(ctx, base);
	// fsubs f11,f29,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f11.f64 = f64(f32(ctx.f29.f64 - ctx.f30.f64));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// frsp f10,f1
	ctx.f10.f64 = f64(f32(ctx.f1.f64));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fadds f9,f30,f29
	ctx.f9.f64 = f64(f32(ctx.f30.f64 + ctx.f29.f64));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// fmuls f8,f30,f29
	ctx.f8.f64 = f64(f32(ctx.f30.f64 * ctx.f29.f64));
	// lfs f12,20576(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20576);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f0,2652(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,4280(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4280);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f0,8(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// stfs f0,12(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// fdivs f7,f27,f10
	ctx.f7.f64 = f64(f32(ctx.f27.f64 / ctx.f10.f64));
	// stfs f0,16(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// fdivs f6,f9,f11
	ctx.f6.f64 = f64(f32(ctx.f9.f64 / ctx.f11.f64));
	// stfs f0,24(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// fmuls f5,f8,f12
	ctx.f5.f64 = f64(f32(ctx.f8.f64 * ctx.f12.f64));
	// stfs f0,28(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f0,32(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stfs f0,36(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f0,48(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// stfs f0,52(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// stfs f13,56(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// stfs f7,20(r31)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// stfs f0,60(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// fdivs f4,f7,f31
	ctx.f4.f64 = f64(f32(ctx.f7.f64 / ctx.f31.f64));
	// stfs f4,0(r31)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// fneg f3,f6
	ctx.f3.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfs f3,40(r31)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// fdivs f2,f5,f11
	ctx.f2.f64 = f64(f32(ctx.f5.f64 / ctx.f11.f64));
	// stfs f2,44(r31)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82405370
	ctx.lr = 0x82152664;
	__restfpr_27(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8215B028) {
	REX_FUNC_PROLOGUE();
	// lis r10,-32128
	ctx.r10.s64 = -2105540608;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lwz r11,-15824(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -15824);
	// lwz r11,88(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r8,376(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 376);
	// beq cr6,0x8215b050
	if (ctx.cr6.eq) goto loc_8215B050;
	// ori r7,r8,32
	ctx.r7.u64 = ctx.r8.u64 | 32;
	// stw r7,376(r11)
	REX_STORE_U32(ctx.r11.u32 + 376, ctx.r7.u32);
	// b 0x8215b05c
	goto loc_8215B05C;
loc_8215B050:
	// rlwinm r7,r8,0,27,25
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// stw r7,376(r11)
	REX_STORE_U32(ctx.r11.u32 + 376, ctx.r7.u32);
	// sth r9,64(r11)
	REX_STORE_U16(ctx.r11.u32 + 64, ctx.r9.u16);
loc_8215B05C:
	// lwz r11,-15824(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -15824);
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 92);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 376);
	// beq cr6,0x8215b088
	if (ctx.cr6.eq) goto loc_8215B088;
	// ori r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 | 32;
	// stw r9,376(r11)
	REX_STORE_U32(ctx.r11.u32 + 376, ctx.r9.u32);
	// blr 
	return;
loc_8215B088:
	// rlwinm r8,r10,0,27,25
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// stw r8,376(r11)
	REX_STORE_U32(ctx.r11.u32 + 376, ctx.r8.u32);
	// sth r9,64(r11)
	REX_STORE_U16(ctx.r11.u32 + 64, ctx.r9.u16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82161520) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r11,26296
	ctx.r10.s64 = ctx.r11.s64 + 26296;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// bl 0x8215fa10
	ctx.lr = 0x8216154C;
	sub_8215FA10(ctx, base);
	// clrlwi r9,r30,31
	ctx.r9.u64 = ctx.r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82161564
	if (ctx.cr6.eq) goto loc_82161564;
	// bl 0x82197500
	ctx.lr = 0x82161560;
	sub_82197500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82161564:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821636F0) {
	REX_FUNC_PROLOGUE();
	// b 0x82163548
	REX_MUSTTAIL return sub_82163548(ctx, base);
}

DEFINE_REX_FUNC(sub_821638A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f31,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f31.f64 = f64(temp.f32);
	// stfs f31,84(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,80(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lbz r8,1889(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 1889);
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x821638ec
	if (!ctx.cr6.eq) goto loc_821638EC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821639b0
	goto loc_821639B0;
loc_821638EC:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lis r8,14269
	ctx.r8.s64 = 935133184;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// ori r8,r8,48165
	ctx.r8.u64 = ctx.r8.u64 | 48165;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r11,24(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// lfs f0,40(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 40);
	ctx.f0.f64 = f64(temp.f32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f13,692(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 692);
	ctx.f13.f64 = f64(temp.f32);
	// fadds f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 + ctx.f13.f64));
	// stfs f12,96(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f11,44(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 44);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,696(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 696);
	ctx.f10.f64 = f64(temp.f32);
	// fadds f9,f11,f10
	ctx.f9.f64 = f64(f32(ctx.f11.f64 + ctx.f10.f64));
	// stfs f9,100(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f8,48(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 48);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,700(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 700);
	ctx.f7.f64 = f64(temp.f32);
	// fadds f6,f8,f7
	ctx.f6.f64 = f64(f32(ctx.f8.f64 + ctx.f7.f64));
	// stfs f6,104(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x8218fcd8
	ctx.lr = 0x82163944;
	sub_8218FCD8(ctx, base);
	// stw r3,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821639ac
	if (ctx.cr6.eq) goto loc_821639AC;
	// lfs f0,20(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x82163968
	if (!ctx.cr6.gt) goto loc_82163968;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplw cr6,r3,r11
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x821639ac
	if (ctx.cr6.eq) goto loc_821639AC;
loc_82163968:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r3,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// lfs f0,112(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 112);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,104(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 104);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,108(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 108);
	ctx.f12.f64 = f64(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f11,88(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 88);
	ctx.f11.f64 = f64(temp.f32);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// lfs f7,80(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 80);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f10,84(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 84);
	ctx.f10.f64 = f64(temp.f32);
	// fmuls f9,f10,f12
	ctx.f9.f64 = f64(f32(ctx.f10.f64 * ctx.f12.f64));
	// fmadds f8,f11,f0,f9
	ctx.f8.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f0.f64, ctx.f9.f64)));
	// lfs f6,688(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 688);
	ctx.f6.f64 = f64(temp.f32);
	// fneg f5,f6
	ctx.f5.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// fmadds f4,f7,f13,f8
	ctx.f4.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f8.f64)));
	// fcmpu cr6,f4,f5
	ctx.cr6.Compare(ctx.f4.f64, ctx.f5.f64);
	// ble cr6,0x821639b0
	if (!ctx.cr6.gt) goto loc_821639B0;
loc_821639AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821639B0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8216AA98) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32128
	ctx.r31.s64 = -2105540608;
	// lwz r3,-15788(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -15788);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8216aac4
	if (ctx.cr6.eq) goto loc_8216AAC4;
	// bl 0x82226d08
	ctx.lr = 0x8216AABC;
	sub_82226D08(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-15788(r31)
	REX_STORE_U32(ctx.r31.u32 + -15788, ctx.r11.u32);
loc_8216AAC4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8216B670) {
	REX_FUNC_PROLOGUE();
	// lis r11,-4600
	ctx.r11.s64 = -301465600;
	// ori r11,r11,16476
	ctx.r11.u64 = ctx.r11.u64 | 16476;
	// cmpw cr6,r4,r11
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x8216b6bc
	if (ctx.cr6.gt) goto loc_8216B6BC;
	// beq cr6,0x8216b6b4
	if (ctx.cr6.eq) goto loc_8216B6B4;
	// lis r11,-22541
	ctx.r11.s64 = -1477246976;
	// ori r10,r11,63132
	ctx.r10.u64 = ctx.r11.u64 | 63132;
	// cmpw cr6,r4,r10
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8216b6ac
	if (ctx.cr6.eq) goto loc_8216B6AC;
	// lis r11,-20649
	ctx.r11.s64 = -1353252864;
	// ori r10,r11,11090
	ctx.r10.u64 = ctx.r11.u64 | 11090;
	// cmpw cr6,r4,r10
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8216b6dc
	if (!ctx.cr6.eq) goto loc_8216B6DC;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8216B6AC:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_8216B6B4:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_8216B6BC:
	// lis r11,229
	ctx.r11.s64 = 15007744;
	// ori r10,r11,15168
	ctx.r10.u64 = ctx.r11.u64 | 15168;
	// cmpw cr6,r4,r10
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8216b6ec
	if (ctx.cr6.eq) goto loc_8216B6EC;
	// lis r11,16826
	ctx.r11.s64 = 1102708736;
	// ori r10,r11,20558
	ctx.r10.u64 = ctx.r11.u64 | 20558;
	// cmpw cr6,r4,r10
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8216b6e4
	if (ctx.cr6.eq) goto loc_8216B6E4;
loc_8216B6DC:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_8216B6E4:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_8216B6EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8216DAD0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x8219cbe0
	ctx.lr = 0x8216DAEC;
	sub_8219CBE0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,10484(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 10484);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// stfs f0,1448(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 1448, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82170A08) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,436(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 436);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82170a2c
	if (ctx.cr6.eq) goto loc_82170A2C;
	// bl 0x821d0038
	ctx.lr = 0x82170A2C;
	sub_821D0038(ctx, base);
loc_82170A2C:
	// lwz r3,1672(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1672);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82170a58
	if (ctx.cr6.eq) goto loc_82170A58;
	// lis r4,20371
	ctx.r4.s64 = 1335033856;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,16695
	ctx.r4.u64 = ctx.r4.u64 | 16695;
	// bl 0x821d5610
	ctx.lr = 0x82170A48;
	sub_821D5610(ctx, base);
	// lwz r3,1672(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1672);
	// bl 0x821d7e70
	ctx.lr = 0x82170A50;
	sub_821D7E70(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1672(r31)
	REX_STORE_U32(ctx.r31.u32 + 1672, ctx.r11.u32);
loc_82170A58:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82175088) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x82175090;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,1300(r3)
	REX_STORE_U32(ctx.r3.u32 + 1300, ctx.r4.u32);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82175180
	if (ctx.cr6.eq) goto loc_82175180;
	// lfs f0,0(r8)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addi r11,r3,1304
	ctx.r11.s64 = ctx.r3.s64 + 1304;
	// stfs f0,1316(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 1316, temp.u32);
	// addi r11,r3,1316
	ctx.r11.s64 = ctx.r3.s64 + 1316;
	// lfs f13,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// fmr f11,f0
	ctx.f11.f64 = ctx.f0.f64;
	// stfs f13,1320(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 1320, temp.u32);
	// lfs f12,8(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,1324(r3)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 1324, temp.u32);
	// lwz r11,1300(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1300);
	// lfs f10,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,48(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f9.f64 = f64(temp.f32);
	// fmadds f8,f10,f0,f9
	ctx.f8.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f9.f64)));
	// stfs f8,1304(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 1304, temp.u32);
	// lfs f7,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,52(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 52);
	ctx.f6.f64 = f64(temp.f32);
	// fmadds f5,f7,f0,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f0.f64, ctx.f6.f64)));
	// stfs f5,1308(r3)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r3.u32 + 1308, temp.u32);
	// lfs f4,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f3,56(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 56);
	ctx.f3.f64 = f64(temp.f32);
	// fmadds f2,f4,f0,f3
	ctx.f2.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f0.f64, ctx.f3.f64)));
	// stfs f2,1312(r3)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r3.u32 + 1312, temp.u32);
	// lwz r10,1300(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1300);
	// lfs f1,1320(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 1320);
	ctx.f1.f64 = f64(temp.f32);
	// lfs f0,16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,48(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 48);
	ctx.f13.f64 = f64(temp.f32);
	// fmadds f12,f1,f0,f13
	ctx.f12.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f0.f64, ctx.f13.f64)));
	// stfs f12,1304(r3)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 1304, temp.u32);
	// lfs f11,20(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,52(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 52);
	ctx.f10.f64 = f64(temp.f32);
	// fmadds f9,f11,f1,f10
	ctx.f9.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f1.f64, ctx.f10.f64)));
	// stfs f9,1308(r3)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 1308, temp.u32);
	// lfs f8,24(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,56(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 56);
	ctx.f7.f64 = f64(temp.f32);
	// fmadds f6,f8,f1,f7
	ctx.f6.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f1.f64, ctx.f7.f64)));
	// stfs f6,1312(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 1312, temp.u32);
	// lwz r9,1300(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 1300);
	// lfs f5,1324(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 1324);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f4,32(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 32);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f3,48(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 48);
	ctx.f3.f64 = f64(temp.f32);
	// fmadds f2,f4,f5,f3
	ctx.f2.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f5.f64, ctx.f3.f64)));
	// stfs f2,1304(r3)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r3.u32 + 1304, temp.u32);
	// lfs f1,36(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 36);
	ctx.f1.f64 = f64(temp.f32);
	// lfs f0,52(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 52);
	ctx.f0.f64 = f64(temp.f32);
	// fmadds f13,f1,f5,f0
	ctx.f13.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f5.f64, ctx.f0.f64)));
	// stfs f13,1308(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 1308, temp.u32);
	// lfs f12,40(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 40);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,56(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 56);
	ctx.f11.f64 = f64(temp.f32);
	// fmadds f10,f12,f5,f11
	ctx.f10.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f5.f64, ctx.f11.f64)));
	// stfs f10,1312(r3)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r3.u32 + 1312, temp.u32);
	// b 0x82175194
	goto loc_82175194;
loc_82175180:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,1316(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 1316, temp.u32);
	// stfs f0,1320(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 1320, temp.u32);
	// stfs f0,1324(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 1324, temp.u32);
loc_82175194:
	// lwz r3,420(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 420);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821751bc
	if (ctx.cr6.eq) goto loc_821751BC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r11,12688
	ctx.r9.s64 = ctx.r11.s64 + 12688;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x82148b40
	ctx.lr = 0x821751BC;
	sub_82148B40(ctx, base);
loc_821751BC:
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x821751e8
	if (ctx.cr6.eq) goto loc_821751E8;
	// ld r11,408(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 408);
	// li r12,-16385
	ctx.r12.s64 = -16385;
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// and r10,r11,r12
	ctx.r10.u64 = ctx.r11.u64 & ctx.r12.u64;
	// std r10,408(r31)
	REX_STORE_U64(ctx.r31.u32 + 408, ctx.r10.u64);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,24(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x821751E8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_821751E8:
	// lwz r11,1300(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1300);
	// lfs f2,32(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,40(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x82405638
	ctx.lr = 0x821751F8;
	sub_82405638(ctx, base);
	// frsp f13,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(f32(ctx.f1.f64));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,1300(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1300);
	// lfs f0,4268(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4268);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f2,32(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,40(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f1.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82175230
	if (!ctx.cr6.gt) goto loc_82175230;
	// bl 0x82405638
	ctx.lr = 0x8217521C;
	sub_82405638(ctx, base);
	// frsp f13,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(f32(ctx.f1.f64));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,4264(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4264);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// b 0x82175274
	goto loc_82175274;
loc_82175230:
	// bl 0x82405638
	ctx.lr = 0x82175234;
	sub_82405638(ctx, base);
	// frsp f13,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(f32(ctx.f1.f64));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,1300(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1300);
	// lfs f0,4260(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4260);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f2,32(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,40(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f1.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8217526c
	if (!ctx.cr6.lt) goto loc_8217526C;
	// bl 0x82405638
	ctx.lr = 0x82175258;
	sub_82405638(ctx, base);
	// frsp f13,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(f32(ctx.f1.f64));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,4264(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4264);
	ctx.f0.f64 = f64(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// b 0x82175274
	goto loc_82175274;
loc_8217526C:
	// bl 0x82405638
	ctx.lr = 0x82175270;
	sub_82405638(ctx, base);
	// frsp f0,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f1.f64));
loc_82175274:
	// stfs f0,72(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// stfs f0,1348(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 1348, temp.u32);
	// beq cr6,0x821752a0
	if (ctx.cr6.eq) goto loc_821752A0;
	// lwz r11,1300(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1300);
	// lfs f0,48(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,1304(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 1304, temp.u32);
	// lfs f13,52(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 52);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,1308(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 1308, temp.u32);
	// lfs f12,56(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 56);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,1312(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 1312, temp.u32);
loc_821752A0:
	// ld r11,408(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 408);
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// oris r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 262144;
	// std r11,408(r31)
	REX_STORE_U64(ctx.r31.u32 + 408, ctx.r11.u64);
	// beq cr6,0x821752c4
	if (ctx.cr6.eq) goto loc_821752C4;
	// li r12,1
	ctx.r12.s64 = 1;
	// rldicr r12,r12,41,63
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 41) & 0xFFFFFFFFFFFFFFFF;
	// or r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 | ctx.r12.u64;
	// b 0x821752d0
	goto loc_821752D0;
loc_821752C4:
	// li r12,-2
	ctx.r12.s64 = -2;
	// rldicr r12,r12,41,63
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 41) & 0xFFFFFFFFFFFFFFFF;
	// and r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 & ctx.r12.u64;
loc_821752D0:
	// std r11,408(r31)
	REX_STORE_U64(ctx.r31.u32 + 408, ctx.r11.u64);
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x821752f4
	if (ctx.cr6.eq) goto loc_821752F4;
	// li r12,1
	ctx.r12.s64 = 1;
	// rldicr r12,r12,40,63
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 40) & 0xFFFFFFFFFFFFFFFF;
	// or r10,r11,r12
	ctx.r10.u64 = ctx.r11.u64 | ctx.r12.u64;
	// std r10,408(r31)
	REX_STORE_U64(ctx.r31.u32 + 408, ctx.r10.u64);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
loc_821752F4:
	// li r12,-2
	ctx.r12.s64 = -2;
	// rldicr r12,r12,40,63
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 40) & 0xFFFFFFFFFFFFFFFF;
	// and r10,r11,r12
	ctx.r10.u64 = ctx.r11.u64 & ctx.r12.u64;
	// std r10,408(r31)
	REX_STORE_U64(ctx.r31.u32 + 408, ctx.r10.u64);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8218BF20) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r3,-28569
	ctx.r3.s64 = -1872297984;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// ori r3,r3,62012
	ctx.r3.u64 = ctx.r3.u64 | 62012;
	// bl 0x82225348
	ctx.lr = 0x8218BF48;
	sub_82225348(ctx, base);
	// cmpwi cr6,r31,2
	ctx.cr6.Compare<i32>(ctx.r31.s32, 2, ctx.xer);
	// bne cr6,0x8218bf68
	if (!ctx.cr6.eq) goto loc_8218BF68;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,-3928(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -3928);
	// lfs f0,12(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f0.f64 = f64(temp.f32);
	// stw r11,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// b 0x8218bf88
	goto loc_8218BF88;
loc_8218BF68:
	// cmpwi cr6,r31,3
	ctx.cr6.Compare<i32>(ctx.r31.s32, 3, ctx.xer);
	// bne cr6,0x8218bf9c
	if (!ctx.cr6.eq) goto loc_8218BF9C;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,-3928(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -3928);
	// lwz r8,20(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lfs f0,12(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f0.f64 = f64(temp.f32);
	// stw r8,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, ctx.r8.u32);
loc_8218BF88:
	// li r9,20
	ctx.r9.s64 = 20;
	// fctiwz f13,f0
	ctx.f13.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stb r11,58(r3)
	REX_STORE_U8(ctx.r3.u32 + 58, ctx.r11.u8);
	// stb r11,65(r3)
	REX_STORE_U8(ctx.r3.u32 + 65, ctx.r11.u8);
	// stfiwx f13,r3,r9
	REX_STORE_U32(ctx.r3.u32 + ctx.r9.u32, ctx.f13.u32);
loc_8218BF9C:
	// cmpwi cr6,r30,-1
	ctx.cr6.Compare<i32>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x8218bfc0
	if (ctx.cr6.eq) goto loc_8218BFC0;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-3784
	ctx.r11.s64 = ctx.r11.s64 + -3784;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r9,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
loc_8218BFC0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82190180) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-13696(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -13696);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821901d4
	if (ctx.cr6.eq) goto loc_821901D4;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,136(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 136);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,2652(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x821901c4
	if (ctx.cr6.lt) goto loc_821901C4;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f0,-22584(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -22584);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,136(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 136, temp.u32);
loc_821901C4:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b8f28
	ctx.lr = 0x821901D0;
	sub_821B8F28(ctx, base);
	// b 0x821901e0
	goto loc_821901E0;
loc_821901D4:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r11,-22580
	ctx.r3.s64 = ctx.r11.s64 + -22580;
	// bl 0x822261b0
	ctx.lr = 0x821901E0;
	sub_822261B0(ctx, base);
loc_821901E0:
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// beq cr6,0x82190204
	if (ctx.cr6.eq) goto loc_82190204;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-3784
	ctx.r11.s64 = ctx.r11.s64 + -3784;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r9,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
loc_82190204:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82194230) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,156(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 156);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821942e0
	if (ctx.cr6.eq) goto loc_821942E0;
	// lwz r11,176(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 176);
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// lfs f0,32(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,12(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// beq cr6,0x82194270
	if (ctx.cr6.eq) goto loc_82194270;
	// bl 0x821d1380
	ctx.lr = 0x82194270;
	sub_821D1380(ctx, base);
loc_82194270:
	// lwz r3,156(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 156);
	// lfs f0,100(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 100);
	ctx.f0.f64 = f64(temp.f32);
	// addi r31,r30,100
	ctx.r31.s64 = ctx.r30.s64 + 100;
	// stfs f0,0(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// lwz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lfs f13,104(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 104);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,4(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// lfs f12,108(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 108);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,8(r3)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// beq cr6,0x821942a0
	if (ctx.cr6.eq) goto loc_821942A0;
	// bl 0x821d1380
	ctx.lr = 0x821942A0;
	sub_821D1380(ctx, base);
loc_821942A0:
	// lwz r11,160(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 160);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821942e0
	if (ctx.cr6.eq) goto loc_821942E0;
	// lfs f0,28(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// lfs f11,32(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f10.f64 = f64(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = f64(f32(ctx.f11.f64 - ctx.f10.f64));
	// lfs f8,24(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,0(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = f64(f32(ctx.f8.f64 - ctx.f7.f64));
	// fmuls f5,f12,f12
	ctx.f5.f64 = f64(f32(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f4,f9,f9,f5
	ctx.f4.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f5.f64)));
	// fmadds f3,f6,f6,f4
	ctx.f3.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f6.f64, ctx.f4.f64)));
	// stfs f3,44(r30)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r30.u32 + 44, temp.u32);
loc_821942E0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821998A8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82199EA8) {
	REX_FUNC_PROLOGUE();
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwzx r3,r10,r3
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82199ed0
	if (ctx.cr6.eq) goto loc_82199ED0;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x8219b978
	REX_MUSTTAIL return sub_8219B978(ctx, base);
loc_82199ED0:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8219AB68) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8219B780) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8219b7b8
	if (ctx.cr6.eq) goto loc_8219B7B8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8219b7f8
	if (ctx.cr6.eq) goto loc_8219B7F8;
	// lwz r3,36(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// b 0x8219b7f4
	goto loc_8219B7F4;
loc_8219B7B8:
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8219b7c8
	if (ctx.cr6.eq) goto loc_8219B7C8;
	// bl 0x821d1d00
	ctx.lr = 0x8219B7C8;
	sub_821D1D00(ctx, base);
loc_8219B7C8:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8219b7ec
	if (ctx.cr6.eq) goto loc_8219B7EC;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8219b7f8
	if (ctx.cr6.eq) goto loc_8219B7F8;
	// bl 0x821a3d58
	ctx.lr = 0x8219B7E8;
	sub_821A3D58(ctx, base);
	// b 0x8219b7f8
	goto loc_8219B7F8;
loc_8219B7EC:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8219b7f8
	if (ctx.cr6.eq) goto loc_8219B7F8;
loc_8219B7F4:
	// bl 0x821d1d00
	ctx.lr = 0x8219B7F8;
	sub_821D1D00(ctx, base);
loc_8219B7F8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stw r11,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r11,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821A1340) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f0,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// bl 0x821a0ff0
	ctx.lr = 0x821A136C;
	sub_821A0FF0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821a138c
	if (ctx.cr6.eq) goto loc_821A138C;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-17184
	ctx.r4.s64 = ctx.r11.s64 + -17184;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82406bd0
	ctx.lr = 0x821A138C;
	sub_82406BD0(ctx, base);
loc_821A138C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821A37C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f29,-40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -40, ctx.f29.u64);
	// stfd f30,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.f30.u64);
	// stfd f31,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x821a3878
	if (ctx.cr6.lt) goto loc_821A3878;
	// beq cr6,0x821a3800
	if (ctx.cr6.eq) goto loc_821A3800;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bne cr6,0x821a38ec
	if (!ctx.cr6.eq) goto loc_821A38EC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821a38f0
	goto loc_821A38F0;
loc_821A3800:
	// lfs f1,68(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x82405768
	ctx.lr = 0x821A3808;
	sub_82405768(ctx, base);
	// lfs f0,68(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f0.f64 = f64(temp.f32);
	// frsp f31,f1
	ctx.f31.f64 = f64(f32(ctx.f1.f64));
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// bl 0x82405848
	ctx.lr = 0x821A3818;
	sub_82405848(ctx, base);
	// frsp f30,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f30.f64 = f64(f32(ctx.f1.f64));
	// lfs f1,64(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x82405768
	ctx.lr = 0x821A3824;
	sub_82405768(ctx, base);
	// lfs f13,64(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f13.f64 = f64(temp.f32);
	// frsp f29,f1
	ctx.f29.f64 = f64(f32(ctx.f1.f64));
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// bl 0x82405848
	ctx.lr = 0x821A3834;
	sub_82405848(ctx, base);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmuls f11,f29,f31
	ctx.f11.f64 = f64(f32(ctx.f29.f64 * ctx.f31.f64));
	// lfs f9,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,12(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f10,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f0,6824(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6824);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f7,f30,f0
	ctx.f7.f64 = f64(f32(ctx.f30.f64 * ctx.f0.f64));
	// fmuls f6,f12,f31
	ctx.f6.f64 = f64(f32(ctx.f12.f64 * ctx.f31.f64));
	// fmuls f5,f11,f0
	ctx.f5.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// fadds f4,f9,f7
	ctx.f4.f64 = f64(f32(ctx.f9.f64 + ctx.f7.f64));
	// stfs f4,20(r31)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// fmuls f3,f6,f0
	ctx.f3.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fadds f2,f8,f5
	ctx.f2.f64 = f64(f32(ctx.f8.f64 + ctx.f5.f64));
	// stfs f2,24(r31)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// fadds f1,f10,f3
	ctx.f1.f64 = f64(f32(ctx.f10.f64 + ctx.f3.f64));
	// b 0x821a38e8
	goto loc_821A38E8;
loc_821A3878:
	// lfs f1,68(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x82405768
	ctx.lr = 0x821A3880;
	sub_82405768(ctx, base);
	// lfs f0,68(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f0.f64 = f64(temp.f32);
	// frsp f31,f1
	ctx.f31.f64 = f64(f32(ctx.f1.f64));
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// bl 0x82405848
	ctx.lr = 0x821A3890;
	sub_82405848(ctx, base);
	// frsp f30,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f30.f64 = f64(f32(ctx.f1.f64));
	// lfs f1,64(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x82405768
	ctx.lr = 0x821A389C;
	sub_82405768(ctx, base);
	// lfs f13,64(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f13.f64 = f64(temp.f32);
	// frsp f29,f1
	ctx.f29.f64 = f64(f32(ctx.f1.f64));
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// bl 0x82405848
	ctx.lr = 0x821A38AC;
	sub_82405848(ctx, base);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// lfs f11,60(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f11.f64 = f64(temp.f32);
	// fmuls f10,f11,f29
	ctx.f10.f64 = f64(f32(ctx.f11.f64 * ctx.f29.f64));
	// lfs f7,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f7.f64 = f64(temp.f32);
	// fmuls f8,f11,f30
	ctx.f8.f64 = f64(f32(ctx.f11.f64 * ctx.f30.f64));
	// lfs f6,12(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f9,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f5,f11,f12
	ctx.f5.f64 = f64(f32(ctx.f11.f64 * ctx.f12.f64));
	// fmuls f4,f10,f31
	ctx.f4.f64 = f64(f32(ctx.f10.f64 * ctx.f31.f64));
	// fadds f3,f7,f8
	ctx.f3.f64 = f64(f32(ctx.f7.f64 + ctx.f8.f64));
	// stfs f3,20(r31)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// fmuls f2,f5,f31
	ctx.f2.f64 = f64(f32(ctx.f5.f64 * ctx.f31.f64));
	// fadds f1,f9,f4
	ctx.f1.f64 = f64(f32(ctx.f9.f64 + ctx.f4.f64));
	// fadds f0,f6,f2
	ctx.f0.f64 = f64(f32(ctx.f6.f64 + ctx.f2.f64));
	// stfs f0,24(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 24, temp.u32);
loc_821A38E8:
	// stfs f1,16(r31)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 16, temp.u32);
loc_821A38EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821A38F0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f29,-40(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f30,-32(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821AD2C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lwz r11,-11568(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -11568);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,7164(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 7164);
	// lwz r8,104(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 104);
	// subfc r7,r9,r8
	ctx.xer.ca = ctx.r8.u32 >= ctx.r9.u32;
	ctx.r7.u64 = ctx.r8.u64 - ctx.r9.u64;
	// eqv r6,r9,r8
	ctx.r6.u64 = ~(ctx.r9.u64 ^ ctx.r8.u64);
	// rlwinm r5,r6,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0x1;
	// addze r4,r5
	temp.s64 = ctx.r5.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r5.u32;
	ctx.r4.s64 = temp.s64;
	// clrlwi r3,r4,31
	ctx.r3.u64 = ctx.r4.u32 & 0x1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821AE5F8) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// lwz r11,-11564(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -11564);
	// lwz r11,256(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 256);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,9
	ctx.cr6.Compare<u32>(ctx.r9.u32, 9, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// lwz r3,16(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// b 0x82209348
	REX_MUSTTAIL return sub_82209348(ctx, base);
}

DEFINE_REX_FUNC(sub_821AFA78) {
	REX_FUNC_PROLOGUE();
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r11,-32132
	ctx.r11.s64 = -2105802752;
	// lis r3,-21472
	ctx.r3.s64 = -1407188992;
	// addi r4,r10,-9928
	ctx.r4.s64 = ctx.r10.s64 + -9928;
	// addi r8,r11,24664
	ctx.r8.s64 = ctx.r11.s64 + 24664;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,6
	ctx.r9.s64 = 6;
	// li r7,32
	ctx.r7.s64 = 32;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r3,r3,22966
	ctx.r3.u64 = ctx.r3.u64 | 22966;
	// b 0x821aadd8
	REX_MUSTTAIL return sub_821AADD8(ctx, base);
}

DEFINE_REX_FUNC(sub_821B18D8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x821B18E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-11528(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -11528);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b19c8
	if (ctx.cr6.eq) goto loc_821B19C8;
	// lwz r11,32(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b1944
	if (ctx.cr6.eq) goto loc_821B1944;
loc_821B1904:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,9
	ctx.r10.s64 = ctx.r10.s64 + 9;
	// addi r9,r11,209
	ctx.r9.s64 = ctx.r11.s64 + 209;
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r31
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	// stwx r6,r8,r31
	REX_STORE_U32(ctx.r8.u32 + ctx.r31.u32, ctx.r6.u32);
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// stw r5,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r5.u32);
	// lwz r4,32(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x821b1904
	if (!ctx.cr6.eq) goto loc_821B1904;
loc_821B1944:
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b19c8
	if (ctx.cr6.eq) goto loc_821B19C8;
	// bl 0x821213e8
	ctx.lr = 0x821B1954;
	sub_821213E8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r11.u32);
	// bl 0x8219a310
	ctx.lr = 0x821B1960;
	sub_8219A310(ctx, base);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// ble cr6,0x821b19b8
	if (!ctx.cr6.gt) goto loc_821B19B8;
	// addi r28,r31,432
	ctx.r28.s64 = ctx.r31.s64 + 432;
loc_821B1978:
	// lwzu r29,4(r28)
	ea = 4 + ctx.r28.u32;
	ctx.r29.u64 = REX_LOAD_U32(ea);
	ctx.r28.u32 = ea;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821b0008
	ctx.lr = 0x821B198C;
	sub_821B0008(ctx, base);
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r11,r11,209
	ctx.r11.s64 = ctx.r11.s64 + 209;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r10,r31
	REX_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r29.u32);
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// stw r9,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r9.u32);
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// cmplw cr6,r30,r8
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x821b1978
	if (ctx.cr6.lt) goto loc_821B1978;
loc_821B19B8:
	// stw r27,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r27.u32);
	// bl 0x8219a398
	ctx.lr = 0x821B19C0;
	sub_8219A398(ctx, base);
	// bl 0x821213e8
	ctx.lr = 0x821B19C4;
	sub_821213E8(ctx, base);
	// stw r27,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r27.u32);
loc_821B19C8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821B68A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x821b4458
	ctx.lr = 0x821B68C0;
	sub_821B4458(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821B83DC) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-144
	ctx.r31.s64 = ctx.r12.s64 + -144;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// addi r3,r11,264
	ctx.r3.s64 = ctx.r11.s64 + 264;
	// bl 0x821b50a8
	ctx.lr = 0x821B83F8;
	sub_821B50A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821B8FF8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lwz r5,-11496(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + -11496);
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// li r9,2
	ctx.r9.s64 = 2;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// lis r9,-32132
	ctx.r9.s64 = -2105802752;
	// lfs f11,2652(r7)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2652);
	ctx.f11.f64 = f64(temp.f32);
	// addi r8,r9,25300
	ctx.r8.s64 = ctx.r9.s64 + 25300;
loc_821B9028:
	// addi r9,r8,32
	ctx.r9.s64 = ctx.r8.s64 + 32;
	// addi r7,r8,-16
	ctx.r7.s64 = ctx.r8.s64 + -16;
	// lfsx f13,r10,r9
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f13.f64 = f64(temp.f32);
	// lfsx f0,r10,r7
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x821b905c
	if (!ctx.cr6.gt) goto loc_821B905C;
	// lfs f13,104(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 104);
	ctx.f13.f64 = f64(temp.f32);
	// lfsx f12,r10,r9
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f12.f64 = f64(temp.f32);
	// fmadds f10,f13,f1,f12
	ctx.f10.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f1.f64, ctx.f12.f64)));
	// stfsx f10,r10,r9
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// fcmpu cr6,f10,f0
	ctx.cr6.Compare(ctx.f10.f64, ctx.f0.f64);
	// ble cr6,0x821b907c
	if (!ctx.cr6.gt) goto loc_821B907C;
	// b 0x821b9078
	goto loc_821B9078;
loc_821B905C:
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x821b907c
	if (!ctx.cr6.lt) goto loc_821B907C;
	// lfs f12,104(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 104);
	ctx.f12.f64 = f64(temp.f32);
	// fnmsubs f10,f12,f1,f13
	ctx.f10.f64 = f64(f32(-std::fma(ctx.f12.f64, ctx.f1.f64, -ctx.f13.f64)));
	// stfsx f10,r10,r9
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// fcmpu cr6,f10,f0
	ctx.cr6.Compare(ctx.f10.f64, ctx.f0.f64);
	// bge cr6,0x821b907c
	if (!ctx.cr6.lt) goto loc_821B907C;
loc_821B9078:
	// stfsx f0,r10,r9
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
loc_821B907C:
	// addi r9,r8,40
	ctx.r9.s64 = ctx.r8.s64 + 40;
	// addi r7,r8,-8
	ctx.r7.s64 = ctx.r8.s64 + -8;
	// lfsx f13,r10,r9
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f13.f64 = f64(temp.f32);
	// lfsx f0,r10,r7
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x821b90b0
	if (!ctx.cr6.gt) goto loc_821B90B0;
	// lfs f13,104(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 104);
	ctx.f13.f64 = f64(temp.f32);
	// lfsx f12,r10,r9
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f12.f64 = f64(temp.f32);
	// fmadds f10,f13,f1,f12
	ctx.f10.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f1.f64, ctx.f12.f64)));
	// stfsx f10,r10,r9
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// fcmpu cr6,f10,f0
	ctx.cr6.Compare(ctx.f10.f64, ctx.f0.f64);
	// ble cr6,0x821b90d0
	if (!ctx.cr6.gt) goto loc_821B90D0;
	// b 0x821b90cc
	goto loc_821B90CC;
loc_821B90B0:
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x821b90d0
	if (!ctx.cr6.lt) goto loc_821B90D0;
	// lfs f12,104(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 104);
	ctx.f12.f64 = f64(temp.f32);
	// fnmsubs f10,f12,f1,f13
	ctx.f10.f64 = f64(f32(-std::fma(ctx.f12.f64, ctx.f1.f64, -ctx.f13.f64)));
	// stfsx f10,r10,r9
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// fcmpu cr6,f10,f0
	ctx.cr6.Compare(ctx.f10.f64, ctx.f0.f64);
	// bge cr6,0x821b90d0
	if (!ctx.cr6.lt) goto loc_821B90D0;
loc_821B90CC:
	// stfsx f0,r10,r9
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
loc_821B90D0:
	// addi r9,r8,-48
	ctx.r9.s64 = ctx.r8.s64 + -48;
	// lfsx f12,r11,r8
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f13,100(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 100);
	ctx.f13.f64 = f64(temp.f32);
	// lfsx f0,r11,r9
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f0,f0,f12
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f12.f64));
	// fdivs f10,f0,f13
	ctx.f10.f64 = f64(f32(ctx.f0.f64 / ctx.f13.f64));
	// fcmpu cr6,f0,f11
	ctx.cr6.Compare(ctx.f0.f64, ctx.f11.f64);
	// fmuls f13,f10,f1
	ctx.f13.f64 = f64(f32(ctx.f10.f64 * ctx.f1.f64));
	// bge cr6,0x821b9100
	if (!ctx.cr6.lt) goto loc_821B9100;
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x821b910c
	if (ctx.cr6.gt) goto loc_821B910C;
	// b 0x821b9108
	goto loc_821B9108;
loc_821B9100:
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x821b910c
	if (ctx.cr6.lt) goto loc_821B910C;
loc_821B9108:
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_821B910C:
	// addi r9,r8,-48
	ctx.r9.s64 = ctx.r8.s64 + -48;
	// fadds f0,f0,f12
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f12.f64));
	// addi r7,r8,4
	ctx.r7.s64 = ctx.r8.s64 + 4;
	// stfsx f0,r11,r8
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r8.u32, temp.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// lfsx f12,r11,r7
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	ctx.f12.f64 = f64(temp.f32);
	// lfsx f13,r11,r9
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f0,f13,f12
	ctx.f0.f64 = f64(f32(ctx.f13.f64 - ctx.f12.f64));
	// lfs f13,100(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 100);
	ctx.f13.f64 = f64(temp.f32);
	// fdivs f10,f0,f13
	ctx.f10.f64 = f64(f32(ctx.f0.f64 / ctx.f13.f64));
	// fcmpu cr6,f0,f11
	ctx.cr6.Compare(ctx.f0.f64, ctx.f11.f64);
	// fmuls f13,f10,f1
	ctx.f13.f64 = f64(f32(ctx.f10.f64 * ctx.f1.f64));
	// bge cr6,0x821b914c
	if (!ctx.cr6.lt) goto loc_821B914C;
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x821b9158
	if (ctx.cr6.gt) goto loc_821B9158;
	// b 0x821b9154
	goto loc_821B9154;
loc_821B914C:
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x821b9158
	if (ctx.cr6.lt) goto loc_821B9158;
loc_821B9154:
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_821B9158:
	// addi r6,r8,-48
	ctx.r6.s64 = ctx.r8.s64 + -48;
	// fadds f0,f0,f12
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f12.f64));
	// stfsx f0,r11,r7
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r7.u32, temp.u32);
	// addi r9,r8,8
	ctx.r9.s64 = ctx.r8.s64 + 8;
	// addi r7,r6,8
	ctx.r7.s64 = ctx.r6.s64 + 8;
	// lfsx f12,r11,r9
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = f64(temp.f32);
	// lfsx f13,r11,r7
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f0,f13,f12
	ctx.f0.f64 = f64(f32(ctx.f13.f64 - ctx.f12.f64));
	// lfs f13,100(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 100);
	ctx.f13.f64 = f64(temp.f32);
	// fdivs f10,f0,f13
	ctx.f10.f64 = f64(f32(ctx.f0.f64 / ctx.f13.f64));
	// fcmpu cr6,f0,f11
	ctx.cr6.Compare(ctx.f0.f64, ctx.f11.f64);
	// fmuls f13,f10,f1
	ctx.f13.f64 = f64(f32(ctx.f10.f64 * ctx.f1.f64));
	// bge cr6,0x821b9198
	if (!ctx.cr6.lt) goto loc_821B9198;
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x821b91a4
	if (ctx.cr6.gt) goto loc_821B91A4;
	// b 0x821b91a0
	goto loc_821B91A0;
loc_821B9198:
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x821b91a4
	if (ctx.cr6.lt) goto loc_821B91A4;
loc_821B91A0:
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_821B91A4:
	// addi r6,r8,-48
	ctx.r6.s64 = ctx.r8.s64 + -48;
	// fadds f0,f0,f12
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f12.f64));
	// stfsx f0,r11,r9
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, temp.u32);
	// addi r7,r8,12
	ctx.r7.s64 = ctx.r8.s64 + 12;
	// addi r9,r6,12
	ctx.r9.s64 = ctx.r6.s64 + 12;
	// lfsx f12,r11,r7
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	ctx.f12.f64 = f64(temp.f32);
	// lfsx f13,r11,r9
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f0,f13,f12
	ctx.f0.f64 = f64(f32(ctx.f13.f64 - ctx.f12.f64));
	// lfs f13,100(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 100);
	ctx.f13.f64 = f64(temp.f32);
	// fdivs f10,f0,f13
	ctx.f10.f64 = f64(f32(ctx.f0.f64 / ctx.f13.f64));
	// fcmpu cr6,f0,f11
	ctx.cr6.Compare(ctx.f0.f64, ctx.f11.f64);
	// fmuls f13,f10,f1
	ctx.f13.f64 = f64(f32(ctx.f10.f64 * ctx.f1.f64));
	// bge cr6,0x821b91e4
	if (!ctx.cr6.lt) goto loc_821B91E4;
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x821b91f0
	if (ctx.cr6.gt) goto loc_821B91F0;
	// b 0x821b91ec
	goto loc_821B91EC;
loc_821B91E4:
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x821b91f0
	if (ctx.cr6.lt) goto loc_821B91F0;
loc_821B91EC:
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_821B91F0:
	// fadds f0,f0,f12
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f12.f64));
	// stfsx f0,r11,r7
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r7.u32, temp.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x821b9028
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_821B9028;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821CE038) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x821CE040;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,588(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 588);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821ce20c
	if (!ctx.cr6.eq) goto loc_821CE20C;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r31,r3,604
	ctx.r31.s64 = ctx.r3.s64 + 604;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// subfic r29,r3,-568
	ctx.xer.ca = ctx.r3.u32 <= 4294966728;
	ctx.r29.u64 = static_cast<u64>(-568) - ctx.r3.u64;
loc_821CE064:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821ce108
	if (!ctx.cr6.eq) goto loc_821CE108;
	// lwz r11,-16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + -16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821ce108
	if (!ctx.cr6.eq) goto loc_821CE108;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x821ce0a4
	if (ctx.cr6.eq) goto loc_821CE0A4;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821ce0a4
	if (!ctx.cr6.eq) goto loc_821CE0A4;
	// stw r27,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// stw r27,-16(r31)
	REX_STORE_U32(ctx.r31.u32 + -16, ctx.r27.u32);
	// stw r27,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r27.u32);
	// b 0x821ce108
	goto loc_821CE108;
loc_821CE0A4:
	// cmplwi cr6,r28,3
	ctx.cr6.Compare<u32>(ctx.r28.u32, 3, ctx.xer);
	// beq cr6,0x821ce0c0
	if (ctx.cr6.eq) goto loc_821CE0C0;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r10,r29,r31
	ctx.r10.u64 = ctx.r29.u64 + ctx.r31.u64;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821b3688
	ctx.lr = 0x821CE0BC;
	sub_821B3688(ctx, base);
	// stw r3,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
loc_821CE0C0:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r10,r29,r31
	ctx.r10.u64 = ctx.r29.u64 + ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821ee6f8
	ctx.lr = 0x821CE0D8;
	sub_821EE6F8(ctx, base);
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// stw r3,-16(r31)
	REX_STORE_U32(ctx.r31.u32 + -16, ctx.r3.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x821ce108
	if (!ctx.cr6.eq) goto loc_821CE108;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821ce108
	if (ctx.cr6.eq) goto loc_821CE108;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821ce108
	if (ctx.cr6.eq) goto loc_821CE108;
	// lwz r4,140(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// bl 0x8219cb88
	ctx.lr = 0x821CE104;
	sub_8219CB88(ctx, base);
	// stw r3,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
loc_821CE108:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplwi cr6,r28,4
	ctx.cr6.Compare<u32>(ctx.r28.u32, 4, ctx.xer);
	// blt cr6,0x821ce064
	if (ctx.cr6.lt) goto loc_821CE064;
	// lwz r31,0(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,96(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce20c
	if (ctx.cr6.eq) goto loc_821CE20C;
	// lbz r11,568(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 568);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x821ce15c
	if (!ctx.cr6.lt) goto loc_821CE15C;
	// rotlwi r31,r31,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r31.u32, 0);
	// bl 0x824062c0
	ctx.lr = 0x821CE140;
	sub_824062C0(ctx, base);
	// lwz r11,96(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// divwu r10,r3,r11
	ctx.r10.u64 = static_cast<u32>(ctx.r11.u32 ? ctx.r3.u32 / ctx.r11.u32 : 0);
	// twllei r11,0
	if (ctx.r11.s32 == 0 || ctx.r11.u32 < 0u) ppc_trap(ctx, base, 0);
	// mullw r9,r10,r11
	ctx.r9.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// subf r8,r9,r3
	ctx.r8.u64 = ctx.r3.u64 - ctx.r9.u64;
	// stb r8,568(r30)
	REX_STORE_U8(ctx.r30.u32 + 568, ctx.r8.u8);
	// b 0x821ce168
	goto loc_821CE168;
loc_821CE15C:
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821ce168
	if (ctx.cr6.lt) goto loc_821CE168;
	// stb r27,568(r30)
	REX_STORE_U8(ctx.r30.u32 + 568, ctx.r27.u8);
loc_821CE168:
	// lbz r11,568(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 568);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r10,r11,47
	ctx.r10.s64 = ctx.r11.s64 + 47;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r9,r31
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// addi r8,r10,3
	ctx.r8.s64 = ctx.r10.s64 + 3;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r30
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r30.u32);
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x821ce1cc
	if (!ctx.cr6.eq) goto loc_821CE1CC;
	// addi r11,r11,26
	ctx.r11.s64 = ctx.r11.s64 + 26;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r3,r10,r31
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// bl 0x821dce98
	ctx.lr = 0x821CE1A8;
	sub_821DCE98(ctx, base);
	// lbz r9,568(r30)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r30.u32 + 568);
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// addi r7,r11,47
	ctx.r7.s64 = ctx.r11.s64 + 47;
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r6,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// addi r5,r11,3
	ctx.r5.s64 = ctx.r11.s64 + 3;
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r4,r30
	REX_STORE_U32(ctx.r4.u32 + ctx.r30.u32, ctx.r3.u32);
loc_821CE1CC:
	// lwz r11,32(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821ce20c
	if (!ctx.cr6.eq) goto loc_821CE20C;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821ce20c
	if (ctx.cr6.eq) goto loc_821CE20C;
	// lbz r10,568(r30)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r30.u32 + 568);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r9,r10,68
	ctx.r9.s64 = ctx.r10.s64 + 68;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r8,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// bl 0x821dce98
	ctx.lr = 0x821CE208;
	sub_821DCE98(ctx, base);
	// stw r3,32(r30)
	REX_STORE_U32(ctx.r30.u32 + 32, ctx.r3.u32);
loc_821CE20C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821DA7D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// stw r10,8456(r3)
	REX_STORE_U32(ctx.r3.u32 + 8456, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r9,11764
	ctx.r3.s64 = ctx.r9.s64 + 11764;
	// bl 0x821b37e0
	ctx.lr = 0x821DA800;
	sub_821B37E0(ctx, base);
	// stw r3,8452(r31)
	REX_STORE_U32(ctx.r31.u32 + 8452, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821da6f8
	ctx.lr = 0x821DA80C;
	sub_821DA6F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821DC6F0) {
	REX_FUNC_PROLOGUE();
	// lwz r11,4(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lwz r11,-23900(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -23900);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-23900(r10)
	REX_STORE_U32(ctx.r10.u32 + -23900, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821DD408) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r6,0(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x821dd2f0
	ctx.lr = 0x821DD424;
	sub_821DD2F0(ctx, base);
	// bl 0x821dd378
	ctx.lr = 0x821DD428;
	sub_821DD378(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821DF208) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x821DF210;
	__savegprlr_28(ctx, base);
	// addi r31,r1,-176
	ctx.r31.s64 = ctx.r1.s64 + -176;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,72(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821df2a4
	if (ctx.cr6.eq) goto loc_821DF2A4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821d8fe8
	ctx.lr = 0x821DF234;
	sub_821D8FE8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x821d8f08
	ctx.lr = 0x821DF23C;
	sub_821D8F08(ctx, base);
	// addi r4,r31,96
	ctx.r4.s64 = ctx.r31.s64 + 96;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8221fe38
	ctx.lr = 0x821DF248;
	sub_8221FE38(ctx, base);
	// li r3,188
	ctx.r3.s64 = 188;
	// bl 0x82197b50
	ctx.lr = 0x821DF250;
	sub_82197B50(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821df270
	if (ctx.cr6.eq) goto loc_821DF270;
	// addi r6,r30,40
	ctx.r6.s64 = ctx.r30.s64 + 40;
	// addi r5,r30,28
	ctx.r5.s64 = ctx.r30.s64 + 28;
	// addi r4,r31,96
	ctx.r4.s64 = ctx.r31.s64 + 96;
	// bl 0x822204f0
	ctx.lr = 0x821DF26C;
	sub_822204F0(ctx, base);
	// b 0x821df274
	goto loc_821DF274;
loc_821DF270:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DF274:
	// lwz r11,12(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// stw r3,24(r29)
	REX_STORE_U32(ctx.r29.u32 + 24, ctx.r3.u32);
	// stw r11,184(r3)
	REX_STORE_U32(ctx.r3.u32 + 184, ctx.r11.u32);
	// lwz r3,12(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// bl 0x821d5810
	ctx.lr = 0x821DF288;
	sub_821D5810(ctx, base);
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x821DF2A0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x821df320
	goto loc_821DF320;
loc_821DF2A4:
	// lis r4,24767
	ctx.r4.s64 = 1623130112;
	// lwz r3,12(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// ori r4,r4,37384
	ctx.r4.u64 = ctx.r4.u64 | 37384;
	// bl 0x821d54e0
	ctx.lr = 0x821DF2B4;
	sub_821D54E0(ctx, base);
	// cmplw cr6,r3,r29
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x821df31c
	if (!ctx.cr6.eq) goto loc_821DF31C;
	// lwz r3,12(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// bl 0x821d5910
	ctx.lr = 0x821DF2C4;
	sub_821D5910(ctx, base);
	// addi r4,r31,96
	ctx.r4.s64 = ctx.r31.s64 + 96;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8221fe38
	ctx.lr = 0x821DF2D0;
	sub_8221FE38(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821df320
	if (ctx.cr6.eq) goto loc_821DF320;
	// li r3,188
	ctx.r3.s64 = 188;
	// bl 0x82197b50
	ctx.lr = 0x821DF2E0;
	sub_82197B50(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821df300
	if (ctx.cr6.eq) goto loc_821DF300;
	// addi r6,r30,40
	ctx.r6.s64 = ctx.r30.s64 + 40;
	// addi r5,r30,28
	ctx.r5.s64 = ctx.r30.s64 + 28;
	// addi r4,r31,96
	ctx.r4.s64 = ctx.r31.s64 + 96;
	// bl 0x822204f0
	ctx.lr = 0x821DF2FC;
	sub_822204F0(ctx, base);
	// b 0x821df304
	goto loc_821DF304;
loc_821DF300:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821DF304:
	// lwz r11,12(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// stw r3,24(r29)
	REX_STORE_U32(ctx.r29.u32 + 24, ctx.r3.u32);
	// stw r11,184(r3)
	REX_STORE_U32(ctx.r3.u32 + 184, ctx.r11.u32);
	// lwz r3,12(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// bl 0x821d5810
	ctx.lr = 0x821DF318;
	sub_821D5810(ctx, base);
	// b 0x821df320
	goto loc_821DF320;
loc_821DF31C:
	// stw r3,28(r29)
	REX_STORE_U32(ctx.r29.u32 + 28, ctx.r3.u32);
loc_821DF320:
	// addi r1,r31,176
	ctx.r1.s64 = ctx.r31.s64 + 176;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821E6DF0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f0,0(r4)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,4(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lfs f12,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,8(r3)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// lfs f11,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f11,12(r3)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// lfs f10,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f10.f64 = f64(temp.f32);
	// stfs f10,16(r3)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// lfs f9,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f9,20(r3)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// lfs f8,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f8.f64 = f64(temp.f32);
	// stfs f8,24(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// lfs f7,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f7.f64 = f64(temp.f32);
	// stfs f7,28(r3)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// lfs f6,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// stfs f6,32(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821EA0B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r3,-5972
	ctx.r3.s64 = -391380992;
	// ori r3,r3,27534
	ctx.r3.u64 = ctx.r3.u64 | 27534;
	// bl 0x82225348
	ctx.lr = 0x821EA0D0;
	sub_82225348(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821ea174
	if (ctx.cr6.eq) goto loc_821EA174;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r11,-3928(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -3928);
	// lhz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,2
	ctx.cr6.Compare<u32>(ctx.r10.u32, 2, ctx.xer);
	// bne cr6,0x821ea158
	if (!ctx.cr6.eq) goto loc_821EA158;
	// lis r10,-32128
	ctx.r10.s64 = -2105540608;
	// lfs f0,12(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r11,-12848(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -12848);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lfs f13,-13364(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -13364);
	ctx.f13.f64 = f64(temp.f32);
	// beq cr6,0x821ea138
	if (ctx.cr6.eq) goto loc_821EA138;
	// lhz r10,48(r3)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r3.u32 + 48);
	// fmuls f1,f13,f0
	ctx.f1.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// extsh r3,r10
	ctx.r3.s64 = ctx.r10.s16;
	// bl 0x821e9bb0
	ctx.lr = 0x821EA11C;
	sub_821E9BB0(ctx, base);
	// stfs f1,8(r8)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x821e8000
	ctx.lr = 0x821EA128;
	sub_821E8000(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_821EA138:
	// fmuls f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,8(r8)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x821e8000
	ctx.lr = 0x821EA148;
	sub_821E8000(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_821EA158:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r11,17776
	ctx.r3.s64 = ctx.r11.s64 + 17776;
	// bl 0x822261b0
	ctx.lr = 0x821EA164;
	sub_822261B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_821EA174:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r11,17704
	ctx.r3.s64 = ctx.r11.s64 + 17704;
	// bl 0x822261b0
	ctx.lr = 0x821EA180;
	sub_822261B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821EDF98) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x821debf0
	ctx.lr = 0x821EDFB0;
	sub_821DEBF0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821EF288) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821EF4F8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821ef018
	ctx.lr = 0x821EF518;
	sub_821EF018(ctx, base);
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ef530
	if (ctx.cr6.eq) goto loc_821EF530;
	// bl 0x82197500
	ctx.lr = 0x821EF52C;
	sub_82197500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_821EF530:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821F1EE0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32127
	ctx.r30.s64 = -2105475072;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-22676(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -22676);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821f1f78
	if (ctx.cr6.eq) goto loc_821F1F78;
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
loc_821F1F10:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r3
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x821f1f30
	if (ctx.cr6.eq) goto loc_821F1F30;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r31,r9
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x821f1f10
	if (ctx.cr6.lt) goto loc_821F1F10;
	// b 0x821f1f78
	goto loc_821F1F78;
loc_821F1F30:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821f1f40
	if (ctx.cr6.eq) goto loc_821F1F40;
	// bl 0x82197500
	ctx.lr = 0x821F1F3C;
	sub_82197500(ctx, base);
	// lwz r11,-22676(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -22676);
loc_821F1F40:
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// addi r8,r31,2
	ctx.r8.s64 = ctx.r31.s64 + 2;
	// addi r9,r31,3
	ctx.r9.s64 = ctx.r31.s64 + 3;
	// addi r7,r10,-1
	ctx.r7.s64 = ctx.r10.s64 + -1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-22676(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -22676);
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// subf r5,r31,r6
	ctx.r5.u64 = ctx.r6.u64 - ctx.r31.u64;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82406690
	ctx.lr = 0x821F1F78;
	sub_82406690(ctx, base);
loc_821F1F78:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821F6850) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821dbe68
	ctx.lr = 0x821F6868;
	sub_821DBE68(ctx, base);
	// lis r3,-2452
	ctx.r3.s64 = -160694272;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// ori r3,r3,13302
	ctx.r3.u64 = ctx.r3.u64 | 13302;
	// bl 0x821dbfe8
	ctx.lr = 0x821F6878;
	sub_821DBFE8(ctx, base);
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lis r3,-2452
	ctx.r3.s64 = -160694272;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r11,-17244
	ctx.r5.s64 = ctx.r11.s64 + -17244;
	// li r4,8
	ctx.r4.s64 = 8;
	// ori r3,r3,13302
	ctx.r3.u64 = ctx.r3.u64 | 13302;
	// bl 0x821abb80
	ctx.lr = 0x821F6894;
	sub_821ABB80(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821F8C30) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32127
	ctx.r31.s64 = -2105475072;
	// lwz r3,-21908(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -21908);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x821f8c88
	if (!ctx.cr6.eq) goto loc_821F8C88;
	// bl 0x82226430
	ctx.lr = 0x821F8C54;
	sub_82226430(ctx, base);
	// stw r3,-21908(r31)
	REX_STORE_U32(ctx.r31.u32 + -21908, ctx.r3.u32);
	// bl 0x82226208
	ctx.lr = 0x821F8C5C;
	sub_82226208(ctx, base);
	// lis r11,-32224
	ctx.r11.s64 = -2111832064;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lwz r3,-21908(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -21908);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r5,r10,27288
	ctx.r5.s64 = ctx.r10.s64 + 27288;
	// addi r4,r9,3220
	ctx.r4.s64 = ctx.r9.s64 + 3220;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,-30304
	ctx.r7.s64 = ctx.r11.s64 + -30304;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82225670
	ctx.lr = 0x821F8C84;
	sub_82225670(ctx, base);
	// lwz r3,-21908(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -21908);
loc_821F8C88:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821FC96C) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x821dbf08
	ctx.lr = 0x821FC984;
	sub_821DBF08(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821FD5C8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240503c
	ctx.lr = 0x821FD5D0;
	__savegprlr_25(ctx, base);
	// addi r31,r1,-288
	ctx.r31.s64 = ctx.r1.s64 + -288;
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821fd718
	if (ctx.cr6.eq) goto loc_821FD718;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// bl 0x821d5910
	ctx.lr = 0x821FD5F0;
	sub_821D5910(ctx, base);
	// bl 0x82199bc8
	ctx.lr = 0x821FD5F4;
	sub_82199BC8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822207b0
	ctx.lr = 0x821FD600;
	sub_822207B0(ctx, base);
	// lwz r29,0(r13)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r28,4
	ctx.r28.s64 = 4;
	// li r5,40
	ctx.r5.s64 = 40;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// bl 0x82238108
	ctx.lr = 0x821FD61C;
	sub_82238108(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,29152
	ctx.r9.s64 = ctx.r11.s64 + 29152;
	// li r8,1
	ctx.r8.s64 = 1;
	// sth r10,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r10.u16);
	// li r7,29
	ctx.r7.s64 = 29;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// li r27,0
	ctx.r27.s64 = 0;
	// sth r8,6(r3)
	REX_STORE_U16(ctx.r3.u32 + 6, ctx.r8.u16);
	// stw r7,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r7.u32);
	// li r5,40
	ctx.r5.s64 = 40;
	// stw r27,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r27.u32);
	// li r4,28
	ctx.r4.s64 = 28;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// bl 0x82238108
	ctx.lr = 0x821FD65C;
	sub_82238108(ctx, base);
	// li r6,28
	ctx.r6.s64 = 28;
	// stw r3,112(r31)
	REX_STORE_U32(ctx.r31.u32 + 112, ctx.r3.u32);
	// sth r6,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r6.u16);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r4,36(r26)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r26.u32 + 36);
	// bl 0x822c57e8
	ctx.lr = 0x821FD674;
	sub_822C57E8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82239d18
	ctx.lr = 0x821FD684;
	sub_82239D18(ctx, base);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lwz r7,44(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r27,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// addi r4,r11,80
	ctx.r4.s64 = ctx.r11.s64 + 80;
	// stw r27,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// lfs f5,6612(r5)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 6612);
	ctx.f5.f64 = f64(temp.f32);
	// cntlzw r5,r7
	ctx.r5.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f4,2652(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 2652);
	ctx.f4.f64 = f64(temp.f32);
	// rlwinm r11,r5,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// lfs f3,17552(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 17552);
	ctx.f3.f64 = f64(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f2,2952(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2952);
	ctx.f2.f64 = f64(temp.f32);
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// li r6,7
	ctx.r6.s64 = 7;
	// addi r5,r11,18
	ctx.r5.s64 = ctx.r11.s64 + 18;
	// lfs f1,2668(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 2668);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x821d3d68
	ctx.lr = 0x821FD6DC;
	sub_821D3D68(ctx, base);
	// stw r3,60(r30)
	REX_STORE_U32(ctx.r30.u32 + 60, ctx.r3.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82239d18
	ctx.lr = 0x821FD6E8;
	sub_82239D18(ctx, base);
	// lwz r30,60(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 60);
	// bl 0x821d1f78
	ctx.lr = 0x821FD6F0;
	sub_821D1F78(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82255320
	ctx.lr = 0x821FD6FC;
	sub_82255320(ctx, base);
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x821FD714;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x821fd804
	goto loc_821FD804;
loc_821FD718:
	// lwz r11,64(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 64);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821fd804
	if (!ctx.cr6.eq) goto loc_821FD804;
	// addi r5,r31,136
	ctx.r5.s64 = ctx.r31.s64 + 136;
	// addi r4,r31,120
	ctx.r4.s64 = ctx.r31.s64 + 120;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821fcca0
	ctx.lr = 0x821FD734;
	sub_821FCCA0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r10,0(r13)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,4
	ctx.r9.s64 = 4;
	// li r5,50
	ctx.r5.s64 = 50;
	// lfs f13,124(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 124);
	ctx.f13.f64 = f64(temp.f32);
	// li r4,208
	ctx.r4.s64 = 208;
	// lfs f12,128(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 128);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,136(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f0,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,172(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 172, temp.u32);
	// lwzx r3,r9,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// stfs f0,188(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 188, temp.u32);
	// lfs f10,140(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,144(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f13,164(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 164, temp.u32);
	// stfs f12,168(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 168, temp.u32);
	// stfs f11,176(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 176, temp.u32);
	// stfs f10,180(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 180, temp.u32);
	// stfs f9,184(r31)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r31.u32 + 184, temp.u32);
	// lfs f0,120(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 120);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,160(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 160, temp.u32);
	// bl 0x82238108
	ctx.lr = 0x821FD78C;
	sub_82238108(ctx, base);
	// li r8,208
	ctx.r8.s64 = 208;
	// stw r3,112(r31)
	REX_STORE_U32(ctx.r31.u32 + 112, ctx.r3.u32);
	// sth r8,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r8.u16);
	// addi r7,r31,160
	ctx.r7.s64 = ctx.r31.s64 + 160;
	// addi r6,r31,176
	ctx.r6.s64 = ctx.r31.s64 + 176;
	// lwz r5,44(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// addi r11,r31,192
	ctx.r11.s64 = ctx.r31.s64 + 192;
	// addi r10,r31,208
	ctx.r10.s64 = ctx.r31.s64 + 208;
	// cntlzw r9,r5
	ctx.r9.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// lvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r31,192
	ctx.r4.s64 = ctx.r31.s64 + 192;
	// lvx128 v62,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// stvx128 v63,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// xori r11,r8,1
	ctx.r11.u64 = ctx.r8.u64 ^ 1;
	// addi r5,r11,28
	ctx.r5.s64 = ctx.r11.s64 + 28;
	// bl 0x82263390
	ctx.lr = 0x821FD7D4;
	sub_82263390(ctx, base);
	// stw r3,64(r30)
	REX_STORE_U32(ctx.r30.u32 + 64, ctx.r3.u32);
	// lis r4,3344
	ctx.r4.s64 = 219152384;
	// clrldi r5,r30,32
	ctx.r5.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// ori r4,r4,64597
	ctx.r4.u64 = ctx.r4.u64 | 64597;
	// bl 0x8225e098
	ctx.lr = 0x821FD7E8;
	sub_8225E098(ctx, base);
	// lwz r4,68(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 68);
	// lwz r3,64(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 64);
	// bl 0x82263f38
	ctx.lr = 0x821FD7F4;
	sub_82263F38(ctx, base);
	// lwz r30,64(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 64);
	// bl 0x821d1f78
	ctx.lr = 0x821FD7FC;
	sub_821D1F78(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82257638
	ctx.lr = 0x821FD804;
	sub_82257638(ctx, base);
loc_821FD804:
	// addi r1,r31,288
	ctx.r1.s64 = ctx.r31.s64 + 288;
	// b 0x8240508c
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82210208) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r10,r4,-1
	ctx.r10.s64 = ctx.r4.s64 + -1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r10,7
	ctx.cr6.Compare<u32>(ctx.r10.u32, 7, ctx.xer);
	// bgt cr6,0x822103d4
	if (ctx.cr6.gt) goto loc_822103D4;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x82210288
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82210288;
	// bdzf 4*cr6+eq,0x822102b8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_822102B8;
	// bdzf 4*cr6+eq,0x822102e8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_822102E8;
	// bdzf 4*cr6+eq,0x82210318
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82210318;
	// bdzf 4*cr6+eq,0x82210348
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82210348;
	// bdzf 4*cr6+eq,0x82210378
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82210378;
	// bne cr6,0x822103a8
	if (!ctx.cr6.eq) goto loc_822103A8;
	// lwz r10,268(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 268);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// oris r9,r10,16384
	ctx.r9.u64 = ctx.r10.u64 | 1073741824;
	// stw r9,268(r31)
	REX_STORE_U32(ctx.r31.u32 + 268, ctx.r9.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,100(r31)
	REX_STORE_U32(ctx.r31.u32 + 100, ctx.r8.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821dce98
	ctx.lr = 0x8221027C;
	sub_821DCE98(ctx, base);
	// stw r3,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r3.u32);
	// stw r30,132(r31)
	REX_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// b 0x822103d4
	goto loc_822103D4;
loc_82210288:
	// lwz r10,268(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 268);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// oris r9,r10,32768
	ctx.r9.u64 = ctx.r10.u64 | 2147483648;
	// stw r9,268(r31)
	REX_STORE_U32(ctx.r31.u32 + 268, ctx.r9.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r8.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821dce98
	ctx.lr = 0x822102AC;
	sub_821DCE98(ctx, base);
	// stw r3,168(r31)
	REX_STORE_U32(ctx.r31.u32 + 168, ctx.r3.u32);
	// stw r30,136(r31)
	REX_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// b 0x822103d4
	goto loc_822103D4;
loc_822102B8:
	// lwz r10,268(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 268);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// oris r9,r10,4096
	ctx.r9.u64 = ctx.r10.u64 | 268435456;
	// stw r9,268(r31)
	REX_STORE_U32(ctx.r31.u32 + 268, ctx.r9.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,108(r31)
	REX_STORE_U32(ctx.r31.u32 + 108, ctx.r8.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821dce98
	ctx.lr = 0x822102DC;
	sub_821DCE98(ctx, base);
	// stw r3,172(r31)
	REX_STORE_U32(ctx.r31.u32 + 172, ctx.r3.u32);
	// stw r30,140(r31)
	REX_STORE_U32(ctx.r31.u32 + 140, ctx.r30.u32);
	// b 0x822103d4
	goto loc_822103D4;
loc_822102E8:
	// lwz r10,268(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 268);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// oris r9,r10,8192
	ctx.r9.u64 = ctx.r10.u64 | 536870912;
	// stw r9,268(r31)
	REX_STORE_U32(ctx.r31.u32 + 268, ctx.r9.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,112(r31)
	REX_STORE_U32(ctx.r31.u32 + 112, ctx.r8.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821dce98
	ctx.lr = 0x8221030C;
	sub_821DCE98(ctx, base);
	// stw r3,176(r31)
	REX_STORE_U32(ctx.r31.u32 + 176, ctx.r3.u32);
	// stw r30,144(r31)
	REX_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
	// b 0x822103d4
	goto loc_822103D4;
loc_82210318:
	// lwz r10,268(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 268);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// oris r9,r10,16
	ctx.r9.u64 = ctx.r10.u64 | 1048576;
	// stw r9,268(r31)
	REX_STORE_U32(ctx.r31.u32 + 268, ctx.r9.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,116(r31)
	REX_STORE_U32(ctx.r31.u32 + 116, ctx.r8.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821dce98
	ctx.lr = 0x8221033C;
	sub_821DCE98(ctx, base);
	// stw r3,180(r31)
	REX_STORE_U32(ctx.r31.u32 + 180, ctx.r3.u32);
	// stw r30,148(r31)
	REX_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// b 0x822103d4
	goto loc_822103D4;
loc_82210348:
	// lwz r10,268(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 268);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// oris r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 | 2097152;
	// stw r9,268(r31)
	REX_STORE_U32(ctx.r31.u32 + 268, ctx.r9.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,120(r31)
	REX_STORE_U32(ctx.r31.u32 + 120, ctx.r8.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821dce98
	ctx.lr = 0x8221036C;
	sub_821DCE98(ctx, base);
	// stw r3,184(r31)
	REX_STORE_U32(ctx.r31.u32 + 184, ctx.r3.u32);
	// stw r30,152(r31)
	REX_STORE_U32(ctx.r31.u32 + 152, ctx.r30.u32);
	// b 0x822103d4
	goto loc_822103D4;
loc_82210378:
	// lwz r10,268(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 268);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// oris r9,r10,8
	ctx.r9.u64 = ctx.r10.u64 | 524288;
	// stw r9,268(r31)
	REX_STORE_U32(ctx.r31.u32 + 268, ctx.r9.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,124(r31)
	REX_STORE_U32(ctx.r31.u32 + 124, ctx.r8.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821dce98
	ctx.lr = 0x8221039C;
	sub_821DCE98(ctx, base);
	// stw r3,188(r31)
	REX_STORE_U32(ctx.r31.u32 + 188, ctx.r3.u32);
	// stw r30,156(r31)
	REX_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
	// b 0x822103d4
	goto loc_822103D4;
loc_822103A8:
	// lwz r10,268(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 268);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// oris r9,r10,4
	ctx.r9.u64 = ctx.r10.u64 | 262144;
	// stw r9,268(r31)
	REX_STORE_U32(ctx.r31.u32 + 268, ctx.r9.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,128(r31)
	REX_STORE_U32(ctx.r31.u32 + 128, ctx.r8.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821dce98
	ctx.lr = 0x822103CC;
	sub_821DCE98(ctx, base);
	// stw r3,192(r31)
	REX_STORE_U32(ctx.r31.u32 + 192, ctx.r3.u32);
	// stw r30,160(r31)
	REX_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
loc_822103D4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8221D3A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8221D3A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x8221d418
	if (ctx.cr6.eq) goto loc_8221D418;
	// lwz r11,220(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 220);
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// stw r28,424(r3)
	REX_STORE_U32(ctx.r3.u32 + 424, ctx.r28.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x8221d404
	if (!ctx.cr6.gt) goto loc_8221D404;
	// addi r29,r3,224
	ctx.r29.s64 = ctx.r3.s64 + 224;
loc_8221D3D4:
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x8221e8a0
	ctx.lr = 0x8221D3DC;
	sub_8221E8A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8221d3f0
	if (ctx.cr6.eq) goto loc_8221D3F0;
	// lwz r11,424(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 424);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,424(r31)
	REX_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
loc_8221D3F0:
	// lwz r11,220(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 220);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8221d3d4
	if (ctx.cr6.lt) goto loc_8221D3D4;
loc_8221D404:
	// lwz r11,424(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8221d418
	if (ctx.cr6.lt) goto loc_8221D418;
	// stw r28,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
loc_8221D418:
	// lwz r11,220(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 220);
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// ble cr6,0x8221d43c
	if (!ctx.cr6.gt) goto loc_8221D43C;
	// lis r10,-32222
	ctx.r10.s64 = -2111700992;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r6,r10,-11480
	ctx.r6.s64 = ctx.r10.s64 + -11480;
	// addi r4,r11,-1
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// addi r3,r31,228
	ctx.r3.s64 = ctx.r31.s64 + 228;
	// bl 0x82405928
	ctx.lr = 0x8221D43C;
	sub_82405928(ctx, base);
loc_8221D43C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82221D08) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82221D10;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,16(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = f64(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,20(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f13.f64 = f64(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmuls f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lfs f30,4216(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4216);
	ctx.f30.f64 = f64(temp.f32);
	// fmuls f1,f12,f30
	ctx.f1.f64 = f64(f32(ctx.f12.f64 * ctx.f30.f64));
	// bl 0x82405768
	ctx.lr = 0x82221D48;
	sub_82405768(ctx, base);
	// lfs f11,16(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f11.f64 = f64(temp.f32);
	// frsp f31,f1
	ctx.f31.f64 = f64(f32(ctx.f1.f64));
	// lfs f10,20(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f10.f64 = f64(temp.f32);
	// fmuls f9,f11,f10
	ctx.f9.f64 = f64(f32(ctx.f11.f64 * ctx.f10.f64));
	// fmuls f1,f9,f30
	ctx.f1.f64 = f64(f32(ctx.f9.f64 * ctx.f30.f64));
	// bl 0x82405848
	ctx.lr = 0x82221D60;
	sub_82405848(ctx, base);
	// frsp f0,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f1.f64));
	// cmplwi cr6,r28,3
	ctx.cr6.Compare<u32>(ctx.r28.u32, 3, ctx.xer);
	// bgt cr6,0x82221eac
	if (ctx.cr6.gt) goto loc_82221EAC;
	// mtctr r28
	ctx.ctr.u64 = ctx.r28.u64;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x82221de4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82221DE4;
	// bdzf 4*cr6+eq,0x82221e1c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82221E1C;
	// bne cr6,0x82221e58
	if (!ctx.cr6.eq) goto loc_82221E58;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,48(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f31
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f31.f64));
	// lfs f11,32(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,40(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,36(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f13,2668(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f8,f13,f0
	ctx.f8.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// fmadds f7,f8,f11,f12
	ctx.f7.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f12.f64)));
	// fmadds f6,f10,f0,f7
	ctx.f6.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f7.f64)));
	// fnmsubs f5,f9,f31,f6
	ctx.f5.f64 = f64(f32(-std::fma(ctx.f9.f64, ctx.f31.f64, -ctx.f6.f64)));
	// stfs f5,0(r30)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f2,32(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,40(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f1.f64 = f64(temp.f32);
	// lfs f3,36(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f4,48(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f4.f64 = f64(temp.f32);
	// fmuls f12,f4,f0
	ctx.f12.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fsubs f13,f2,f1
	ctx.f13.f64 = f64(f32(ctx.f2.f64 - ctx.f1.f64));
	// fmadds f11,f13,f31,f12
	ctx.f11.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f31.f64, ctx.f12.f64)));
	// fmadds f10,f3,f8,f11
	ctx.f10.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f8.f64, ctx.f11.f64)));
	// stfs f10,0(r29)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-56(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_82221DE4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,48(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f31
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f31.f64));
	// lfs f11,32(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,44(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,36(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f13,2668(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f8,f13,f0
	ctx.f8.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// fmadds f7,f8,f11,f12
	ctx.f7.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f12.f64)));
	// fmadds f6,f0,f10,f7
	ctx.f6.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f10.f64, ctx.f7.f64)));
	// fnmsubs f5,f9,f31,f6
	ctx.f5.f64 = f64(f32(-std::fma(ctx.f9.f64, ctx.f31.f64, -ctx.f6.f64)));
	// stfs f5,0(r30)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f2,48(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f2.f64 = f64(temp.f32);
	// b 0x82221e8c
	goto loc_82221E8C;
loc_82221E1C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,52(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f31
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f31.f64));
	// lfs f11,32(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,40(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,36(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f13,2668(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f8,f13,f0
	ctx.f8.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// fmadds f7,f8,f11,f12
	ctx.f7.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f12.f64)));
	// fmadds f6,f10,f0,f7
	ctx.f6.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f7.f64)));
	// fnmsubs f5,f9,f31,f6
	ctx.f5.f64 = f64(f32(-std::fma(ctx.f9.f64, ctx.f31.f64, -ctx.f6.f64)));
	// stfs f5,0(r30)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f3,40(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f2,52(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f2.f64 = f64(temp.f32);
	// b 0x82221e90
	goto loc_82221E90;
loc_82221E58:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,52(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f31
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f31.f64));
	// lfs f11,32(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,44(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,36(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f13,2668(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f8,f13,f0
	ctx.f8.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// fmadds f7,f8,f11,f12
	ctx.f7.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f12.f64)));
	// fmadds f6,f0,f10,f7
	ctx.f6.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f10.f64, ctx.f7.f64)));
	// fnmsubs f5,f9,f31,f6
	ctx.f5.f64 = f64(f32(-std::fma(ctx.f9.f64, ctx.f31.f64, -ctx.f6.f64)));
	// stfs f5,0(r30)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f2,52(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f2.f64 = f64(temp.f32);
loc_82221E8C:
	// lfs f3,44(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f3.f64 = f64(temp.f32);
loc_82221E90:
	// lfs f4,32(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f4.f64 = f64(temp.f32);
	// fmuls f0,f2,f0
	ctx.f0.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fsubs f1,f4,f3
	ctx.f1.f64 = f64(f32(ctx.f4.f64 - ctx.f3.f64));
	// lfs f13,36(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f13.f64 = f64(temp.f32);
	// fmadds f12,f1,f31,f0
	ctx.f12.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f31.f64, ctx.f0.f64)));
	// fmadds f11,f13,f8,f12
	ctx.f11.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f12.f64)));
	// stfs f11,0(r29)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r29.u32 + 0, temp.u32);
loc_82221EAC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-56(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82230440) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82230448;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8223046C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r7,8(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x82230490;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222bf48
	ctx.lr = 0x8223049C;
	sub_8222BF48(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x82197b50
	ctx.lr = 0x822304A8;
	sub_82197B50(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822304dc
	if (ctx.cr6.eq) goto loc_822304DC;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x8222a998
	ctx.lr = 0x822304C4;
	sub_8222A998(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222bf08
	ctx.lr = 0x822304D0;
	sub_8222BF08(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_822304DC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222bf08
	ctx.lr = 0x822304E8;
	sub_8222BF08(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82235E88) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r3,-24(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -24);
	// b 0x8241c6a0
	REX_MUSTTAIL return sub_8241C6A0(ctx, base);
}

DEFINE_REX_FUNC(sub_82236428) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r6,40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,136
	ctx.r10.s64 = ctx.r1.s64 + 136;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8240a360
	ctx.lr = 0x8223645C;
	sub_8240A360(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822385E8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x822385F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,16
	ctx.r31.s64 = 16;
	// addi r30,r3,188
	ctx.r30.s64 = ctx.r3.s64 + 188;
loc_82238600:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223861c
	if (ctx.cr6.eq) goto loc_8223861C;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82238018
	ctx.lr = 0x8223861C;
	sub_82238018(ctx, base);
loc_8223861C:
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// bge 0x82238600
	if (!ctx.cr0.lt) goto loc_82238600;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82239788) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82239790;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82239158
	ctx.lr = 0x822397A8;
	sub_82239158(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// add r10,r31,r30
	ctx.r10.u64 = ctx.r31.u64 + ctx.r30.u64;
	// addi r9,r11,-5324
	ctx.r9.s64 = ctx.r11.s64 + -5324;
	// addic. r3,r10,-32
	ctx.xer.ca = ctx.r10.u32 > 31;
	ctx.r3.s64 = ctx.r10.s64 + -32;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r9,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r9.u32);
	// beq 0x822397f0
	if (ctx.cr0.eq) goto loc_822397F0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r5,r30,-32
	ctx.r5.s64 = ctx.r30.s64 + -32;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r10,80(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// lbz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// bl 0x82241168
	ctx.lr = 0x822397DC;
	sub_82241168(ctx, base);
	// stw r3,8(r29)
	REX_STORE_U32(ctx.r29.u32 + 8, ctx.r3.u32);
	// bl 0x82239a90
	ctx.lr = 0x822397E4;
	sub_82239A90(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_822397F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r3,8(r29)
	REX_STORE_U32(ctx.r29.u32 + 8, ctx.r3.u32);
	// bl 0x82239a90
	ctx.lr = 0x822397FC;
	sub_82239A90(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8223C170) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82241f90
	ctx.lr = 0x8223C190;
	sub_82241F90(ctx, base);
	// lwz r4,40(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// stw r30,40(r4)
	REX_STORE_U32(ctx.r4.u32 + 40, ctx.r30.u32);
	// bne cr6,0x8223c1a8
	if (!ctx.cr6.eq) goto loc_8223C1A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223bef8
	ctx.lr = 0x8223C1A8;
	sub_8223BEF8(ctx, base);
loc_8223C1A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8274c524
	ctx.lr = 0x8223C1B0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8223F4C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8223F4D0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8223f5a0
	if (ctx.cr6.eq) goto loc_8223F5A0;
	// addi r28,r3,2608
	ctx.r28.s64 = ctx.r3.s64 + 2608;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82241f90
	ctx.lr = 0x8223F4F4;
	sub_82241F90(ctx, base);
	// cmpwi cr6,r30,8192
	ctx.cr6.Compare<i32>(ctx.r30.s32, 8192, ctx.xer);
	// bgt cr6,0x8223f578
	if (ctx.cr6.gt) goto loc_8223F578;
	// cmpwi cr6,r30,544
	ctx.cr6.Compare<i32>(ctx.r30.s32, 544, ctx.xer);
	// bgt cr6,0x8223f514
	if (ctx.cr6.gt) goto loc_8223F514;
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lbz r10,2784(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 2784);
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// b 0x8223f528
	goto loc_8223F528;
loc_8223F514:
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// srawi r11,r11,10
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3FF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 10;
	// addi r10,r11,833
	ctx.r10.s64 = ctx.r11.s64 + 833;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r31
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
loc_8223F528:
	// addi r10,r11,679
	ctx.r10.s64 = ctx.r11.s64 + 679;
	// lwz r9,3456(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 3456);
	// addi r8,r11,662
	ctx.r8.s64 = ctx.r11.s64 + 662;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r11,841
	ctx.r6.s64 = ctx.r11.s64 + 841;
	// rlwinm r11,r8,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r7,r31
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	// subf r4,r5,r9
	ctx.r4.u64 = ctx.r9.u64 - ctx.r5.u64;
	// stw r4,3456(r31)
	REX_STORE_U32(ctx.r31.u32 + 3456, ctx.r4.u32);
	// lwzx r3,r11,r31
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwzx r9,r10,r31
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stwx r9,r10,r31
	REX_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r9.u32);
	// stw r3,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stwx r29,r11,r31
	REX_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r29.u32);
	// bl 0x8274c524
	ctx.lr = 0x8223F570;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_8223F578:
	// lwz r11,3436(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3436);
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// subf r9,r30,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r30.u64;
	// stw r9,3436(r31)
	REX_STORE_U32(ctx.r31.u32 + 3436, ctx.r9.u32);
	// lwz r8,-10808(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + -10808);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x8223F598;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8274c524
	ctx.lr = 0x8223F5A0;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8223F5A0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82244B68) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r11,-3416
	ctx.r9.s64 = ctx.r11.s64 + -3416;
	// sth r10,6(r3)
	REX_STORE_U16(ctx.r3.u32 + 6, ctx.r10.u16);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82244ac8
	ctx.lr = 0x82244BA0;
	sub_82244AC8(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82239c68
	ctx.lr = 0x82244BA8;
	sub_82239C68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82246018) {
	REX_FUNC_PROLOGUE();
	// lwz r11,32(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82246038
	if (ctx.cr6.eq) goto loc_82246038;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bgelr cr6
	if (!ctx.cr6.lt) return;
loc_82246038:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82247A70) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x82245d10
	ctx.lr = 0x82247AA0;
	sub_82245D10(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82247ab8
	if (ctx.cr6.eq) goto loc_82247AB8;
	// lhz r11,18(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 18);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82247AB8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8224A068) {
	REX_FUNC_PROLOGUE();
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8224A330) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r4,120(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 120, ctx.r4.u64);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// bl 0x82249e58
	ctx.lr = 0x8224A350;
	sub_82249E58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8224B698) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x8224B6A0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// clrlwi r11,r11,2
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bge cr6,0x8224b6e0
	if (!ctx.cr6.lt) goto loc_8224B6E0;
	// rlwinm r4,r11,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r4,1
	ctx.cr6.Compare<i32>(ctx.r4.s32, 1, ctx.xer);
	// bgt cr6,0x8224b6d4
	if (ctx.cr6.gt) goto loc_8224B6D4;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
loc_8224B6D4:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223bbe0
	ctx.lr = 0x8224B6E0;
	sub_8223BBE0(ctx, base);
loc_8224B6E0:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r27,0
	ctx.r27.s64 = 0;
	// stw r26,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r26.u32);
	// cmpwi cr6,r28,1
	ctx.cr6.Compare<i32>(ctx.r28.s32, 1, ctx.xer);
	// stb r27,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r27.u8);
	// blt cr6,0x8224b700
	if (ctx.cr6.lt) goto loc_8224B700;
	// cmpwi cr6,r28,18
	ctx.cr6.Compare<i32>(ctx.r28.s32, 18, ctx.xer);
	// ble cr6,0x8224b708
	if (!ctx.cr6.gt) goto loc_8224B708;
loc_8224B700:
	// cmpwi cr6,r28,30
	ctx.cr6.Compare<i32>(ctx.r28.s32, 30, ctx.xer);
	// bne cr6,0x8224b794
	if (!ctx.cr6.eq) goto loc_8224B794;
loc_8224B708:
	// cmpwi cr6,r28,1
	ctx.cr6.Compare<i32>(ctx.r28.s32, 1, ctx.xer);
	// beq cr6,0x8224b720
	if (ctx.cr6.eq) goto loc_8224B720;
	// cmpwi cr6,r28,12
	ctx.cr6.Compare<i32>(ctx.r28.s32, 12, ctx.xer);
	// blt cr6,0x8224b778
	if (ctx.cr6.lt) goto loc_8224B778;
	// cmpwi cr6,r28,18
	ctx.cr6.Compare<i32>(ctx.r28.s32, 18, ctx.xer);
	// bgt cr6,0x8224b778
	if (ctx.cr6.gt) goto loc_8224B778;
loc_8224B720:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r29,r11,17640
	ctx.r29.s64 = ctx.r11.s64 + 17640;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82236708
	ctx.lr = 0x8224B730;
	sub_82236708(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 1;
	// clrlwi r11,r11,2
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpw cr6,r11,r30
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r30.s32, ctx.xer);
	// bge cr6,0x8224b764
	if (!ctx.cr6.lt) goto loc_8224B764;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8224b754
	if (ctx.cr6.lt) goto loc_8224B754;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8224B754:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223bbe0
	ctx.lr = 0x8224B764;
	sub_8223BBE0(ctx, base);
loc_8224B764:
	// stw r30,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82236820
	ctx.lr = 0x8224B778;
	sub_82236820(ctx, base);
loc_8224B778:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82246c18
	ctx.lr = 0x8224B780;
	sub_82246C18(ctx, base);
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82236bf8
	ctx.lr = 0x8224B78C;
	sub_82236BF8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
loc_8224B794:
	// cmpwi cr6,r28,24
	ctx.cr6.Compare<i32>(ctx.r28.s32, 24, ctx.xer);
	// beq cr6,0x8224b7a4
	if (ctx.cr6.eq) goto loc_8224B7A4;
	// cmpwi cr6,r28,31
	ctx.cr6.Compare<i32>(ctx.r28.s32, 31, ctx.xer);
	// bne cr6,0x8224b854
	if (!ctx.cr6.eq) goto loc_8224B854;
loc_8224B7A4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82246c18
	ctx.lr = 0x8224B7AC;
	sub_82246C18(ctx, base);
	// lwz r29,4(r3)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8224b81c
	if (ctx.cr6.eq) goto loc_8224B81C;
	// lbz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8224b81c
	if (ctx.cr6.eq) goto loc_8224B81C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82236708
	ctx.lr = 0x8224B7CC;
	sub_82236708(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 1;
	// clrlwi r11,r11,2
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpw cr6,r11,r30
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r30.s32, ctx.xer);
	// bge cr6,0x8224b800
	if (!ctx.cr6.lt) goto loc_8224B800;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8224b7f0
	if (ctx.cr6.lt) goto loc_8224B7F0;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8224B7F0:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223bbe0
	ctx.lr = 0x8224B800;
	sub_8223BBE0(ctx, base);
loc_8224B800:
	// stw r30,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82236820
	ctx.lr = 0x8224B814;
	sub_82236820(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
loc_8224B81C:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi r11,r11,2
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bge cr6,0x8224b848
	if (!ctx.cr6.lt) goto loc_8224B848;
	// rlwinm r4,r11,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r4,1
	ctx.cr6.Compare<i32>(ctx.r4.s32, 1, ctx.xer);
	// bgt cr6,0x8224b83c
	if (ctx.cr6.gt) goto loc_8224B83C;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
loc_8224B83C:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223bbe0
	ctx.lr = 0x8224B848;
	sub_8223BBE0(ctx, base);
loc_8224B848:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// stw r26,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r26.u32);
	// stb r27,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r27.u8);
loc_8224B854:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8225E228) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x8225E230;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lwz r5,16(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r10,2700
	ctx.r4.s64 = ctx.r10.s64 + 2700;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8225E260;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,104(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// rlwinm r8,r11,0,0,0
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x8225e2a8
	if (!ctx.cr6.eq) goto loc_8225E2A8;
	// rlwinm r3,r11,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x82246780
	ctx.lr = 0x8225E278;
	sub_82246780(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,100(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lwz r6,96(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// addi r5,r9,2688
	ctx.r5.s64 = ctx.r9.s64 + 2688;
	// rlwinm r7,r10,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8225E2A8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8225E2A8:
	// lwz r11,128(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 128);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8225e2f0
	if (!ctx.cr6.eq) goto loc_8225E2F0;
	// rlwinm r3,r11,4,0,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x82246780
	ctx.lr = 0x8225E2C0;
	sub_82246780(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,124(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 124);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lwz r6,120(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// addi r5,r9,30536
	ctx.r5.s64 = ctx.r9.s64 + 30536;
	// rlwinm r7,r10,4,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8225E2F0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8225E2F0:
	// lwz r5,84(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8225e338
	if (ctx.cr6.eq) goto loc_8225E338;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lhz r10,82(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 82);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r29,r11,2672
	ctx.r29.s64 = ctx.r11.s64 + 2672;
	// rotlwi r6,r10,5
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822467a0
	ctx.lr = 0x8225E31C;
	sub_822467A0(ctx, base);
	// lhz r9,82(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 82);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r5,88(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rotlwi r6,r9,2
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// bl 0x822467a0
	ctx.lr = 0x8225E338;
	sub_822467A0(ctx, base);
loc_8225E338:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82263A08) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// addi r10,r11,4596
	ctx.r10.s64 = ctx.r11.s64 + 4596;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,36(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2668(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,36(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82265DD8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fabs f13,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f13.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2668(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82265e38
	if (ctx.cr6.lt) goto loc_82265E38;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.Compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x82265e20
	if (!ctx.cr6.gt) goto loc_82265E20;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,18856(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 18856);
	ctx.f1.f64 = f64(temp.f32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82265E20:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f1,4640(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4640);
	ctx.f1.f64 = f64(temp.f32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82265E38:
	// bl 0x82405480
	ctx.lr = 0x82265E3C;
	sub_82405480(ctx, base);
	// frsp f1,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = f64(f32(ctx.f1.f64));
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8226B668) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,16(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r30,20(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// sth r9,80(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
	// stw r5,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// stw r31,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stw r30,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r10,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// bl 0x8226e3a0
	ctx.lr = 0x8226B6B4;
	sub_8226E3A0(ctx, base);
	// lhz r8,516(r31)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r31.u32 + 516);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8226b6cc
	if (ctx.cr6.eq) goto loc_8226B6CC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8226d520
	ctx.lr = 0x8226B6CC;
	sub_8226D520(ctx, base);
loc_8226B6CC:
	// lhz r11,516(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 516);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8226b6e4
	if (ctx.cr6.eq) goto loc_8226B6E4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8226d520
	ctx.lr = 0x8226B6E4;
	sub_8226D520(ctx, base);
loc_8226B6E4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8226DB20) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405038
	ctx.lr = 0x8226DB28;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,280(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 280);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// addi r28,r3,276
	ctx.r28.s64 = ctx.r3.s64 + 276;
	// addic. r26,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r26.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// blt 0x8226dbe4
	if (ctx.cr0.lt) goto loc_8226DBE4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// rlwinm r29,r26,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r25,r11,-4672
	ctx.r25.s64 = ctx.r11.s64 + -4672;
	// addi r24,r10,5604
	ctx.r24.s64 = ctx.r10.s64 + 5604;
loc_8226DB54:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lwzx r10,r11,r29
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8226dbd8
	if (ctx.cr6.eq) goto loc_8226DBD8;
	// lwz r30,0(r13)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r31,20
	ctx.r31.s64 = 20;
	// lwzx r10,r31,r30
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x8226db94
	if (!ctx.cr6.lt) goto loc_8226DB94;
	// stw r24,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r24.u32);
	// mftb r9
	ctx.r9.u64 = REX_QUERY_TIMEBASE();
	// addi r7,r11,12
	ctx.r7.s64 = ctx.r11.s64 + 12;
	// stw r9,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
loc_8226DB94:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwzx r3,r11,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8226DBB0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwzx r10,r31,r30
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x8226dbd8
	if (!ctx.cr6.lt) goto loc_8226DBD8;
	// stw r25,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r25.u32);
	// mftb r9
	ctx.r9.u64 = REX_QUERY_TIMEBASE();
	// addi r7,r11,12
	ctx.r7.s64 = ctx.r11.s64 + 12;
	// stw r9,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
loc_8226DBD8:
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// addi r29,r29,-4
	ctx.r29.s64 = ctx.r29.s64 + -4;
	// bge 0x8226db54
	if (!ctx.cr0.lt) goto loc_8226DB54;
loc_8226DBE4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8226d6d0
	ctx.lr = 0x8226DBEC;
	sub_8226D6D0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82273700) {
	REX_FUNC_PROLOGUE();
	// lbz r11,17(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 17);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82273718
	if (!ctx.cr6.eq) goto loc_82273718;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,16(r3)
	REX_STORE_U8(ctx.r3.u32 + 16, ctx.r11.u8);
	// blr 
	return;
loc_82273718:
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// b 0x825fa598
	REX_MUSTTAIL return sub_825FA598(ctx, base);
}

DEFINE_REX_FUNC(sub_82275338) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822753a4
	if (ctx.cr6.eq) goto loc_822753A4;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82239c68
	ctx.lr = 0x82275364;
	sub_82239C68(ctx, base);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// clrlwi r9,r11,2
	ctx.r9.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x82275388
	if (!ctx.cr6.eq) goto loc_82275388;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223bc68
	ctx.lr = 0x82275388;
	sub_8223BC68(ctx, base);
loc_82275388:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r30.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// stw r8,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
loc_822753A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82277EC8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82277df0
	ctx.lr = 0x82277EE8;
	sub_82277DF0(ctx, base);
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82277f10
	if (ctx.cr6.eq) goto loc_82277F10;
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r6,45
	ctx.r6.s64 = 45;
	// lhz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82238190
	ctx.lr = 0x82277F10;
	sub_82238190(ctx, base);
loc_82277F10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82279BF8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r11,r3,192
	ctx.r11.s64 = ctx.r3.s64 + 192;
	// addi r10,r3,208
	ctx.r10.s64 = ctx.r3.s64 + 208;
	// li r8,96
	ctx.r8.s64 = 96;
	// addi r9,r3,224
	ctx.r9.s64 = ctx.r3.s64 + 224;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v12,v0,3
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x0));
	// lvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v0,v0,v12,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v11,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v10,r3,r8
	ea = (ctx.r3.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v9,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v8,v9,v10
	simde_mm_store_ps(ctx.v8.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vpermwi128 v7,v8,135
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0x78));
	// lvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v6,v11,99
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0x9C));
	// lvx128 v12,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v5,v11,135
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0x78));
	// vpermwi128 v4,v8,99
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0x9C));
	// vmulfp128 v3,v7,v6
	simde_mm_store_ps(ctx.v3.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vmulfp128 v2,v4,v5
	simde_mm_store_ps(ctx.v2.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v5.f32)));
	// vsubfp v0,v2,v3
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v3.f32)));
	// vmaddfp v0,v12,v0,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82284690) {
	REX_FUNC_PROLOGUE();
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82284AB8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,172(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 172);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r10,r11,9916
	ctx.r10.s64 = ctx.r11.s64 + 9916;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// beq cr6,0x82284af0
	if (ctx.cr6.eq) goto loc_82284AF0;
	// bl 0x82239d18
	ctx.lr = 0x82284AF0;
	sub_82239D18(ctx, base);
loc_82284AF0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	// addi r9,r11,-5440
	ctx.r9.s64 = ctx.r11.s64 + -5440;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// beq cr6,0x82284b24
	if (ctx.cr6.eq) goto loc_82284B24;
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r6,45
	ctx.r6.s64 = 45;
	// lhz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82238190
	ctx.lr = 0x82284B24;
	sub_82238190(ctx, base);
loc_82284B24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822868F0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r5,45
	ctx.r5.s64 = 45;
	// li r4,176
	ctx.r4.s64 = 176;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82238108
	ctx.lr = 0x82286920;
	sub_82238108(ctx, base);
	// li r9,176
	ctx.r9.s64 = 176;
	// sth r9,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r9.u16);
	// bl 0x82284fb8
	ctx.lr = 0x8228692C;
	sub_82284FB8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,148
	ctx.r5.s64 = 148;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// bl 0x82236820
	ctx.lr = 0x82286940;
	sub_82236820(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82288A80) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,2988
	ctx.r3.s64 = ctx.r11.s64 + 2988;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82288B70) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r3,r11,1660
	ctx.r3.s64 = ctx.r11.s64 + 1660;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82288F60) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// lwz r4,68(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 68);
	// addi r10,r3,48
	ctx.r10.s64 = ctx.r3.s64 + 48;
	// lwz r3,68(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 68);
	// li r5,16
	ctx.r5.s64 = 16;
	// lvx128 v2,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r6,32
	ctx.r6.s64 = 32;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r7,16
	ctx.r11.s64 = ctx.r7.s64 + 16;
	// vspltw v13,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// lvx128 v12,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v10,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v11,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xAA));
	// vspltw v9,v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xFF));
	// lvx128 v5,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v6,v0,2
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x55));
	// lvx128 v7,r4,r6
	ea = (ctx.r4.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v12,v12,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)));
	// lvx128 v13,r4,r5
	ea = (ctx.r4.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v8,v10,1
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xAA));
	// lvx128 v4,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v9,v5,v9
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vspltw v0,v10,2
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0x55));
	// lvx128 v10,r3,r5
	ea = (ctx.r3.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v3,v4,99
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v4.u32), 0x9C));
	// lvx128 v5,r3,r6
	ea = (ctx.r3.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v1,v4,135
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v4.u32), 0x78));
	// addi r10,r9,16
	ctx.r10.s64 = ctx.r9.s64 + 16;
	// lvx128 v31,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v30,v31,135
	simde_mm_store_si128((simde__m128i*)ctx.v30.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v31.u32), 0x78));
	// vmaddfp v13,v13,v11,v12
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// vpermwi128 v29,v31,99
	simde_mm_store_si128((simde__m128i*)ctx.v29.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v31.u32), 0x9C));
	// vmaddfp v12,v10,v8,v9
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v8.f32)), simde_mm_load_ps(ctx.v9.f32)));
	// vmaddfp v13,v7,v6,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v6.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v0,v5,v0,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// vpermwi128 v28,v13,135
	simde_mm_store_si128((simde__m128i*)ctx.v28.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x78));
	// vpermwi128 v27,v13,99
	simde_mm_store_si128((simde__m128i*)ctx.v27.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x9C));
	// vpermwi128 v24,v0,99
	simde_mm_store_si128((simde__m128i*)ctx.v24.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x9C));
	// vpermwi128 v23,v0,135
	simde_mm_store_si128((simde__m128i*)ctx.v23.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x78));
	// vmulfp128 v26,v28,v3
	simde_mm_store_ps(ctx.v26.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v28.f32), simde_mm_load_ps(ctx.v3.f32)));
	// vmulfp128 v25,v27,v1
	simde_mm_store_ps(ctx.v25.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vmulfp128 v22,v24,v30
	simde_mm_store_ps(ctx.v22.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v24.f32), simde_mm_load_ps(ctx.v30.f32)));
	// vmulfp128 v21,v23,v29
	simde_mm_store_ps(ctx.v21.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v23.f32), simde_mm_load_ps(ctx.v29.f32)));
	// vsubfp v20,v25,v26
	simde_mm_store_ps(ctx.v20.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v25.f32), simde_mm_load_ps(ctx.v26.f32)));
	// vsubfp v19,v22,v21
	simde_mm_store_ps(ctx.v19.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v22.f32), simde_mm_load_ps(ctx.v21.f32)));
	// vaddfp v18,v2,v20
	simde_mm_store_ps(ctx.v18.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v20.f32)));
	// stvx128 v18,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v17,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp v16,v17,v19
	simde_mm_store_ps(ctx.v16.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v17.f32), simde_mm_load_ps(ctx.v19.f32)));
	// stvx128 v16,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82295550) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x82295558;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r27,r6,16
	ctx.r27.s64 = ctx.r6.s64 + 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r27,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r27.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stw r10,12416(r6)
	REX_STORE_U32(ctx.r6.u32 + 12416, ctx.r10.u32);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lfs f31,6548(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6548);
	ctx.f31.f64 = f64(temp.f32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stfs f31,12336(r6)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r6.u32 + 12336, temp.u32);
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lbz r9,12(r4)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r4.u32 + 12);
	// extsb r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	// rlwinm r10,r8,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 6) & 0xFFFFFFC0;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// addi r10,r11,7200
	ctx.r10.s64 = ctx.r11.s64 + 7200;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r10,96(r30)
	REX_STORE_U32(ctx.r30.u32 + 96, ctx.r10.u32);
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lwz r7,7216(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 7216);
	// stw r7,16(r30)
	REX_STORE_U32(ctx.r30.u32 + 16, ctx.r7.u32);
	// lwz r6,8(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// bl 0x82292bb0
	ctx.lr = 0x822955C4;
	sub_82292BB0(ctx, base);
	// lis r6,-32127
	ctx.r6.s64 = -2105475072;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r28,24(r6)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r6.u32 + 24);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,96(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822955E8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lbz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822955fc
	if (!ctx.cr6.eq) goto loc_822955FC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
loc_822955FC:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x82295668
	if (ctx.cr6.eq) goto loc_82295668;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r27
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x82295638
	if (ctx.cr6.eq) goto loc_82295638;
	// lwz r3,8(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r5,20(r29)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + 20);
	// lwz r4,16(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82295638;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82295638:
	// lfs f0,12336(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 12336);
	ctx.f0.f64 = f64(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x8229564c
	if (!ctx.cr6.eq) goto loc_8229564C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8229564C:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82295668
	if (ctx.cr6.eq) goto loc_82295668;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82293fc8
	ctx.lr = 0x82295668;
	sub_82293FC8(ctx, base);
loc_82295668:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-64(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822A3858) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// std r30,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// subf r10,r7,r5
	ctx.r10.u64 = ctx.r5.u64 - ctx.r7.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r5,-1
	ctx.r10.s64 = ctx.r5.s64 + -1;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// lhz r30,0(r8)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// lis r7,-32131
	ctx.r7.s64 = -2105737216;
	// lhz r31,0(r9)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r3,r7,-2332
	ctx.r3.s64 = ctx.r7.s64 + -2332;
loc_822A38A0:
	// cmpw cr6,r30,r31
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r31.s32, ctx.xer);
	// ble cr6,0x822a38e4
	if (!ctx.cr6.gt) goto loc_822A38E4;
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r7,-4(r11)
	REX_STORE_U32(ctx.r11.u32 + -4, ctx.r7.u32);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// lhz r5,2(r8)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r8.u32 + 2);
	// lhz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// rlwinm r7,r7,2,29,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0x4;
	// rotlwi r5,r5,4
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r5.u32, 4);
	// lwzx r7,r7,r3
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// add r5,r7,r5
	ctx.r5.u64 = ctx.r7.u64 + ctx.r5.u64;
	// sthx r30,r5,r4
	REX_STORE_U16(ctx.r5.u32 + ctx.r4.u32, ctx.r30.u16);
	// lhzu r7,-4(r8)
	ea = -4 + ctx.r8.u32;
	ctx.r7.u64 = REX_LOAD_U16(ea);
	ctx.r8.u32 = ea;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// b 0x822a38a0
	goto loc_822A38A0;
loc_822A38E4:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// sth r7,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// lhz r5,2(r9)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r9.u32 + 2);
	// sth r5,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r5.u16);
	// lhz r5,2(r9)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r9.u32 + 2);
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// rlwinm r7,r7,2,29,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0x4;
	// rotlwi r5,r5,4
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r5.u32, 4);
	// lwzx r7,r7,r3
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// sthx r31,r7,r4
	REX_STORE_U16(ctx.r7.u32 + ctx.r4.u32, ctx.r31.u16);
	// lhzu r31,-4(r9)
	ea = -4 + ctx.r9.u32;
	ctx.r31.u64 = REX_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// cmplw cr6,r9,r6
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r6.u32, ctx.xer);
	// bge cr6,0x822a38a0
	if (!ctx.cr6.lt) goto loc_822A38A0;
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822A85F0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32213
	ctx.r10.s64 = -2111111168;
	// lis r9,-32213
	ctx.r9.s64 = -2111111168;
	// addi r10,r10,-31448
	ctx.r10.s64 = ctx.r10.s64 + -31448;
	// addi r9,r9,-31840
	ctx.r9.s64 = ctx.r9.s64 + -31840;
	// lis r6,-32213
	ctx.r6.s64 = -2111111168;
	// stw r10,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lis r5,-32213
	ctx.r5.s64 = -2111111168;
	// stw r9,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// lis r4,-32213
	ctx.r4.s64 = -2111111168;
	// lis r8,-32213
	ctx.r8.s64 = -2111111168;
	// lis r7,-32213
	ctx.r7.s64 = -2111111168;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r6,-31976
	ctx.r10.s64 = ctx.r6.s64 + -31976;
	// addi r9,r5,-31960
	ctx.r9.s64 = ctx.r5.s64 + -31960;
	// stb r11,129(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 129, ctx.r11.u8);
	// addi r31,r4,-32088
	ctx.r31.s64 = ctx.r4.s64 + -32088;
	// stb r11,130(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 130, ctx.r11.u8);
	// addi r8,r8,-31944
	ctx.r8.s64 = ctx.r8.s64 + -31944;
	// stw r11,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// addi r7,r7,-32072
	ctx.r7.s64 = ctx.r7.s64 + -32072;
	// stw r11,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r11,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// stw r11,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r6,9
	ctx.r6.s64 = 9;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// li r5,-1
	ctx.r5.s64 = -1;
	// stw r8,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r7,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r7.u32);
	// stw r10,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stw r9,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// stw r31,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stb r30,128(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 128, ctx.r30.u8);
	// bl 0x822cc828
	ctx.lr = 0x822A8690;
	sub_822CC828(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822AE2D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f0,0(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x822ae2f0
	if (!ctx.cr6.gt) goto loc_822AE2F0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,128
	ctx.r3.s64 = 128;
	// b 0x822ae2f8
	goto loc_822AE2F8;
loc_822AE2F0:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,64
	ctx.r3.s64 = 64;
loc_822AE2F8:
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f0.f64 = f64(temp.f32);
	// lfsx f13,r9,r10
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x822ae314
	if (!ctx.cr6.gt) goto loc_822AE314;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r3,32
	ctx.r3.s64 = 32;
loc_822AE314:
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B2288) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x822B2290;
	__savegprlr_29(ctx, base);
	// li r7,256
	ctx.r7.s64 = 256;
	// lbz r8,6(r4)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r4.u32 + 6);
	// li r6,32
	ctx.r6.s64 = 32;
	// lbz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 4);
	// lbz r9,5(r4)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r4.u32 + 5);
	// addi r4,r1,-64
	ctx.r4.s64 = ctx.r1.s64 + -64;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// vspltisw v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_set1_epi32(int(0x0)));
	// add r9,r9,r3
	ctx.r9.u64 = ctx.r9.u64 + ctx.r3.u64;
	// lvx128 v11,r3,r7
	ea = (ctx.r3.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r1,-64
	ctx.r7.s64 = ctx.r1.s64 + -64;
	// stvx128 v11,r5,r6
	ea = (ctx.r5.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r29,r1,-48
	ctx.r29.s64 = ctx.r1.s64 + -48;
	// lvx128 v8,r8,r3
	ea = (ctx.r8.u32 + ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,-64
	ctx.r6.s64 = ctx.r1.s64 + -64;
	// lvx128 v10,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lvx128 v9,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v7,v9,v10
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v7.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vsubfp v6,v9,v8
	simde_mm_store_ps(ctx.v6.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v8.f32)));
	// vpermwi128 v5,v7,135
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v7.u32), 0x78));
	// vpermwi128 v4,v7,99
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v7.u32), 0x9C));
	// vsubfp v3,v8,v10
	simde_mm_store_ps(ctx.v3.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vmsum3fp128 v2,v7,v7
	simde_mm_store_ps(ctx.v2.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v7.f32), 0xEF));
	// lis r31,-32256
	ctx.r31.s64 = -2113929216;
	// addi r10,r1,-64
	ctx.r10.s64 = ctx.r1.s64 + -64;
	// addi r9,r11,256
	ctx.r9.s64 = ctx.r11.s64 + 256;
	// li r30,192
	ctx.r30.s64 = 192;
	// add r11,r8,r3
	ctx.r11.u64 = ctx.r8.u64 + ctx.r3.u64;
	// vpermwi128 v1,v6,99
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v6.u32), 0x9C));
	// vmsum3fp128 v31,v6,v7
	simde_mm_store_ps(ctx.v31.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v7.f32), 0xEF));
	// vpermwi128 v30,v6,135
	simde_mm_store_si128((simde__m128i*)ctx.v30.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v6.u32), 0x78));
	// vmsum3fp128 v29,v3,v7
	simde_mm_store_ps(ctx.v29.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v7.f32), 0xEF));
	// vmulfp128 v28,v5,v1
	simde_mm_store_ps(ctx.v28.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vmulfp128 v27,v4,v30
	simde_mm_store_ps(ctx.v27.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v30.f32)));
	// stvewx v31,r0,r4
	ea = (ctx.r4.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v31.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,-64(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -64);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,-48(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -48, temp.u32);
	// vsubfp v26,v27,v28
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v26.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v28.f32)));
	// stvewx v29,r0,r7
	ea = (ctx.r7.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v29.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f13,-64(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -64);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,-44(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -44, temp.u32);
	// vmsum3fp128 v25,v26,v26
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v25.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v26.f32), simde_mm_load_ps(ctx.v26.f32), 0xEF));
	// stvewx v25,r0,r6
	ea = (ctx.r6.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v25.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f12,-64(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -64);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f0,2652(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,-36(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -36, temp.u32);
	// stfs f12,-40(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -40, temp.u32);
	// stvewx v2,r0,r10
	ea = (ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v2.u32[3 - ((ea & 0xF) >> 2)]);
	// lvx128 v13,r9,r30
	ea = (ctx.r9.u32 + ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcmpgtfp v24,v12,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v24.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vand v23,v24,v13
	simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vcmpequw. v22,v23,v12
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_cmpeq_epi32(simde_mm_load_si128((simde__m128i*)ctx.v23.u32), simde_mm_load_si128((simde__m128i*)ctx.v12.u32)));
	ctx.cr6.SetFromMask(simde_mm_load_ps(ctx.v22.f32), 0xF);
	// mfocrf r10,2
	ctx.r10.u64 = (ctx.cr6.lt << 7) | (ctx.cr6.gt << 6) | (ctx.cr6.eq << 5) | (ctx.cr6.so << 4);
	// lfs f11,284(r3)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 284);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,-64(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -64);
	ctx.f10.f64 = f64(temp.f32);
	// fmuls f9,f11,f10
	ctx.f9.f64 = f64(f32(ctx.f11.f64 * ctx.f10.f64));
	// fcmpu cr6,f9,f0
	ctx.cr6.Compare(ctx.f9.f64, ctx.f0.f64);
	// blt cr6,0x822b23e4
	if (ctx.cr6.lt) goto loc_822B23E4;
	// not r10,r10
	ctx.r10.u64 = ~ctx.r10.u64;
	// rlwinm r9,r10,0,24,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822b23e4
	if (!ctx.cr6.eq) goto loc_822B23E4;
	// vspltw v7,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// vspltw v6,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xAA));
	// li r9,16
	ctx.r9.s64 = 16;
	// addi r8,r10,-4800
	ctx.r8.s64 = ctx.r10.s64 + -4800;
	// li r3,0
	ctx.r3.s64 = 0;
	// vaddfp v12,v7,v6
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v6.f32)));
	// lvx128 v11,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vrefp v0,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_load_ps(ctx.v12.f32)));
	// vnmsubfp v8,v0,v12,v11
	simde_mm_store_ps(ctx.v8.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v11.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v8,v0,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v5,v7,v0
	simde_mm_store_ps(ctx.v5.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vspltw v0,v5,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v5.u32), 0xFF));
	// vsubfp v4,v11,v0
	simde_mm_store_ps(ctx.v4.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v13,v4,v9
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vmaddfp v0,v0,v10,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v0,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v3,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v2,v0,v3
	simde_mm_store_ps(ctx.v2.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v3.f32)));
	// stvx128 v2,r5,r9
	ea = (ctx.r5.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_822B23E4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822BE740) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f0,8(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = f64(f32(ctx.f0.f64 * ctx.f0.f64));
	// lfs f12,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// fmadds f10,f12,f12,f13
	ctx.f10.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f13.f64)));
	// fmadds f9,f10,f1,f11
	ctx.f9.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f1.f64, ctx.f11.f64)));
	// stfs f9,0(r5)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f8,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,20(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 20);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// fmuls f5,f6,f6
	ctx.f5.f64 = f64(f32(ctx.f6.f64 * ctx.f6.f64));
	// fmadds f4,f8,f8,f5
	ctx.f4.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f5.f64)));
	// fmadds f3,f4,f1,f7
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f1.f64, ctx.f7.f64)));
	// stfs f3,20(r5)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r5.u32 + 20, temp.u32);
	// lfs f2,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f0,40(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 40);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f11,f2,f2,f12
	ctx.f11.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f2.f64, ctx.f12.f64)));
	// fmadds f10,f11,f1,f0
	ctx.f10.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f1.f64, ctx.f0.f64)));
	// stfs f10,40(r5)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r5.u32 + 40, temp.u32);
	// lfs f9,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f7.f64 = f64(temp.f32);
	// fmuls f6,f7,f1
	ctx.f6.f64 = f64(f32(ctx.f7.f64 * ctx.f1.f64));
	// fnmsubs f5,f6,f9,f8
	ctx.f5.f64 = f64(f32(-std::fma(ctx.f6.f64, ctx.f9.f64, -ctx.f8.f64)));
	// stfs f5,4(r5)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// stfs f5,16(r5)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r5.u32 + 16, temp.u32);
	// lfs f4,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f3,24(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 24);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f2,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f2.f64 = f64(temp.f32);
	// fmuls f0,f1,f2
	ctx.f0.f64 = f64(f32(ctx.f1.f64 * ctx.f2.f64));
	// fnmsubs f13,f0,f4,f3
	ctx.f13.f64 = f64(f32(-std::fma(ctx.f0.f64, ctx.f4.f64, -ctx.f3.f64)));
	// stfs f13,24(r5)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r5.u32 + 24, temp.u32);
	// stfs f13,36(r5)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r5.u32 + 36, temp.u32);
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,32(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 32);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// fmuls f9,f10,f1
	ctx.f9.f64 = f64(f32(ctx.f10.f64 * ctx.f1.f64));
	// fnmsubs f8,f9,f12,f11
	ctx.f8.f64 = f64(f32(-std::fma(ctx.f9.f64, ctx.f12.f64, -ctx.f11.f64)));
	// stfs f8,32(r5)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r5.u32 + 32, temp.u32);
	// stfs f8,8(r5)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C4398) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,60(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r11,22060
	ctx.r6.s64 = ctx.r11.s64 + 22060;
	// addi r5,r10,22048
	ctx.r5.s64 = ctx.r10.s64 + 22048;
	// addi r4,r9,22028
	ctx.r4.s64 = ctx.r9.s64 + 22028;
	// stw r6,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r6.u32);
	// addi r11,r8,22016
	ctx.r11.s64 = ctx.r8.s64 + 22016;
	// stw r5,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r5.u32);
	// addi r10,r7,22004
	ctx.r10.s64 = ctx.r7.s64 + 22004;
	// stw r4,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r4.u32);
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r10,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// beq cr6,0x822c43f8
	if (ctx.cr6.eq) goto loc_822C43F8;
	// bl 0x82239d18
	ctx.lr = 0x822C43F8;
	sub_82239D18(ctx, base);
loc_822C43F8:
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// bl 0x82248ce0
	ctx.lr = 0x822C4400;
	sub_82248CE0(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r11,1128
	ctx.r6.s64 = ctx.r11.s64 + 1128;
	// addi r5,r10,1160
	ctx.r5.s64 = ctx.r10.s64 + 1160;
	// addi r4,r9,1140
	ctx.r4.s64 = ctx.r9.s64 + 1140;
	// stw r6,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r6.u32);
	// addi r3,r8,1100
	ctx.r3.s64 = ctx.r8.s64 + 1100;
	// stw r5,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r5.u32);
	// addi r11,r7,-5440
	ctx.r11.s64 = ctx.r7.s64 + -5440;
	// stw r4,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r4.u32);
	// stw r3,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C5B48) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r11,48
	ctx.r11.s64 = 48;
	// lvx128 v0,r3,r11
	ea = (ctx.r3.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C63D8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lvx128 v13,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r10,32
	ctx.r10.s64 = 32;
	// vspltisw v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_set1_epi32(int(0x0)));
	// addi r9,r11,20816
	ctx.r9.s64 = ctx.r11.s64 + 20816;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r8,6768
	ctx.r6.s64 = ctx.r8.s64 + 6768;
	// lvx128 v11,r3,r10
	ea = (ctx.r3.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r7,9264
	ctx.r4.s64 = ctx.r7.s64 + 9264;
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,-16
	ctx.r3.s64 = ctx.r1.s64 + -16;
	// vand v10,v13,v0
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r11,r1,-32
	ctx.r11.s64 = ctx.r1.s64 + -32;
	// addi r10,r1,-32
	ctx.r10.s64 = ctx.r1.s64 + -32;
	// lvx128 v9,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v8,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v0,v11,v10
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	// vcmpgtfp v7,v12,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v7.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vand v6,v7,v9
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	// vmsum4fp128 v5,v6,v8
	simde_mm_store_ps(ctx.v5.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v8.f32), 0xFF));
	// vctsxs v4,v5,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v5.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v5.f32)));
	// stvx128 v4,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r9,-16(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -16);
	// rlwinm r8,r9,0,28,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE;
	// oris r7,r8,16128
	ctx.r7.u64 = ctx.r8.u64 | 1056964608;
	// stw r7,-20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -20, ctx.r7.u32);
	// lvx128 v3,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v3,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C9240) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x822C9248;
	__savegprlr_23(ctx, base);
	// stwu r1,-704(r1)
	ea = -704 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822C9274;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r23,0
	ctx.r23.s64 = 0;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x822c9418
	if (!ctx.cr6.gt) goto loc_822C9418;
	// li r30,0
	ctx.r30.s64 = 0;
loc_822C928C:
	// lwz r10,0(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r9,20(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwzx r4,r30,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x822C92AC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,8(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stw r26,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stw r3,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r3.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r4.u32);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// stw r9,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822C9300;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lbz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// add r27,r30,r11
	ctx.r27.u64 = ctx.r30.u64 + ctx.r11.u64;
	// beq cr6,0x822c93c4
	if (ctx.cr6.eq) goto loc_822C93C4;
	// bl 0x822df9d8
	ctx.lr = 0x822C9318;
	sub_822DF9D8(ctx, base);
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// cmplw cr6,r11,r3
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x822c9394
	if (!ctx.cr6.eq) goto loc_822C9394;
	// lwz r10,96(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r8,16(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// lwz r6,8(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// addi r10,r9,1440
	ctx.r10.s64 = ctx.r9.s64 + 1440;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// bne cr6,0x822c9350
	if (!ctx.cr6.eq) goto loc_822C9350;
	// addi r10,r9,416
	ctx.r10.s64 = ctx.r9.s64 + 416;
loc_822C9350:
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r8,2464(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 2464);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x822C9384;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// add r7,r30,r11
	ctx.r7.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stw r3,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, ctx.r3.u32);
	// b 0x822c9404
	goto loc_822C9404;
loc_822C9394:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,32(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x822C93C0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x822c9404
	goto loc_822C9404;
loc_822C93C4:
	// bl 0x822df9d8
	ctx.lr = 0x822C93C8;
	sub_822DF9D8(ctx, base);
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// cmplw cr6,r11,r3
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x822c9404
	if (ctx.cr6.eq) goto loc_822C9404;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,28(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x822C93F4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// add r27,r30,r11
	ctx.r27.u64 = ctx.r30.u64 + ctx.r11.u64;
	// bl 0x822df9d8
	ctx.lr = 0x822C9400;
	sub_822DF9D8(ctx, base);
	// stw r3,8(r27)
	REX_STORE_U32(ctx.r27.u32 + 8, ctx.r3.u32);
loc_822C9404:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// cmpw cr6,r23,r11
	ctx.cr6.Compare<i32>(ctx.r23.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822c928c
	if (ctx.cr6.lt) goto loc_822C928C;
loc_822C9418:
	// addi r1,r1,704
	ctx.r1.s64 = ctx.r1.s64 + 704;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822D3158) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x822D3160;
	__savegprlr_23(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,20
	ctx.r10.s64 = 20;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// add r23,r10,r11
	ctx.r23.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822d31b4
	if (!ctx.cr6.lt) goto loc_822D31B4;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,24940
	ctx.r8.s64 = ctx.r9.s64 + 24940;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 + 12;
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// stw r5,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
loc_822D31B4:
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r31,0(r26)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r27,8
	ctx.r30.s64 = ctx.r27.s64 + 8;
	// addi r29,r11,48
	ctx.r29.s64 = ctx.r11.s64 + 48;
	// lwz r4,8(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x8223b580
	ctx.lr = 0x822D31D4;
	sub_8223B580(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// lwz r9,0(r27)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// addi r7,r11,-4880
	ctx.r7.s64 = ctx.r11.s64 + -4880;
	// vspltisw v9,0
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_set1_epi32(int(0x0)));
	// addi r11,r9,32
	ctx.r11.s64 = ctx.r9.s64 + 32;
	// lwz r8,0(r28)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lis r6,-32127
	ctx.r6.s64 = -2105475072;
	// li r5,224
	ctx.r5.s64 = 224;
	// lvx128 v5,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r6,256
	ctx.r4.s64 = ctx.r6.s64 + 256;
	// lvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// vand v0,v5,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v12,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r4,r5
	ea = (ctx.r4.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vminfp v11,v0,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_min_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)));
	// stvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v8,v11,v0
	simde_mm_store_ps(ctx.v8.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vcmpgtfp v10,v9,v8
	simde_mm_store_ps(ctx.v10.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v8.f32)));
	// vand v7,v10,v13
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vcmpequw. v6,v7,v9
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_cmpeq_epi32(simde_mm_load_si128((simde__m128i*)ctx.v7.u32), simde_mm_load_si128((simde__m128i*)ctx.v9.u32)));
	ctx.cr6.SetFromMask(simde_mm_load_ps(ctx.v6.f32), 0xF);
	// mfocrf r10,2
	ctx.r10.u64 = (ctx.cr6.lt << 7) | (ctx.cr6.gt << 6) | (ctx.cr6.eq << 5) | (ctx.cr6.so << 4);
	// not r7,r10
	ctx.r7.u64 = ~ctx.r10.u64;
	// rlwinm r6,r7,0,24,24
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x80;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x822d3318
	if (ctx.cr6.eq) goto loc_822D3318;
	// vmsum3fp128 v4,v8,v8
	simde_mm_store_ps(ctx.v4.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v8.f32), 0xEF));
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r11,-4704
	ctx.r6.s64 = ctx.r11.s64 + -4704;
	// addi r10,r8,16
	ctx.r10.s64 = ctx.r8.s64 + 16;
	// lvx128 v13,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vrsqrtefp v0,v4
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v4.f32))));
	// vmulfp128 v10,v4,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vcmpeqfp v6,v9,v4
	simde_mm_store_ps(ctx.v6.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v4.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v7,v10,v11,v13
	simde_mm_store_ps(ctx.v7.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v7,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v12,v0,v0
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v13,v10,v12,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v0,v9,v6
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8))));
	// vspltw v0,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v3,v0,v4
	simde_mm_store_ps(ctx.v3.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v4.f32)));
	// stvewx v3,r0,r7
	ea = (ctx.r7.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v3.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,80(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,4(r24)
	temp.u32 = REX_LOAD_U32(ctx.r24.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,16(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,16(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 16);
	ctx.f11.f64 = f64(temp.f32);
	// fadds f10,f12,f11
	ctx.f10.f64 = f64(f32(ctx.f12.f64 + ctx.f11.f64));
	// fsubs f0,f0,f10
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f10.f64));
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x822d32b4
	if (!ctx.cr6.gt) goto loc_822D32B4;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x822d341c
	goto loc_822D341C;
loc_822D32B4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// vmulfp128 v12,v8,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v0.f32)));
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r7,r11,20816
	ctx.r7.s64 = ctx.r11.s64 + 20816;
	// addi r6,r9,20816
	ctx.r6.s64 = ctx.r9.s64 + 20816;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,32
	ctx.r4.s64 = 32;
	// lvx128 v10,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// lvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vand v9,v5,v0
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v0,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v11,r8,r5
	ea = (ctx.r8.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r8,r4
	ea = (ctx.r8.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v8,v12,v9
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	// vxor v7,v8,v0
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vspltw v6,v7,0
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v7.u32), 0xFF));
	// vspltw v12,v7,1
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v7.u32), 0xAA));
	// vspltw v0,v7,2
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v7.u32), 0x55));
	// vmulfp128 v10,v10,v6
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vmaddfp v12,v11,v12,v10
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v10.f32)));
	// vmaddfp v0,v13,v0,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// b 0x822d33e8
	goto loc_822D33E8;
loc_822D3318:
	// lfs f0,0(r11)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lfs f12,36(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 36);
	ctx.f12.f64 = f64(temp.f32);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// lfs f11,96(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,100(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = f64(temp.f32);
	// fsubs f13,f11,f0
	ctx.f13.f64 = f64(f32(ctx.f11.f64 - ctx.f0.f64));
	// fsubs f12,f10,f12
	ctx.f12.f64 = f64(f32(ctx.f10.f64 - ctx.f12.f64));
	// lfs f9,40(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 40);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f8.f64 = f64(temp.f32);
	// fsubs f0,f8,f9
	ctx.f0.f64 = f64(f32(ctx.f8.f64 - ctx.f9.f64));
	// fcmpu cr6,f13,f12
	ctx.cr6.Compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x822d3370
	if (!ctx.cr6.gt) goto loc_822D3370;
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x822d3388
	if (!ctx.cr6.gt) goto loc_822D3388;
	// lvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
	// lvx128 v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r10,0
	ctx.r10.s64 = 0;
	// vrlimi128 v0,v13,1,0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v13.f32), 228), 1));
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// b 0x822d33a0
	goto loc_822D33A0;
loc_822D3370:
	// fcmpu cr6,f12,f0
	ctx.cr6.Compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x822d3388
	if (!ctx.cr6.gt) goto loc_822D3388;
	// li r6,16
	ctx.r6.s64 = 16;
	// fmr f0,f12
	ctx.f0.f64 = ctx.f12.f64;
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x822d3390
	goto loc_822D3390;
loc_822D3388:
	// li r6,32
	ctx.r6.s64 = 32;
	// li r10,2
	ctx.r10.s64 = 2;
loc_822D3390:
	// lvx128 v13,r7,r6
	ea = (ctx.r7.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vrlimi128 v13,v0,1,0
	simde_mm_store_ps(ctx.v13.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v0.f32), 228), 1));
	// stvx128 v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_822D33A0:
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfsx f12,r10,r7
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f13,2652(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 2652);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f12,f13
	ctx.cr6.Compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x822d33d4
	if (!ctx.cr6.lt) goto loc_822D33D4;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lvx128 v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r10,20816
	ctx.r7.s64 = ctx.r10.s64 + 20816;
	// lvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v12,v13,v0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvx128 v12,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_822D33D4:
	// lfs f13,16(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f13.f64 = f64(temp.f32);
	// addi r10,r8,16
	ctx.r10.s64 = ctx.r8.s64 + 16;
	// fsubs f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// lfs f11,16(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 16);
	ctx.f11.f64 = f64(temp.f32);
	// fsubs f0,f12,f11
	ctx.f0.f64 = f64(f32(ctx.f12.f64 - ctx.f11.f64));
loc_822D33E8:
	// fneg f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lfs f12,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// lvx128 v13,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// fsubs f11,f13,f12
	ctx.f11.f64 = f64(f32(ctx.f13.f64 - ctx.f12.f64));
	// stfs f11,80(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lvlx v0,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v0,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// vmaddfp v0,v12,v0,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v0,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f0,28(r31)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 28, temp.u32);
loc_822D341C:
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822d3484
	if (ctx.cr6.eq) goto loc_822D3484;
	// lhz r11,12(r25)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r25.u32 + 12);
	// cmplwi cr6,r11,65535
	ctx.cr6.Compare<u32>(ctx.r11.u32, 65535, ctx.xer);
	// bne cr6,0x822d3464
	if (!ctx.cr6.eq) goto loc_822D3464;
	// lwz r3,8(r25)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822D3460;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// sth r3,12(r25)
	REX_STORE_U16(ctx.r25.u32 + 12, ctx.r3.u16);
loc_822D3464:
	// lhz r11,12(r25)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r25.u32 + 12);
	// cmplwi cr6,r11,65535
	ctx.cr6.Compare<u32>(ctx.r11.u32, 65535, ctx.xer);
	// beq cr6,0x822d34b0
	if (ctx.cr6.eq) goto loc_822D34B0;
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// stw r11,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
	// b 0x822d34b0
	goto loc_822D34B0;
loc_822D3484:
	// lhz r4,12(r25)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r25.u32 + 12);
	// cmplwi cr6,r4,65535
	ctx.cr6.Compare<u32>(ctx.r4.u32, 65535, ctx.xer);
	// beq cr6,0x822d34b0
	if (ctx.cr6.eq) goto loc_822D34B0;
	// lwz r3,8(r25)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r5,4(r26)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822D34A8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r9,-1
	ctx.r9.s64 = -1;
	// sth r9,12(r25)
	REX_STORE_U16(ctx.r25.u32 + 12, ctx.r9.u16);
loc_822D34B0:
	// lwz r10,0(r23)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822d34e0
	if (!ctx.cr6.lt) goto loc_822D34E0;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,-4672
	ctx.r8.s64 = ctx.r9.s64 + -4672;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_822D34E0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822EB250) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822f82e8
	ctx.lr = 0x822EB26C;
	sub_822F82E8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822eb280
	if (!ctx.cr6.eq) goto loc_822EB280;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x822fa938
	ctx.lr = 0x822EB280;
	sub_822FA938(ctx, base);
loc_822EB280:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822EBFE8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x82303418
	ctx.lr = 0x822EC004;
	sub_82303418(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822ec018
	if (!ctx.cr6.eq) goto loc_822EC018;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82303e38
	ctx.lr = 0x822EC018;
	sub_82303E38(ctx, base);
loc_822EC018:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-16(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822EDEC8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240503c
	ctx.lr = 0x822EDED0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,22(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 22);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822edf04
	if (!ctx.cr6.eq) goto loc_822EDF04;
	// bl 0x822ed538
	ctx.lr = 0x822EDEFC;
	sub_822ED538(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822ee048
	if (!ctx.cr6.eq) goto loc_822EE048;
loc_822EDF04:
	// addis r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 65536;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r31,r31,-27868
	ctx.r31.s64 = ctx.r31.s64 + -27868;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x8230b8e0
	ctx.lr = 0x822EDF1C;
	sub_8230B8E0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822edf74
	if (!ctx.cr6.eq) goto loc_822EDF74;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822edf44
	if (ctx.cr6.eq) goto loc_822EDF44;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82348a10
	ctx.lr = 0x822EDF44;
	sub_82348A10(ctx, base);
loc_822EDF44:
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x822edf58
	if (ctx.cr6.eq) goto loc_822EDF58;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r10.u32);
loc_822EDF58:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822ee044
	if (ctx.cr6.eq) goto loc_822EE044;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,0(r25)
	REX_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8240508c
	__restgprlr_25(ctx, base);
	return;
loc_822EDF74:
	// cmpwi cr6,r29,68
	ctx.cr6.Compare<i32>(ctx.r29.s32, 68, ctx.xer);
	// bne cr6,0x822ee044
	if (!ctx.cr6.eq) goto loc_822EE044;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8230b7f0
	ctx.lr = 0x822EDF8C;
	sub_8230B7F0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822edfe4
	if (!ctx.cr6.eq) goto loc_822EDFE4;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822edfb4
	if (ctx.cr6.eq) goto loc_822EDFB4;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82348a10
	ctx.lr = 0x822EDFB4;
	sub_82348A10(ctx, base);
loc_822EDFB4:
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x822edfc8
	if (ctx.cr6.eq) goto loc_822EDFC8;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r10.u32);
loc_822EDFC8:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822ee044
	if (ctx.cr6.eq) goto loc_822EE044;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,0(r25)
	REX_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8240508c
	__restgprlr_25(ctx, base);
	return;
loc_822EDFE4:
	// cmpwi cr6,r29,68
	ctx.cr6.Compare<i32>(ctx.r29.s32, 68, ctx.xer);
	// bne cr6,0x822ee044
	if (!ctx.cr6.eq) goto loc_822EE044;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8230b868
	ctx.lr = 0x822EDFFC;
	sub_8230B868(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822ee044
	if (!ctx.cr6.eq) goto loc_822EE044;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822ee020
	if (ctx.cr6.eq) goto loc_822EE020;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82348a10
	ctx.lr = 0x822EE020;
	sub_82348A10(ctx, base);
loc_822EE020:
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x822ee034
	if (ctx.cr6.eq) goto loc_822EE034;
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// stw r10,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r10.u32);
loc_822EE034:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822ee044
	if (ctx.cr6.eq) goto loc_822EE044;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,0(r25)
	REX_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
loc_822EE044:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_822EE048:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8240508c
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822FDDD8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x822FDDE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// lwz r11,68(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 68);
	// rlwinm r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// beq cr6,0x822fdf64
	if (ctx.cr6.eq) goto loc_822FDF64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822fdf74
	if (!ctx.cr6.eq) goto loc_822FDF74;
	// lwz r3,60(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822fde1c
	if (!ctx.cr6.eq) goto loc_822FDE1C;
	// li r3,36
	ctx.r3.s64 = 36;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_822FDE1C:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r10,128(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822FDE30;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822fdf78
	if (!ctx.cr6.eq) goto loc_822FDF78;
	// lwz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// lbz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// ori r10,r11,64
	ctx.r10.u64 = ctx.r11.u64 | 64;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// stw r10,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r10.u32);
	// bne cr6,0x822fdf74
	if (!ctx.cr6.eq) goto loc_822FDF74;
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822fdf74
	if (ctx.cr6.eq) goto loc_822FDF74;
	// lwz r3,52(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// rlwinm r29,r10,24,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	// lwz r4,32(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lwz r3,1112(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1112);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822FDE8C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822fdf78
	if (!ctx.cr6.eq) goto loc_822FDF78;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r30,92(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822fca78
	ctx.lr = 0x822FDEA4;
	sub_822FCA78(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822fcc80
	ctx.lr = 0x822FDEB0;
	sub_822FCC80(ctx, base);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r10,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r10.u32);
	// stw r9,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r9.u32);
	// beq cr6,0x822fdee8
	if (ctx.cr6.eq) goto loc_822FDEE8;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r4,164(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 164);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822fd9f0
	ctx.lr = 0x822FDEE4;
	sub_822FD9F0(ctx, base);
	// b 0x822fdf08
	goto loc_822FDF08;
loc_822FDEE8:
	// lwz r4,120(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822fdf40
	if (ctx.cr6.eq) goto loc_822FDF40;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822fdc70
	ctx.lr = 0x822FDF08;
	sub_822FDC70(ctx, base);
loc_822FDF08:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822fc0d0
	ctx.lr = 0x822FDF1C;
	sub_822FC0D0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822fd700
	ctx.lr = 0x822FDF28;
	sub_822FD700(ctx, base);
	// lwz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,129(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 129);
	// rlwinm r10,r11,0,24,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// stw r10,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r10.u32);
	// bl 0x822fbca8
	ctx.lr = 0x822FDF40;
	sub_822FBCA8(ctx, base);
loc_822FDF40:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822fdf74
	if (ctx.cr6.eq) goto loc_822FDF74;
	// lwz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r10,r11,4
	ctx.r10.u64 = ctx.r11.u64 | 4;
	// stw r10,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r10.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_822FDF64:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822fdf74
	if (ctx.cr6.eq) goto loc_822FDF74;
	// rlwinm r11,r11,0,26,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// stw r11,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
loc_822FDF74:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822FDF78:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82305FF0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r9,2740(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 2740);
	// addi r10,r9,40
	ctx.r10.s64 = ctx.r9.s64 + 40;
	// lwz r11,40(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 40);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8230604c
	if (ctx.cr6.eq) goto loc_8230604C;
loc_82306028:
	// lwz r7,336(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 336);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r7,5
	ctx.cr6.Compare<i32>(ctx.r7.s32, 5, ctx.xer);
	// beq cr6,0x82306048
	if (ctx.cr6.eq) goto loc_82306048;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82306028
	if (!ctx.cr6.eq) goto loc_82306028;
	// b 0x8230604c
	goto loc_8230604C;
loc_82306048:
	// li r8,1
	ctx.r8.s64 = 1;
loc_8230604C:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823060b0
	if (!ctx.cr6.eq) goto loc_823060B0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r3,4(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r5,r11,30660
	ctx.r5.s64 = ctx.r11.s64 + 30660;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,384
	ctx.r6.s64 = 384;
	// li r4,344
	ctx.r4.s64 = 344;
	// bl 0x822f72e0
	ctx.lr = 0x82306078;
	sub_822F72E0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82306090
	if (ctx.cr6.eq) goto loc_82306090;
	// bl 0x82305cf8
	ctx.lr = 0x82306084;
	sub_82305CF8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82306098
	if (!ctx.cr6.eq) goto loc_82306098;
loc_82306090:
	// li r3,44
	ctx.r3.s64 = 44;
	// b 0x823060b8
	goto loc_823060B8;
loc_82306098:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82305f40
	ctx.lr = 0x823060A8;
	sub_82305F40(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823060b8
	if (!ctx.cr6.eq) goto loc_823060B8;
loc_823060B0:
	// stw r31,384(r30)
	REX_STORE_U32(ctx.r30.u32 + 384, ctx.r31.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_823060B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8230B008) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x823488a8
	ctx.lr = 0x8230B020;
	sub_823488A8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r10,r11,31032
	ctx.r10.s64 = ctx.r11.s64 + 31032;
	// li r5,164
	ctx.r5.s64 = 164;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8241cd50
	ctx.lr = 0x8230B03C;
	sub_8241CD50(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32207
	ctx.r8.s64 = -2110717952;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// li r3,-2
	ctx.r3.s64 = -2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r6,r9,31008
	ctx.r6.s64 = ctx.r9.s64 + 31008;
	// stw r3,232(r31)
	REX_STORE_U32(ctx.r31.u32 + 232, ctx.r3.u32);
	// ori r5,r7,256
	ctx.r5.u64 = ctx.r7.u64 | 256;
	// stw r11,176(r31)
	REX_STORE_U32(ctx.r31.u32 + 176, ctx.r11.u32);
	// addi r4,r8,-20728
	ctx.r4.s64 = ctx.r8.s64 + -20728;
	// stw r6,168(r31)
	REX_STORE_U32(ctx.r31.u32 + 168, ctx.r6.u32);
	// li r10,340
	ctx.r10.s64 = 340;
	// stw r5,172(r31)
	REX_STORE_U32(ctx.r31.u32 + 172, ctx.r5.u32);
	// stw r4,248(r31)
	REX_STORE_U32(ctx.r31.u32 + 248, ctx.r4.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,236(r31)
	REX_STORE_U32(ctx.r31.u32 + 236, ctx.r10.u32);
	// stw r11,336(r31)
	REX_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// stw r11,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8230D838) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8230d860
	if (!ctx.cr6.eq) goto loc_8230D860;
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8230D860:
	// bl 0x8274c514
	ctx.lr = 0x8230D864;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8230F0E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,32(r4)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 32);
	ctx.f0.f64 = f64(temp.f32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f13,2652(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x8230f114
	if (ctx.cr6.lt) goto loc_8230F114;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,2664(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2664);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8230f118
	if (!ctx.cr6.gt) goto loc_8230F118;
loc_8230F114:
	// stfs f13,32(r4)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r4.u32 + 32, temp.u32);
loc_8230F118:
	// lwz r10,1760(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 1760);
	// lfs f0,32(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 32);
	ctx.f0.f64 = f64(temp.f32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r11,304
	ctx.r3.s64 = ctx.r11.s64 + 304;
	// stfs f0,32(r10)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 32, temp.u32);
	// lwz r7,1760(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 1760);
	// lwz r6,1896(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 1896);
	// extsw r5,r6
	ctx.r5.s64 = ctx.r6.s32;
	// lfs f13,32(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 32);
	ctx.f13.f64 = f64(temp.f32);
	// std r5,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfs f12,24(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 24);
	ctx.f12.f64 = f64(temp.f32);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = f64(ctx.f11.s64);
	// lfs f3,31868(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 31868);
	ctx.f3.f64 = f64(temp.f32);
	// frsp f4,f10
	ctx.f4.f64 = f64(f32(ctx.f10.f64));
	// lfs f2,31864(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 31864);
	ctx.f2.f64 = f64(temp.f32);
	// fadds f1,f13,f12
	ctx.f1.f64 = f64(f32(ctx.f13.f64 + ctx.f12.f64));
	// bl 0x823652b0
	ctx.lr = 0x8230F164;
	sub_823652B0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82316738) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82405324
	ctx.lr = 0x8231674C;
	__savefpr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f30,f2
	ctx.fpscr.DisableFlushMode();
	ctx.f30.f64 = ctx.f2.f64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// lwz r9,1092(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 1092);
	// lfs f0,4264(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4264);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = f64(f32(ctx.f12.f64));
	// fdivs f28,f0,f11
	ctx.f28.f64 = f64(f32(ctx.f0.f64 / ctx.f11.f64));
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x82405768
	ctx.lr = 0x82316790;
	sub_82405768(ctx, base);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// frsp f10,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f10.f64 = f64(f32(ctx.f1.f64));
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// lfs f31,2668(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2668);
	ctx.f31.f64 = f64(temp.f32);
	// fdivs f9,f31,f30
	ctx.f9.f64 = f64(f32(ctx.f31.f64 / ctx.f30.f64));
	// lfs f0,6556(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 6556);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f8,f9,f0
	ctx.f8.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// fdivs f30,f10,f8
	ctx.f30.f64 = f64(f32(ctx.f10.f64 / ctx.f8.f64));
	// fmuls f27,f30,f29
	ctx.f27.f64 = f64(f32(ctx.f30.f64 * ctx.f29.f64));
	// fadds f7,f27,f31
	ctx.f7.f64 = f64(f32(ctx.f27.f64 + ctx.f31.f64));
	// stfs f7,596(r31)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r31.u32 + 596, temp.u32);
	// bl 0x82405848
	ctx.lr = 0x823167C4;
	sub_82405848(ctx, base);
	// frsp f6,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f6.f64 = f64(f32(ctx.f1.f64));
	// fdivs f29,f30,f29
	ctx.f29.f64 = f64(f32(ctx.f30.f64 / ctx.f29.f64));
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// fsubs f5,f31,f27
	ctx.f5.f64 = f64(f32(ctx.f31.f64 - ctx.f27.f64));
	// stfs f5,604(r31)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r31.u32 + 604, temp.u32);
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// lfs f30,20576(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 20576);
	ctx.f30.f64 = f64(temp.f32);
	// fmuls f4,f6,f30
	ctx.f4.f64 = f64(f32(ctx.f6.f64 * ctx.f30.f64));
	// stfs f4,600(r31)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r31.u32 + 600, temp.u32);
	// fadds f3,f29,f31
	ctx.f3.f64 = f64(f32(ctx.f29.f64 + ctx.f31.f64));
	// stfs f3,584(r31)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r31.u32 + 584, temp.u32);
	// bl 0x82405848
	ctx.lr = 0x823167F4;
	sub_82405848(ctx, base);
	// frsp f2,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = f64(f32(ctx.f1.f64));
	// fsubs f1,f31,f29
	ctx.f1.f64 = f64(f32(ctx.f31.f64 - ctx.f29.f64));
	// stfs f1,592(r31)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 592, temp.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// fmuls f0,f2,f30
	ctx.f0.f64 = f64(f32(ctx.f2.f64 * ctx.f30.f64));
	// stfs f0,588(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 588, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82405370
	ctx.lr = 0x82316818;
	__restfpr_27(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823202C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// li r5,152
	ctx.r5.s64 = 152;
	// addi r31,r11,12056
	ctx.r31.s64 = ctx.r11.s64 + 12056;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241cd50
	ctx.lr = 0x823202E8;
	sub_8241CD50(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,-27540
	ctx.r4.s64 = ctx.r10.s64 + -27540;
	// bl 0x823489f0
	ctx.lr = 0x823202F8;
	sub_823489F0(ctx, base);
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lis r10,-32206
	ctx.r10.s64 = -2110652416;
	// addi r9,r11,11960
	ctx.r9.s64 = ctx.r11.s64 + 11960;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r5,-32206
	ctx.r5.s64 = -2110652416;
	// stw r9,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r9.u32);
	// ori r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 256;
	// addi r10,r10,656
	ctx.r10.s64 = ctx.r10.s64 + 656;
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// addi r9,r5,680
	ctx.r9.s64 = ctx.r5.s64 + 680;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r10,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r10.u32);
	// lis r6,-32206
	ctx.r6.s64 = -2110652416;
	// stw r9,52(r31)
	REX_STORE_U32(ctx.r31.u32 + 52, ctx.r9.u32);
	// lis r7,-32206
	ctx.r7.s64 = -2110652416;
	// stw r11,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// lis r8,-32207
	ctx.r8.s64 = -2110717952;
	// addi r10,r6,-3512
	ctx.r10.s64 = ctx.r6.s64 + -3512;
	// addi r9,r7,-3440
	ctx.r9.s64 = ctx.r7.s64 + -3440;
	// addi r11,r8,3432
	ctx.r11.s64 = ctx.r8.s64 + 3432;
	// stw r10,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r10.u32);
	// stw r9,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,144(r31)
	REX_STORE_U32(ctx.r31.u32 + 144, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,672
	ctx.r11.s64 = 672;
	// stw r10,108(r31)
	REX_STORE_U32(ctx.r31.u32 + 108, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,116(r31)
	REX_STORE_U32(ctx.r31.u32 + 116, ctx.r9.u32);
	// stw r11,112(r31)
	REX_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82326318) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82326328
	if (!ctx.cr6.eq) goto loc_82326328;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82326328:
	// b 0x82326228
	REX_MUSTTAIL return sub_82326228(ctx, base);
}

DEFINE_REX_FUNC(sub_82328410) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x82328418;
	__savegprlr_27(ctx, base);
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82405324
	ctx.lr = 0x82328420;
	__savefpr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r8,12800
	ctx.r8.s64 = 12800;
	// li r29,1
	ctx.r29.s64 = 1;
	// lfs f31,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f31.f64 = f64(temp.f32);
	// lfs f29,-25904(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -25904);
	ctx.f29.f64 = f64(temp.f32);
	// stb r28,568(r3)
	REX_STORE_U8(ctx.r3.u32 + 568, ctx.r28.u8);
	// lfs f30,2668(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2668);
	ctx.f30.f64 = f64(temp.f32);
	// stw r8,572(r3)
	REX_STORE_U32(ctx.r3.u32 + 572, ctx.r8.u32);
	// stfs f31,408(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 408, temp.u32);
	// stw r28,452(r3)
	REX_STORE_U32(ctx.r3.u32 + 452, ctx.r28.u32);
	// stfs f31,456(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 456, temp.u32);
	// stb r29,468(r3)
	REX_STORE_U8(ctx.r3.u32 + 468, ctx.r29.u8);
	// stfs f31,464(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 464, temp.u32);
	// stw r28,508(r3)
	REX_STORE_U32(ctx.r3.u32 + 508, ctx.r28.u32);
	// stfs f29,420(r3)
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r3.u32 + 420, temp.u32);
	// stb r28,524(r3)
	REX_STORE_U8(ctx.r3.u32 + 524, ctx.r28.u8);
	// stfs f31,424(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 424, temp.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stfs f31,432(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 432, temp.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stfs f29,436(r3)
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r3.u32 + 436, temp.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// stfs f31,444(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 444, temp.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stfs f29,448(r3)
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r3.u32 + 448, temp.u32);
	// stfs f31,512(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 512, temp.u32);
	// stfs f31,476(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 476, temp.u32);
	// stfs f30,480(r3)
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r3.u32 + 480, temp.u32);
	// stfs f30,488(r3)
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r3.u32 + 488, temp.u32);
	// stfs f31,492(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 492, temp.u32);
	// stfs f31,500(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 500, temp.u32);
	// stfs f31,504(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 504, temp.u32);
	// stfs f31,404(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 404, temp.u32);
	// stfs f31,412(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 412, temp.u32);
	// stfs f31,460(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 460, temp.u32);
	// stfs f31,416(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 416, temp.u32);
	// stfs f31,428(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 428, temp.u32);
	// stfs f31,440(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 440, temp.u32);
	// stfs f30,516(r3)
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r3.u32 + 516, temp.u32);
	// stfs f31,520(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 520, temp.u32);
	// stfs f31,472(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 472, temp.u32);
	// stfs f31,484(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 484, temp.u32);
	// stfs f31,496(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 496, temp.u32);
	// bl 0x823280d8
	ctx.lr = 0x823284E0;
	sub_823280D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82328538
	if (!ctx.cr6.eq) goto loc_82328538;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// std r8,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// lfs f0,-25908(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -25908);
	ctx.f0.f64 = f64(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// lfs f13,6612(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 6612);
	ctx.f13.f64 = f64(temp.f32);
	// lfd f1,31832(r9)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r9.u32 + 31832);
	// fmuls f11,f12,f0
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f10,556(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 556, temp.u32);
	// fmuls f2,f10,f13
	ctx.f2.f64 = f64(f32(ctx.f10.f64 * ctx.f13.f64));
	// bl 0x82408858
	ctx.lr = 0x8232852C;
	sub_82408858(ctx, base);
	// frsp f9,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f9.f64 = f64(f32(ctx.f1.f64));
	// fsubs f8,f30,f9
	ctx.f8.f64 = f64(f32(ctx.f30.f64 - ctx.f9.f64));
	// stfs f8,556(r31)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r31.u32 + 556, temp.u32);
loc_82328538:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x8232854C;
	sub_823280D8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lfs f27,-27328(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -27328);
	ctx.f27.f64 = f64(temp.f32);
	// bne cr6,0x8232857c
	if (!ctx.cr6.eq) goto loc_8232857C;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// std r10,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f11,f12,f27
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f27.f64));
	// stfs f11,560(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 560, temp.u32);
loc_8232857C:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x82328590;
	sub_823280D8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r27,2048
	ctx.r27.s64 = 134217728;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lfs f28,-25912(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -25912);
	ctx.f28.f64 = f64(temp.f32);
	// bne cr6,0x823285d8
	if (!ctx.cr6.eq) goto loc_823285D8;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r27
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r27.s32, ctx.xer);
	// bne cr6,0x823285b8
	if (!ctx.cr6.eq) goto loc_823285B8;
	// fmr f0,f29
	ctx.f0.f64 = ctx.f29.f64;
	// b 0x823285d4
	goto loc_823285D4;
loc_823285B8:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fnmsubs f11,f12,f28,f30
	ctx.f11.f64 = f64(f32(-std::fma(ctx.f12.f64, ctx.f28.f64, -ctx.f30.f64)));
	// fmuls f0,f11,f29
	ctx.f0.f64 = f64(f32(ctx.f11.f64 * ctx.f29.f64));
loc_823285D4:
	// stfs f0,564(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 564, temp.u32);
loc_823285D8:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,260
	ctx.r5.s64 = 260;
	// li r4,1997
	ctx.r4.s64 = 1997;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x823285EC;
	sub_823280D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82328644
	if (!ctx.cr6.eq) goto loc_82328644;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// std r8,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// lfs f0,-25916(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -25916);
	ctx.f0.f64 = f64(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// lfs f13,-25920(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -25920);
	ctx.f13.f64 = f64(temp.f32);
	// lfd f1,-31592(r9)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r9.u32 + -31592);
	// fmsubs f11,f12,f27,f0
	ctx.f11.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f27.f64, -ctx.f0.f64)));
	// fmuls f2,f11,f13
	ctx.f2.f64 = f64(f32(ctx.f11.f64 * ctx.f13.f64));
	// bl 0x82408858
	ctx.lr = 0x82328630;
	sub_82408858(ctx, base);
	// frsp f10,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f10.f64 = f64(f32(ctx.f1.f64));
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lfs f0,-25924(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -25924);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// stfs f9,412(r31)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r31.u32 + 412, temp.u32);
loc_82328644:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,261
	ctx.r5.s64 = 261;
	// li r4,1997
	ctx.r4.s64 = 1997;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x82328658;
	sub_823280D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82328670
	if (!ctx.cr6.eq) goto loc_82328670;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82328370
	ctx.lr = 0x8232866C;
	sub_82328370(ctx, base);
	// stfs f1,404(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 404, temp.u32);
loc_82328670:
	// lwz r30,548(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 548);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x823286e0
	if (!ctx.cr6.gt) goto loc_823286E0;
	// lwz r11,552(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 552);
loc_82328684:
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8232869c
	if (!ctx.cr6.eq) goto loc_8232869C;
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r8,518
	ctx.cr6.Compare<u32>(ctx.r8.u32, 518, ctx.xer);
	// beq cr6,0x823286b4
	if (ctx.cr6.eq) goto loc_823286B4;
loc_8232869C:
	// lwz r9,548(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 548);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82328684
	if (ctx.cr6.lt) goto loc_82328684;
	// b 0x823286e0
	goto loc_823286E0;
loc_823286B4:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,518
	ctx.r5.s64 = 518;
	// li r4,1997
	ctx.r4.s64 = 1997;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x823286C8;
	sub_823280D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823286e0
	if (!ctx.cr6.eq) goto loc_823286E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82328370
	ctx.lr = 0x823286DC;
	sub_82328370(ctx, base);
	// stfs f1,416(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 416, temp.u32);
loc_823286E0:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x8232874c
	if (!ctx.cr6.gt) goto loc_8232874C;
	// lwz r11,552(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 552);
loc_823286F0:
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82328708
	if (!ctx.cr6.eq) goto loc_82328708;
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r8,519
	ctx.cr6.Compare<u32>(ctx.r8.u32, 519, ctx.xer);
	// beq cr6,0x82328720
	if (ctx.cr6.eq) goto loc_82328720;
loc_82328708:
	// lwz r9,548(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 548);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x823286f0
	if (ctx.cr6.lt) goto loc_823286F0;
	// b 0x8232874c
	goto loc_8232874C;
loc_82328720:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,519
	ctx.r5.s64 = 519;
	// li r4,1997
	ctx.r4.s64 = 1997;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x82328734;
	sub_823280D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8232874c
	if (!ctx.cr6.eq) goto loc_8232874C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82328370
	ctx.lr = 0x82328748;
	sub_82328370(ctx, base);
	// stfs f1,428(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 428, temp.u32);
loc_8232874C:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x823287b8
	if (!ctx.cr6.gt) goto loc_823287B8;
	// lwz r11,552(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 552);
loc_8232875C:
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82328774
	if (!ctx.cr6.eq) goto loc_82328774;
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r8,521
	ctx.cr6.Compare<u32>(ctx.r8.u32, 521, ctx.xer);
	// beq cr6,0x8232878c
	if (ctx.cr6.eq) goto loc_8232878C;
loc_82328774:
	// lwz r9,548(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 548);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8232875c
	if (ctx.cr6.lt) goto loc_8232875C;
	// b 0x823287b8
	goto loc_823287B8;
loc_8232878C:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,521
	ctx.r5.s64 = 521;
	// li r4,1997
	ctx.r4.s64 = 1997;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x823287A0;
	sub_823280D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823287b8
	if (!ctx.cr6.eq) goto loc_823287B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82328370
	ctx.lr = 0x823287B4;
	sub_82328370(ctx, base);
	// stfs f1,440(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 440, temp.u32);
loc_823287B8:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,522
	ctx.r5.s64 = 522;
	// li r4,1997
	ctx.r4.s64 = 1997;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x823287CC;
	sub_823280D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82328800
	if (!ctx.cr6.eq) goto loc_82328800;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r27
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r27.s32, ctx.xer);
	// beq cr6,0x823287fc
	if (ctx.cr6.eq) goto loc_823287FC;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fnmsubs f11,f12,f28,f30
	ctx.f11.f64 = f64(f32(-std::fma(ctx.f12.f64, ctx.f28.f64, -ctx.f30.f64)));
	// fmuls f29,f11,f29
	ctx.f29.f64 = f64(f32(ctx.f11.f64 * ctx.f29.f64));
loc_823287FC:
	// stfs f29,460(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r31.u32 + 460, temp.u32);
loc_82328800:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x82328814;
	sub_823280D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823289c8
	if (!ctx.cr6.eq) goto loc_823289C8;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stb r29,524(r31)
	REX_STORE_U8(ctx.r31.u32 + 524, ctx.r29.u8);
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// std r9,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f11,f12,f27
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f27.f64));
	// stfs f11,520(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 520, temp.u32);
	// ble cr6,0x823288ac
	if (!ctx.cr6.gt) goto loc_823288AC;
	// lwz r11,552(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 552);
loc_82328850:
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82328868
	if (!ctx.cr6.eq) goto loc_82328868;
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r8,778
	ctx.cr6.Compare<u32>(ctx.r8.u32, 778, ctx.xer);
	// beq cr6,0x82328880
	if (ctx.cr6.eq) goto loc_82328880;
loc_82328868:
	// lwz r9,548(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 548);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82328850
	if (ctx.cr6.lt) goto loc_82328850;
	// b 0x823288ac
	goto loc_823288AC;
loc_82328880:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,778
	ctx.r5.s64 = 778;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x82328894;
	sub_823280D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823288ac
	if (!ctx.cr6.eq) goto loc_823288AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82328370
	ctx.lr = 0x823288A8;
	sub_82328370(ctx, base);
	// stfs f1,472(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 472, temp.u32);
loc_823288AC:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82328918
	if (!ctx.cr6.gt) goto loc_82328918;
	// lwz r11,552(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 552);
loc_823288BC:
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x823288d4
	if (!ctx.cr6.eq) goto loc_823288D4;
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r8,779
	ctx.cr6.Compare<u32>(ctx.r8.u32, 779, ctx.xer);
	// beq cr6,0x823288ec
	if (ctx.cr6.eq) goto loc_823288EC;
loc_823288D4:
	// lwz r9,548(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 548);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x823288bc
	if (ctx.cr6.lt) goto loc_823288BC;
	// b 0x82328918
	goto loc_82328918;
loc_823288EC:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,779
	ctx.r5.s64 = 779;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x82328900;
	sub_823280D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82328918
	if (!ctx.cr6.eq) goto loc_82328918;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82328370
	ctx.lr = 0x82328914;
	sub_82328370(ctx, base);
	// stfs f1,484(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 484, temp.u32);
loc_82328918:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82328984
	if (!ctx.cr6.gt) goto loc_82328984;
	// lwz r11,552(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 552);
loc_82328928:
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82328940
	if (!ctx.cr6.eq) goto loc_82328940;
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r8,781
	ctx.cr6.Compare<u32>(ctx.r8.u32, 781, ctx.xer);
	// beq cr6,0x82328958
	if (ctx.cr6.eq) goto loc_82328958;
loc_82328940:
	// lwz r9,548(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 548);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82328928
	if (ctx.cr6.lt) goto loc_82328928;
	// b 0x82328984
	goto loc_82328984;
loc_82328958:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,781
	ctx.r5.s64 = 781;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x8232896C;
	sub_823280D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82328984
	if (!ctx.cr6.eq) goto loc_82328984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82328370
	ctx.lr = 0x82328980;
	sub_82328370(ctx, base);
	// stfs f1,496(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 496, temp.u32);
loc_82328984:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,782
	ctx.r5.s64 = 782;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823280d8
	ctx.lr = 0x82328998;
	sub_823280D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823289c8
	if (!ctx.cr6.eq) goto loc_823289C8;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r27
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r27.s32, ctx.xer);
	// beq cr6,0x823289c4
	if (ctx.cr6.eq) goto loc_823289C4;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f31,f12,f28
	ctx.f31.f64 = f64(f32(ctx.f12.f64 * ctx.f28.f64));
loc_823289C4:
	// stfs f31,516(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 516, temp.u32);
loc_823289C8:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,440(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 440);
	ctx.f13.f64 = f64(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f0,6832(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6832);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x823289e4
	if (!ctx.cr6.lt) goto loc_823289E4;
	// stfs f0,440(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 440, temp.u32);
loc_823289E4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82405370
	ctx.lr = 0x823289F0;
	__restfpr_27(ctx, base);
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8235CC00) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x822ec460
	ctx.lr = 0x8235CC20;
	sub_822EC460(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8235ce14
	if (!ctx.cr6.eq) goto loc_8235CE14;
	// lwz r4,36(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// rlwinm r11,r4,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8235ce10
	if (!ctx.cr6.eq) goto loc_8235CE10;
	// rlwinm r11,r4,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8235ce10
	if (ctx.cr6.eq) goto loc_8235CE10;
	// lwz r7,16(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,68(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 68);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8235cc64
	if (ctx.cr6.eq) goto loc_8235CC64;
	// rlwinm r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8235ce10
	if (ctx.cr6.eq) goto loc_8235CE10;
loc_8235CC64:
	// lwz r5,32(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// rlwinm r11,r5,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8235ce10
	if (!ctx.cr6.eq) goto loc_8235CE10;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// ld r9,120(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 120);
	// ori r8,r11,37192
	ctx.r8.u64 = ctx.r11.u64 | 37192;
	// ldx r6,r10,r8
	ctx.r6.u64 = REX_LOAD_U64(ctx.r10.u32 + ctx.r8.u32);
	// cmpld cr6,r6,r9
	ctx.cr6.Compare<u64>(ctx.r6.u64, ctx.r9.u64, ctx.xer);
	// blt cr6,0x8235ce10
	if (ctx.cr6.lt) goto loc_8235CE10;
	// lfs f0,268(r7)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 268);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// lfs f13,152(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 152);
	ctx.f13.f64 = f64(temp.f32);
	// li r10,1000
	ctx.r10.s64 = 1000;
	// fmuls f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// fctiwz f11,f12
	ctx.f11.s64 = std::isnan(ctx.f12.f64) ? i64(INT_MIN) : (ctx.f12.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r8,r9,r30
	ctx.r8.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r30.s32);
	// divw r8,r8,r10
	ctx.r8.u64 = static_cast<u32>((ctx.r10.s32 && !(ctx.r8.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r8.s32 / ctx.r10.s32 : 0);
	// bne cr6,0x8235ccc4
	if (!ctx.cr6.eq) goto loc_8235CCC4;
	// neg r8,r8
	ctx.r8.s64 = static_cast<i64>(-ctx.r8.u64);
loc_8235CCC4:
	// lwz r11,44(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// subfic r9,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r9.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// rlwinm r6,r11,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addme r3,r6
	temp.u8 = (ctx.r6.u32 + 0xFFFFFFFFu < ctx.r6.u32) | (ctx.r6.u32 + 0xFFFFFFFFu + ctx.xer.ca < ctx.xer.ca);
	ctx.r3.u64 = ctx.r6.u64 + ctx.xer.ca + 0xFFFFFFFFFFFFFFFFull;
	ctx.xer.ca = temp.u8;
	// and r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 & ctx.r11.u64;
	// stw r11,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// beq cr6,0x8235ce10
	if (ctx.cr6.eq) goto loc_8235CE10;
	// rlwinm r6,r5,0,30,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x8235cd30
	if (!ctx.cr6.eq) goto loc_8235CD30;
	// rlwinm r11,r5,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8235cd10
	if (ctx.cr6.eq) goto loc_8235CD10;
	// lwz r11,52(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8235cd30
	if (!ctx.cr6.eq) goto loc_8235CD30;
loc_8235CD10:
	// lwz r11,40(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8235ce10
	if (ctx.cr6.lt) goto loc_8235CE10;
	// rlwinm r10,r4,0,26,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// stw r11,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r10,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r10.u32);
	// b 0x8235ce10
	goto loc_8235CE10;
loc_8235CD30:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f13.f64 = f64(temp.f32);
loc_8235CD38:
	// lfs f0,152(r7)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 152);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8235cd5c
	if (!ctx.cr6.gt) goto loc_8235CD5C;
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r9,60(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// lwz r11,44(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x8235cd74
	if (!ctx.cr6.lt) goto loc_8235CD74;
loc_8235CD5C:
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x8235ce10
	if (!ctx.cr6.lt) goto loc_8235CE10;
	// lwz r11,44(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x8235ce10
	if (ctx.cr6.gt) goto loc_8235CE10;
loc_8235CD74:
	// lwz r9,52(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8235cde0
	if (ctx.cr6.eq) goto loc_8235CDE0;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8235cda8
	if (ctx.cr6.eq) goto loc_8235CDA8;
	// lwz r10,60(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8235cd9c
	if (!ctx.cr6.gt) goto loc_8235CD9C;
	// subf r3,r10,r11
	ctx.r3.u64 = ctx.r11.u64 - ctx.r10.u64;
	// b 0x8235cdc8
	goto loc_8235CDC8;
loc_8235CD9C:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// b 0x8235cdcc
	goto loc_8235CDCC;
loc_8235CDA8:
	// rlwinm r10,r5,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8235cdcc
	if (ctx.cr6.eq) goto loc_8235CDCC;
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// subf r3,r8,r11
	ctx.r3.u64 = ctx.r11.u64 - ctx.r8.u64;
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r10,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
loc_8235CDC8:
	// stw r3,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r3.u32);
loc_8235CDCC:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// blt cr6,0x8235cd38
	if (ctx.cr6.lt) goto loc_8235CD38;
	// addi r11,r9,-1
	ctx.r11.s64 = ctx.r9.s64 + -1;
	// stw r11,52(r31)
	REX_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// b 0x8235cd38
	goto loc_8235CD38;
loc_8235CDE0:
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8235ce04
	if (!ctx.cr6.eq) goto loc_8235CE04;
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8235ce04
	if (!ctx.cr6.gt) goto loc_8235CE04;
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// b 0x8235ce08
	goto loc_8235CE08;
loc_8235CE04:
	// stw r10,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
loc_8235CE08:
	// rlwinm r11,r4,0,26,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// stw r11,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
loc_8235CE10:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8235CE14:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8236F458) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r11,r3,-28
	ctx.r11.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x8236f468
	if (!ctx.cr6.eq) goto loc_8236F468;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8236F468:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// blt cr6,0x8236f4a0
	if (ctx.cr6.lt) goto loc_8236F4A0;
	// lwz r10,784(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 784);
	// cmpw cr6,r4,r10
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x8236f4a0
	if (!ctx.cr6.lt) goto loc_8236F4A0;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8236f4a0
	if (ctx.cr6.eq) goto loc_8236F4A0;
	// addi r10,r4,197
	ctx.r10.s64 = ctx.r4.s64 + 197;
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lfs f0,584(r8)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 584);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
loc_8236F4A0:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82370E78) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x82370E80;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,9
	ctx.cr6.Compare<i32>(ctx.r10.s32, 9, ctx.xer);
	// bne cr6,0x82370eac
	if (!ctx.cr6.eq) goto loc_82370EAC;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
loc_82370EAC:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r4,r11,3628
	ctx.r4.s64 = ctx.r11.s64 + 3628;
	// addi r3,r11,3724
	ctx.r3.s64 = ctx.r11.s64 + 3724;
	// bl 0x82388450
	ctx.lr = 0x82370EBC;
	sub_82388450(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,252(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 252);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82370eec
	if (ctx.cr6.eq) goto loc_82370EEC;
	// lwz r3,452(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 452);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82370eec
	if (ctx.cr6.eq) goto loc_82370EEC;
	// bl 0x82407340
	ctx.lr = 0x82370EDC;
	sub_82407340(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r28,452(r11)
	REX_STORE_U32(ctx.r11.u32 + 452, ctx.r28.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r28,252(r10)
	REX_STORE_U32(ctx.r10.u32 + 252, ctx.r28.u32);
loc_82370EEC:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r3,60(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// bl 0x82386808
	ctx.lr = 0x82370EF8;
	sub_82386808(ctx, base);
	// li r30,64
	ctx.r30.s64 = 64;
loc_82370EFC:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwzx r10,r30,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82370f20
	if (ctx.cr6.eq) goto loc_82370F20;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r3,r11,-16
	ctx.r3.s64 = ctx.r11.s64 + -16;
	// bl 0x82407340
	ctx.lr = 0x82370F18;
	sub_82407340(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stwx r28,r30,r11
	REX_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r28.u32);
loc_82370F20:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r30,3520
	ctx.r29.s64 = ctx.r30.s64 + 3520;
	// lwzx r10,r29,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82370f50
	if (ctx.cr6.eq) goto loc_82370F50;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x82407340
	ctx.lr = 0x82370F3C;
	sub_82407340(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stw r28,32(r11)
	REX_STORE_U32(ctx.r11.u32 + 32, ctx.r28.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stwx r28,r29,r10
	REX_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r28.u32);
loc_82370F50:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r30,96
	ctx.cr6.Compare<u32>(ctx.r30.u32, 96, ctx.xer);
	// blt cr6,0x82370efc
	if (ctx.cr6.lt) goto loc_82370EFC;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r28,224(r11)
	REX_STORE_U32(ctx.r11.u32 + 224, ctx.r28.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r28,228(r10)
	REX_STORE_U32(ctx.r10.u32 + 228, ctx.r28.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r8,56(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 56);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82370fa0
	if (ctx.cr6.eq) goto loc_82370FA0;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r30,56(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x82409e40
	ctx.lr = 0x82370F88;
	sub_82409E40(ctx, base);
	// cmplw cr6,r30,r3
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82370f98
	if (ctx.cr6.eq) goto loc_82370F98;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824095e8
	ctx.lr = 0x82370F98;
	sub_824095E8(ctx, base);
loc_82370F98:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r28,56(r11)
	REX_STORE_U32(ctx.r11.u32 + 56, ctx.r28.u32);
loc_82370FA0:
	// lwz r7,4(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,3616(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 3616);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82370fec
	if (ctx.cr6.eq) goto loc_82370FEC;
	// rotlwi r10,r7,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// addi r11,r10,312
	ctx.r11.s64 = ctx.r10.s64 + 312;
	// addi r10,r10,3724
	ctx.r10.s64 = ctx.r10.s64 + 3724;
	// addi r8,r11,16
	ctx.r8.s64 = ctx.r11.s64 + 16;
loc_82370FC0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x82370fe0
	if (!ctx.cr0.eq) goto loc_82370FE0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x82370fc0
	if (!ctx.cr6.eq) goto loc_82370FC0;
loc_82370FE0:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82370fec
	if (ctx.cr6.eq) goto loc_82370FEC;
	// li r27,1
	ctx.r27.s64 = 1;
loc_82370FEC:
	// stw r28,3624(r7)
	REX_STORE_U32(ctx.r7.u32 + 3624, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8236f910
	ctx.lr = 0x82370FF8;
	sub_8236F910(ctx, base);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,9
	ctx.r11.s64 = 9;
	// cntlzw r10,r27
	ctx.r10.u64 = ctx.r27.u32 == 0 ? 32 : __builtin_clz(ctx.r27.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stw r11,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82379660) {
	REX_FUNC_PROLOGUE();
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8237967c
	if (ctx.cr6.eq) goto loc_8237967C;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_8237967C:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,44(r9)
	REX_STORE_U32(ctx.r9.u32 + 44, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8237A088) {
	REX_FUNC_PROLOGUE();
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8237a0a0
	if (!ctx.cr6.eq) goto loc_8237A0A0;
loc_8237A098:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_8237A0A0:
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8237a098
	if (!ctx.cr6.lt) goto loc_8237A098;
	// add r9,r4,r5
	ctx.r9.u64 = ctx.r4.u64 + ctx.r5.u64;
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bgt cr6,0x8237a098
	if (ctx.cr6.gt) goto loc_8237A098;
	// stw r4,56(r10)
	REX_STORE_U32(ctx.r10.u32 + 56, ctx.r4.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r5,60(r10)
	REX_STORE_U32(ctx.r10.u32 + 60, ctx.r5.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8237FA88) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405038
	ctx.lr = 0x8237FA90;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x8240531c
	ctx.lr = 0x8237FA98;
	__savefpr_25(ctx, base);
	// addi r11,r6,-1
	ctx.r11.s64 = ctx.r6.s64 + -1;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// bgt cr6,0x823822f4
	if (ctx.cr6.gt) goto loc_823822F4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x8238046c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_8238046C;
	// bdzf 4*cr6+eq,0x82380ea8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82380EA8;
	// bdzf 4*cr6+eq,0x82381284
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82381284;
	// bne cr6,0x82381ca8
	if (!ctx.cr6.eq) goto loc_82381CA8;
	// cmpwi cr6,r9,1
	ctx.cr6.Compare<i32>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x8237ff60
	if (!ctx.cr6.eq) goto loc_8237FF60;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r31,-32254
	ctx.r31.s64 = -2113798144;
	// lis r30,-32253
	ctx.r30.s64 = -2113732608;
	// lfs f9,6560(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6560);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f13,2952(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f13.f64 = f64(temp.f32);
	// srawi. r11,r4,2
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lfs f10,6608(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 6608);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f11,6556(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 6556);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f0,5336(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 5336);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f12,-19432(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + -19432);
	ctx.f12.f64 = f64(temp.f32);
	// beq 0x8237fe64
	if (ctx.cr0.eq) goto loc_8237FE64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_8237FB00:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// lbz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r31,1(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r30,-1(r11)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// lbz r29,2(r11)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// extsb r11,r6
	ctx.r11.s64 = ctx.r6.s8;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// extsb r6,r31
	ctx.r6.s64 = ctx.r31.s8;
	// std r11,-144(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -144, ctx.r11.u64);
	// lfd f8,-144(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// fcfid f3,f8
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = f64(ctx.f8.s64);
	// std r6,-224(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -224, ctx.r6.u64);
	// lfd f7,-224(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -224);
	// std r9,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r9.u64);
	// extsb r9,r30
	ctx.r9.s64 = ctx.r30.s8;
	// extsb r6,r29
	ctx.r6.s64 = ctx.r29.s8;
	// lfd f6,-200(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// std r9,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r9.u64);
	// lfd f5,-184(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// std r6,-168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -168, ctx.r6.u64);
	// lfd f4,-168(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -168);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lbz r31,-1(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// fcfid f2,f7
	ctx.f2.f64 = f64(ctx.f7.s64);
	// fcfid f8,f5
	ctx.f8.f64 = f64(ctx.f5.s64);
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// fcfid f7,f4
	ctx.f7.f64 = f64(ctx.f4.s64);
	// std r6,-152(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -152, ctx.r6.u64);
	// frsp f5,f3
	ctx.f5.f64 = f64(f32(ctx.f3.f64));
	// fcfid f1,f6
	ctx.f1.f64 = f64(ctx.f6.s64);
	// lfd f6,-152(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// fcfid f6,f6
	ctx.f6.f64 = f64(ctx.f6.s64);
	// frsp f4,f2
	ctx.f4.f64 = f64(f32(ctx.f2.f64));
	// extsb r6,r31
	ctx.r6.s64 = ctx.r31.s8;
	// frsp f3,f8
	ctx.f3.f64 = f64(f32(ctx.f8.f64));
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// fmuls f5,f5,f0
	ctx.f5.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// std r6,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r6.u64);
	// frsp f2,f7
	ctx.f2.f64 = f64(f32(ctx.f7.f64));
	// std r9,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r9.u64);
	// frsp f7,f1
	ctx.f7.f64 = f64(f32(ctx.f1.f64));
	// lfd f1,-192(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lfd f8,-208(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// lbz r6,1(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// fcfid f8,f8
	ctx.f8.f64 = f64(ctx.f8.s64);
	// fmuls f4,f4,f0
	ctx.f4.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// fmuls f3,f3,f0
	ctx.f3.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// lbz r11,2(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// fmuls f2,f2,f0
	ctx.f2.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// fmuls f7,f7,f12
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f12.f64));
	// fcfid f1,f1
	ctx.f1.f64 = f64(ctx.f1.s64);
	// frsp f6,f6
	ctx.f6.f64 = f64(f32(ctx.f6.f64));
	// frsp f8,f8
	ctx.f8.f64 = f64(f32(ctx.f8.f64));
	// fsubs f31,f5,f4
	ctx.f31.f64 = f64(f32(ctx.f5.f64 - ctx.f4.f64));
	// fmadds f30,f4,f11,f3
	ctx.f30.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f11.f64, ctx.f3.f64)));
	// fsubs f4,f4,f3
	ctx.f4.f64 = f64(f32(ctx.f4.f64 - ctx.f3.f64));
	// fmadds f29,f5,f10,f2
	ctx.f29.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f10.f64, ctx.f2.f64)));
	// frsp f1,f1
	ctx.f1.f64 = f64(f32(ctx.f1.f64));
	// fmuls f6,f6,f12
	ctx.f6.f64 = f64(f32(ctx.f6.f64 * ctx.f12.f64));
	// fmsubs f3,f31,f9,f3
	ctx.f3.f64 = f64(f32(std::fma(ctx.f31.f64, ctx.f9.f64, -ctx.f3.f64)));
	// fmuls f4,f4,f13
	ctx.f4.f64 = f64(f32(ctx.f4.f64 * ctx.f13.f64));
	// fnmsubs f31,f29,f13,f30
	ctx.f31.f64 = f64(f32(-std::fma(ctx.f29.f64, ctx.f13.f64, -ctx.f30.f64)));
	// fmuls f1,f1,f0
	ctx.f1.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fadds f3,f3,f2
	ctx.f3.f64 = f64(f32(ctx.f3.f64 + ctx.f2.f64));
	// fmuls f2,f3,f13
	ctx.f2.f64 = f64(f32(ctx.f3.f64 * ctx.f13.f64));
	// fmadds f3,f2,f7,f31
	ctx.f3.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f7.f64, ctx.f31.f64)));
	// fmadds f2,f3,f7,f4
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f7.f64, ctx.f4.f64)));
	// fmadds f7,f2,f7,f5
	ctx.f7.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f7.f64, ctx.f5.f64)));
	// fmuls f5,f8,f0
	ctx.f5.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lbz r31,0(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// lbz r29,2(r11)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// extsb r6,r6
	ctx.r6.s64 = ctx.r6.s8;
	// lbz r30,-1(r11)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// lbz r11,1(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// std r9,-232(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -232, ctx.r9.u64);
	// lfd f4,-232(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -232);
	// std r6,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.r6.u64);
	// lfd f3,-160(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// extsb r6,r31
	ctx.r6.s64 = ctx.r31.s8;
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// std r6,-256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -256, ctx.r6.u64);
	// extsb r6,r29
	ctx.r6.s64 = ctx.r29.s8;
	// extsb r31,r30
	ctx.r31.s64 = ctx.r30.s8;
	// std r9,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.r9.u64);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// fcfid f2,f4
	ctx.f2.f64 = f64(ctx.f4.s64);
	// std r6,-248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -248, ctx.r6.u64);
	// lfd f30,-248(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -248);
	// std r11,-176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -176, ctx.r11.u64);
	// lfd f31,-176(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -176);
	// std r31,-216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -216, ctx.r31.u64);
	// fcfid f8,f3
	ctx.f8.f64 = f64(ctx.f3.s64);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// frsp f2,f2
	ctx.f2.f64 = f64(f32(ctx.f2.f64));
	// lfd f4,-256(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -256);
	// fcfid f31,f31
	ctx.f31.f64 = f64(ctx.f31.s64);
	// lfd f3,-216(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -216);
	// fcfid f4,f4
	ctx.f4.f64 = f64(ctx.f4.s64);
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// frsp f8,f8
	ctx.f8.f64 = f64(f32(ctx.f8.f64));
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// fmuls f2,f2,f0
	ctx.f2.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// lbz r6,1(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// fcfid f3,f3
	ctx.f3.f64 = f64(ctx.f3.s64);
	// lbz r29,0(r11)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// frsp f31,f31
	ctx.f31.f64 = f64(f32(ctx.f31.f64));
	// lbz r31,2(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// frsp f4,f4
	ctx.f4.f64 = f64(f32(ctx.f4.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fcfid f30,f30
	ctx.f30.f64 = f64(ctx.f30.s64);
	// fsubs f29,f5,f2
	ctx.f29.f64 = f64(f32(ctx.f5.f64 - ctx.f2.f64));
	// fmadds f28,f2,f11,f1
	ctx.f28.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f11.f64, ctx.f1.f64)));
	// fsubs f2,f2,f1
	ctx.f2.f64 = f64(f32(ctx.f2.f64 - ctx.f1.f64));
	// fmuls f31,f31,f0
	ctx.f31.f64 = f64(f32(ctx.f31.f64 * ctx.f0.f64));
	// frsp f3,f3
	ctx.f3.f64 = f64(f32(ctx.f3.f64));
	// fmuls f4,f4,f0
	ctx.f4.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmadds f27,f5,f10,f8
	ctx.f27.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f10.f64, ctx.f8.f64)));
	// frsp f30,f30
	ctx.f30.f64 = f64(f32(ctx.f30.f64));
	// fmsubs f1,f29,f9,f1
	ctx.f1.f64 = f64(f32(std::fma(ctx.f29.f64, ctx.f9.f64, -ctx.f1.f64)));
	// lfd f29,-240(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -240);
	// fcfid f29,f29
	ctx.f29.f64 = f64(ctx.f29.s64);
	// fmuls f2,f2,f13
	ctx.f2.f64 = f64(f32(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f3,f3,f0
	ctx.f3.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fnmsubs f28,f27,f13,f28
	ctx.f28.f64 = f64(f32(-std::fma(ctx.f27.f64, ctx.f13.f64, -ctx.f28.f64)));
	// fmuls f30,f30,f0
	ctx.f30.f64 = f64(f32(ctx.f30.f64 * ctx.f0.f64));
	// fadds f1,f1,f8
	ctx.f1.f64 = f64(f32(ctx.f1.f64 + ctx.f8.f64));
	// fsubs f8,f4,f31
	ctx.f8.f64 = f64(f32(ctx.f4.f64 - ctx.f31.f64));
	// frsp f29,f29
	ctx.f29.f64 = f64(f32(ctx.f29.f64));
	// fmadds f27,f31,f11,f3
	ctx.f27.f64 = f64(f32(std::fma(ctx.f31.f64, ctx.f11.f64, ctx.f3.f64)));
	// fmadds f26,f4,f10,f30
	ctx.f26.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f10.f64, ctx.f30.f64)));
	// fmuls f1,f1,f13
	ctx.f1.f64 = f64(f32(ctx.f1.f64 * ctx.f13.f64));
	// fmsubs f8,f8,f9,f3
	ctx.f8.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f9.f64, -ctx.f3.f64)));
	// fmuls f29,f29,f12
	ctx.f29.f64 = f64(f32(ctx.f29.f64 * ctx.f12.f64));
	// fnmsubs f27,f26,f13,f27
	ctx.f27.f64 = f64(f32(-std::fma(ctx.f26.f64, ctx.f13.f64, -ctx.f27.f64)));
	// fmadds f1,f1,f6,f28
	ctx.f1.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f6.f64, ctx.f28.f64)));
	// fadds f8,f8,f30
	ctx.f8.f64 = f64(f32(ctx.f8.f64 + ctx.f30.f64));
	// fmadds f2,f1,f6,f2
	ctx.f2.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f6.f64, ctx.f2.f64)));
	// fmuls f1,f8,f13
	ctx.f1.f64 = f64(f32(ctx.f8.f64 * ctx.f13.f64));
	// fmadds f8,f2,f6,f5
	ctx.f8.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f6.f64, ctx.f5.f64)));
	// fsubs f5,f31,f3
	ctx.f5.f64 = f64(f32(ctx.f31.f64 - ctx.f3.f64));
	// fmadds f6,f1,f29,f27
	ctx.f6.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f29.f64, ctx.f27.f64)));
	// fmuls f3,f5,f13
	ctx.f3.f64 = f64(f32(ctx.f5.f64 * ctx.f13.f64));
	// lbz r11,-1(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// extsb r31,r31
	ctx.r31.s64 = ctx.r31.s8;
	// extsb r6,r6
	ctx.r6.s64 = ctx.r6.s8;
	// fmadds f2,f6,f29,f3
	ctx.f2.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f29.f64, ctx.f3.f64)));
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// std r31,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r31.u64);
	// extsb r29,r29
	ctx.r29.s64 = ctx.r29.s8;
	// std r6,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r6.u64);
	// std r11,-296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -296, ctx.r11.u64);
	// lfd f5,-296(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -296);
	// std r29,-280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -280, ctx.r29.u64);
	// lfd f31,-288(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// fcfid f31,f31
	ctx.f31.f64 = f64(ctx.f31.s64);
	// lwz r30,4(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lfd f6,-272(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fcfid f3,f5
	ctx.f3.f64 = f64(ctx.f5.s64);
	// lfd f5,-280(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -280);
	// fcfid f6,f6
	ctx.f6.f64 = f64(ctx.f6.s64);
	// fcfid f5,f5
	ctx.f5.f64 = f64(ctx.f5.s64);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// std r30,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r30.u64);
	// fmadds f4,f2,f29,f4
	ctx.f4.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f29.f64, ctx.f4.f64)));
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// stfs f7,0(r3)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// frsp f2,f6
	ctx.f2.f64 = f64(f32(ctx.f6.f64));
	// stfs f8,4(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// frsp f3,f3
	ctx.f3.f64 = f64(f32(ctx.f3.f64));
	// stfs f4,8(r3)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// frsp f8,f5
	ctx.f8.f64 = f64(f32(ctx.f5.f64));
	// frsp f7,f31
	ctx.f7.f64 = f64(f32(ctx.f31.f64));
	// fmuls f4,f2,f0
	ctx.f4.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f6,f3,f0
	ctx.f6.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f3,f8,f0
	ctx.f3.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f2,f7,f0
	ctx.f2.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// lfd f1,-264(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// fcfid f1,f1
	ctx.f1.f64 = f64(ctx.f1.s64);
	// fmadds f8,f3,f10,f4
	ctx.f8.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f10.f64, ctx.f4.f64)));
	// fsubs f7,f3,f2
	ctx.f7.f64 = f64(f32(ctx.f3.f64 - ctx.f2.f64));
	// frsp f5,f1
	ctx.f5.f64 = f64(f32(ctx.f1.f64));
	// fmsubs f7,f7,f9,f6
	ctx.f7.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f9.f64, -ctx.f6.f64)));
	// fmuls f1,f5,f12
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f12.f64));
	// fmadds f5,f2,f11,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f11.f64, ctx.f6.f64)));
	// fsubs f2,f2,f6
	ctx.f2.f64 = f64(f32(ctx.f2.f64 - ctx.f6.f64));
	// fadds f4,f7,f4
	ctx.f4.f64 = f64(f32(ctx.f7.f64 + ctx.f4.f64));
	// fnmsubs f6,f8,f13,f5
	ctx.f6.f64 = f64(f32(-std::fma(ctx.f8.f64, ctx.f13.f64, -ctx.f5.f64)));
	// fmuls f5,f2,f13
	ctx.f5.f64 = f64(f32(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f2,f4,f13
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f13.f64));
	// fmadds f8,f2,f1,f6
	ctx.f8.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f1.f64, ctx.f6.f64)));
	// fmadds f7,f8,f1,f5
	ctx.f7.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f1.f64, ctx.f5.f64)));
	// fmadds f6,f7,f1,f3
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f1.f64, ctx.f3.f64)));
	// stfs f6,12(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bdnz 0x8237fb00
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8237FB00;
loc_8237FE64:
	// clrlwi r11,r4,30
	ctx.r11.u64 = ctx.r4.u32 & 0x3;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823822f4
	if (ctx.cr6.eq) goto loc_823822F4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
loc_8237FE78:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// std r6,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r6.u64);
	// lfd f8,-288(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// fcfid f7,f8
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f8.s64);
	// lbz r4,1(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// frsp f6,f7
	ctx.f6.f64 = f64(f32(ctx.f7.f64));
	// lbz r3,2(r11)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r6,-1(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// extsb r9,r4
	ctx.r9.s64 = ctx.r4.s8;
	// std r11,-296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -296, ctx.r11.u64);
	// lfd f2,-296(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -296);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// std r9,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r9.u64);
	// extsb r3,r6
	ctx.r3.s64 = ctx.r6.s8;
	// lfd f8,-272(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// extsb r11,r4
	ctx.r11.s64 = ctx.r4.s8;
	// std r3,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r3.u64);
	// std r11,-280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -280, ctx.r11.u64);
	// fmuls f5,f6,f12
	ctx.f5.f64 = f64(f32(ctx.f6.f64 * ctx.f12.f64));
	// fcfid f6,f8
	ctx.f6.f64 = f64(ctx.f8.s64);
	// lfd f4,-280(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -280);
	// fcfid f7,f2
	ctx.f7.f64 = f64(ctx.f2.s64);
	// fcfid f3,f4
	ctx.f3.f64 = f64(ctx.f4.s64);
	// lfd f4,-264(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// frsp f8,f6
	ctx.f8.f64 = f64(f32(ctx.f6.f64));
	// frsp f1,f3
	ctx.f1.f64 = f64(f32(ctx.f3.f64));
	// fcfid f3,f4
	ctx.f3.f64 = f64(ctx.f4.s64);
	// fmuls f4,f8,f0
	ctx.f4.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f2,f1,f0
	ctx.f2.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// frsp f1,f7
	ctx.f1.f64 = f64(f32(ctx.f7.f64));
	// frsp f7,f3
	ctx.f7.f64 = f64(f32(ctx.f3.f64));
	// fmuls f6,f1,f0
	ctx.f6.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f3,f7,f0
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fsubs f8,f6,f4
	ctx.f8.f64 = f64(f32(ctx.f6.f64 - ctx.f4.f64));
	// fmadds f7,f4,f11,f3
	ctx.f7.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f11.f64, ctx.f3.f64)));
	// fsubs f4,f4,f3
	ctx.f4.f64 = f64(f32(ctx.f4.f64 - ctx.f3.f64));
	// fmadds f1,f6,f10,f2
	ctx.f1.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f10.f64, ctx.f2.f64)));
	// fmsubs f3,f8,f9,f3
	ctx.f3.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f9.f64, -ctx.f3.f64)));
	// fmuls f8,f4,f13
	ctx.f8.f64 = f64(f32(ctx.f4.f64 * ctx.f13.f64));
	// fnmsubs f1,f1,f13,f7
	ctx.f1.f64 = f64(f32(-std::fma(ctx.f1.f64, ctx.f13.f64, -ctx.f7.f64)));
	// fadds f7,f3,f2
	ctx.f7.f64 = f64(f32(ctx.f3.f64 + ctx.f2.f64));
	// fmuls f4,f7,f13
	ctx.f4.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// fmadds f3,f4,f5,f1
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f5.f64, ctx.f1.f64)));
	// fmadds f2,f3,f5,f8
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f5.f64, ctx.f8.f64)));
	// fmadds f1,f2,f5,f6
	ctx.f1.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f5.f64, ctx.f6.f64)));
	// stfsu f1,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// ld r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// std r9,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r9.u64);
	// bdnz 0x8237fe78
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8237FE78;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82405368
	ctx.lr = 0x8237FF5C;
	__restfpr_25(ctx, base);
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
loc_8237FF60:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823822f4
	if (ctx.cr6.eq) goto loc_823822F4;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lis r31,-32256
	ctx.r31.s64 = -2113929216;
	// lis r30,-32254
	ctx.r30.s64 = -2113798144;
	// lis r29,-32253
	ctx.r29.s64 = -2113732608;
	// lfs f9,6560(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6560);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f12,2952(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 2952);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f10,6608(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 6608);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f11,6556(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 6556);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f0,5336(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 5336);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f8,-19432(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + -19432);
	ctx.f8.f64 = f64(temp.f32);
loc_8237FF9C:
	// lwz r3,4(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// std r3,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r3.u64);
	// lfd f13,-288(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// fcfid f7,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f13.s64);
	// frsp f6,f7
	ctx.f6.f64 = f64(f32(ctx.f7.f64));
	// fmuls f13,f6,f8
	ctx.f13.f64 = f64(f32(ctx.f6.f64 * ctx.f8.f64));
	// blt cr6,0x8238035c
	if (ctx.cr6.lt) goto loc_8238035C;
	// addi r6,r9,-4
	ctx.r6.s64 = ctx.r9.s64 + -4;
	// rlwinm r6,r6,30,2,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
loc_8237FFD0:
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r3,r6,1
	ctx.r3.s64 = ctx.r6.s64 + 1;
	// addi r31,r6,-1
	ctx.r31.s64 = ctx.r6.s64 + -1;
	// mullw r3,r3,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// add r30,r3,r11
	ctx.r30.u64 = ctx.r3.u64 + ctx.r11.u64;
	// mullw r3,r31,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// lbzx r31,r30,r5
	ctx.r31.u64 = REX_LOAD_U8(ctx.r30.u32 + ctx.r5.u32);
	// add r30,r3,r11
	ctx.r30.u64 = ctx.r3.u64 + ctx.r11.u64;
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// lbzx r30,r30,r5
	ctx.r30.u64 = REX_LOAD_U8(ctx.r30.u32 + ctx.r5.u32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// extsb r30,r30
	ctx.r30.s64 = ctx.r30.s8;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// std r30,-296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -296, ctx.r30.u64);
	// lfd f5,-296(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -296);
	// mullw r6,r6,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// lbzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r5.u32);
	// extsb r3,r3
	ctx.r3.s64 = ctx.r3.s8;
	// extsb r31,r31
	ctx.r31.s64 = ctx.r31.s8;
	// std r3,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r3.u64);
	// lfd f1,-264(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// std r31,-280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -280, ctx.r31.u64);
	// lfd f7,-280(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -280);
	// fcfid f6,f7
	ctx.fpscr.DisableFlushMode();
	ctx.f6.f64 = f64(ctx.f7.s64);
	// lbzx r3,r6,r5
	ctx.r3.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r5.u32);
	// fcfid f4,f5
	ctx.f4.f64 = f64(ctx.f5.s64);
	// frsp f7,f6
	ctx.f7.f64 = f64(f32(ctx.f6.f64));
	// extsb r3,r3
	ctx.r3.s64 = ctx.r3.s8;
	// fcfid f6,f1
	ctx.f6.f64 = f64(ctx.f1.s64);
	// std r3,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r3.u64);
	// lfd f3,-272(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fcfid f2,f3
	ctx.f2.f64 = f64(ctx.f3.s64);
	// frsp f5,f4
	ctx.f5.f64 = f64(f32(ctx.f4.f64));
	// frsp f4,f2
	ctx.f4.f64 = f64(f32(ctx.f2.f64));
	// frsp f2,f6
	ctx.f2.f64 = f64(f32(ctx.f6.f64));
	// fmuls f3,f7,f0
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f1,f5,f0
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fmuls f7,f4,f0
	ctx.f7.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f6,f2,f0
	ctx.f6.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmadds f5,f3,f11,f1
	ctx.f5.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f11.f64, ctx.f1.f64)));
	// fsubs f4,f3,f1
	ctx.f4.f64 = f64(f32(ctx.f3.f64 - ctx.f1.f64));
	// fsubs f3,f6,f3
	ctx.f3.f64 = f64(f32(ctx.f6.f64 - ctx.f3.f64));
	// fmadds f2,f6,f10,f7
	ctx.f2.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f10.f64, ctx.f7.f64)));
	// fmuls f4,f4,f12
	ctx.f4.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// fmsubs f3,f3,f9,f1
	ctx.f3.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f9.f64, -ctx.f1.f64)));
	// fnmsubs f2,f2,f12,f5
	ctx.f2.f64 = f64(f32(-std::fma(ctx.f2.f64, ctx.f12.f64, -ctx.f5.f64)));
	// fadds f1,f3,f7
	ctx.f1.f64 = f64(f32(ctx.f3.f64 + ctx.f7.f64));
	// fmuls f7,f1,f12
	ctx.f7.f64 = f64(f32(ctx.f1.f64 * ctx.f12.f64));
	// fmadds f5,f7,f13,f2
	ctx.f5.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f2.f64)));
	// fmadds f4,f5,f13,f4
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f4.f64)));
	// fmadds f3,f4,f13,f6
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f13.f64, ctx.f6.f64)));
	// stfs f3,4(r10)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r6,-1
	ctx.r31.s64 = ctx.r6.s64 + -1;
	// mullw r31,r31,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// add r31,r31,r5
	ctx.r31.u64 = ctx.r31.u64 + ctx.r5.u64;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r3,r3,r5
	ctx.r3.u64 = ctx.r3.u64 + ctx.r5.u64;
	// lbz r31,1(r31)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r31.u32 + 1);
	// lbz r3,1(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 1);
	// extsb r3,r3
	ctx.r3.s64 = ctx.r3.s8;
	// extsb r31,r31
	ctx.r31.s64 = ctx.r31.s8;
	// std r3,-248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -248, ctx.r3.u64);
	// addi r3,r6,1
	ctx.r3.s64 = ctx.r6.s64 + 1;
	// std r31,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.r31.u64);
	// addi r31,r6,2
	ctx.r31.s64 = ctx.r6.s64 + 2;
	// mullw r6,r3,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// mullw r3,r31,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// lfd f1,-248(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -248);
	// fcfid f6,f1
	ctx.f6.f64 = f64(ctx.f1.s64);
	// lfd f2,-240(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -240);
	// fcfid f7,f2
	ctx.f7.f64 = f64(ctx.f2.s64);
	// add r31,r6,r5
	ctx.r31.u64 = ctx.r6.u64 + ctx.r5.u64;
	// frsp f4,f6
	ctx.f4.f64 = f64(f32(ctx.f6.f64));
	// frsp f5,f7
	ctx.f5.f64 = f64(f32(ctx.f7.f64));
	// fmuls f2,f4,f0
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f3,f5,f0
	ctx.f3.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// add r6,r3,r11
	ctx.r6.u64 = ctx.r3.u64 + ctx.r11.u64;
	// lbz r3,1(r31)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r31.u32 + 1);
	// extsb r3,r3
	ctx.r3.s64 = ctx.r3.s8;
	// add r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 + ctx.r5.u64;
	// std r3,-216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -216, ctx.r3.u64);
	// lbz r6,1(r6)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r6.u32 + 1);
	// extsb r3,r6
	ctx.r3.s64 = ctx.r6.s8;
	// std r3,-176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -176, ctx.r3.u64);
	// lfd f1,-176(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -176);
	// fcfid f7,f1
	ctx.f7.f64 = f64(ctx.f1.s64);
	// lfd f6,-216(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -216);
	// frsp f5,f7
	ctx.f5.f64 = f64(f32(ctx.f7.f64));
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// fmuls f1,f5,f0
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// frsp f7,f4
	ctx.f7.f64 = f64(f32(ctx.f4.f64));
	// fmadds f6,f2,f10,f1
	ctx.f6.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f10.f64, ctx.f1.f64)));
	// fmuls f5,f7,f0
	ctx.f5.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fsubs f4,f2,f5
	ctx.f4.f64 = f64(f32(ctx.f2.f64 - ctx.f5.f64));
	// fmadds f7,f5,f11,f3
	ctx.f7.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f11.f64, ctx.f3.f64)));
	// fsubs f5,f5,f3
	ctx.f5.f64 = f64(f32(ctx.f5.f64 - ctx.f3.f64));
	// fmsubs f4,f4,f9,f3
	ctx.f4.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f9.f64, -ctx.f3.f64)));
	// fnmsubs f3,f6,f12,f7
	ctx.f3.f64 = f64(f32(-std::fma(ctx.f6.f64, ctx.f12.f64, -ctx.f7.f64)));
	// fmuls f7,f5,f12
	ctx.f7.f64 = f64(f32(ctx.f5.f64 * ctx.f12.f64));
	// fadds f6,f4,f1
	ctx.f6.f64 = f64(f32(ctx.f4.f64 + ctx.f1.f64));
	// fmuls f5,f6,f12
	ctx.f5.f64 = f64(f32(ctx.f6.f64 * ctx.f12.f64));
	// fmadds f4,f5,f13,f3
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f3.f64)));
	// fmadds f3,f4,f13,f7
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f13.f64, ctx.f7.f64)));
	// fmadds f2,f3,f13,f2
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f13.f64, ctx.f2.f64)));
	// stfs f2,8(r10)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r3,r6,-1
	ctx.r3.s64 = ctx.r6.s64 + -1;
	// mullw r3,r3,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// add r31,r3,r11
	ctx.r31.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r3,r6,2
	ctx.r3.s64 = ctx.r6.s64 + 2;
	// add r30,r31,r5
	ctx.r30.u64 = ctx.r31.u64 + ctx.r5.u64;
	// addi r29,r6,1
	ctx.r29.s64 = ctx.r6.s64 + 1;
	// mullw r31,r6,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// lbz r30,2(r30)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r30.u32 + 2);
	// mullw r6,r3,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r3,r29,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r9.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// extsb r30,r30
	ctx.r30.s64 = ctx.r30.s8;
	// add r3,r3,r5
	ctx.r3.u64 = ctx.r3.u64 + ctx.r5.u64;
	// std r30,-256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -256, ctx.r30.u64);
	// lfd f1,-256(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -256);
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r31,r31,r5
	ctx.r31.u64 = ctx.r31.u64 + ctx.r5.u64;
	// add r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 + ctx.r5.u64;
	// lbz r3,2(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 2);
	// lbz r31,2(r31)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r31.u32 + 2);
	// extsb r31,r31
	ctx.r31.s64 = ctx.r31.s8;
	// std r31,-232(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -232, ctx.r31.u64);
	// extsb r3,r3
	ctx.r3.s64 = ctx.r3.s8;
	// lbz r6,2(r6)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r6.u32 + 2);
	// fcfid f7,f1
	ctx.f7.f64 = f64(ctx.f1.s64);
	// std r3,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.r3.u64);
	// lfd f6,-160(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// lfd f5,-232(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -232);
	// frsp f2,f7
	ctx.f2.f64 = f64(f32(ctx.f7.f64));
	// fcfid f3,f5
	ctx.f3.f64 = f64(ctx.f5.s64);
	// extsb r3,r6
	ctx.r3.s64 = ctx.r6.s8;
	// frsp f1,f4
	ctx.f1.f64 = f64(f32(ctx.f4.f64));
	// std r3,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r3.u64);
	// fmuls f6,f2,f0
	ctx.f6.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// frsp f7,f3
	ctx.f7.f64 = f64(f32(ctx.f3.f64));
	// lfd f3,-192(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// fmuls f5,f1,f0
	ctx.f5.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fcfid f1,f3
	ctx.f1.f64 = f64(ctx.f3.s64);
	// fmuls f4,f7,f0
	ctx.f4.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmadds f7,f5,f11,f6
	ctx.f7.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f11.f64, ctx.f6.f64)));
	// fsubs f2,f4,f5
	ctx.f2.f64 = f64(f32(ctx.f4.f64 - ctx.f5.f64));
	// fsubs f5,f5,f6
	ctx.f5.f64 = f64(f32(ctx.f5.f64 - ctx.f6.f64));
	// fmsubs f3,f2,f9,f6
	ctx.f3.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f9.f64, -ctx.f6.f64)));
	// frsp f2,f1
	ctx.f2.f64 = f64(f32(ctx.f1.f64));
	// fmuls f1,f5,f12
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f12.f64));
	// fmuls f6,f2,f0
	ctx.f6.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmadds f5,f4,f10,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f10.f64, ctx.f6.f64)));
	// fadds f3,f3,f6
	ctx.f3.f64 = f64(f32(ctx.f3.f64 + ctx.f6.f64));
	// fnmsubs f2,f5,f12,f7
	ctx.f2.f64 = f64(f32(-std::fma(ctx.f5.f64, ctx.f12.f64, -ctx.f7.f64)));
	// fmuls f7,f3,f12
	ctx.f7.f64 = f64(f32(ctx.f3.f64 * ctx.f12.f64));
	// fmadds f6,f7,f13,f2
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f2.f64)));
	// fmadds f5,f6,f13,f1
	ctx.f5.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f13.f64, ctx.f1.f64)));
	// fmadds f4,f5,f13,f4
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f4.f64)));
	// stfs f4,12(r10)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r3,r6,-1
	ctx.r3.s64 = ctx.r6.s64 + -1;
	// addi r30,r6,1
	ctx.r30.s64 = ctx.r6.s64 + 1;
	// mullw r31,r6,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// addi r29,r6,2
	ctx.r29.s64 = ctx.r6.s64 + 2;
	// mullw r6,r3,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r3,r30,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r31,r31,r5
	ctx.r31.u64 = ctx.r31.u64 + ctx.r5.u64;
	// add r3,r3,r5
	ctx.r3.u64 = ctx.r3.u64 + ctx.r5.u64;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 + ctx.r5.u64;
	// lbz r31,3(r31)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r31.u32 + 3);
	// lbz r3,3(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 3);
	// lbz r6,3(r6)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r6.u32 + 3);
	// extsb r6,r6
	ctx.r6.s64 = ctx.r6.s8;
	// extsb r31,r31
	ctx.r31.s64 = ctx.r31.s8;
	// std r6,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r6.u64);
	// extsb r3,r3
	ctx.r3.s64 = ctx.r3.s8;
	// lfd f3,-208(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// std r31,-152(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -152, ctx.r31.u64);
	// lfd f2,-152(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// std r3,-168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -168, ctx.r3.u64);
	// lfd f7,-168(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -168);
	// mullw r6,r29,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r9.s32);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// add r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 + ctx.r5.u64;
	// lbz r6,3(r6)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r6.u32 + 3);
	// extsb r3,r6
	ctx.r3.s64 = ctx.r6.s8;
	// fcfid f6,f2
	ctx.f6.f64 = f64(ctx.f2.s64);
	// std r3,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r3.u64);
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// fcfid f1,f3
	ctx.f1.f64 = f64(ctx.f3.s64);
	// lfd f3,-184(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// fcfid f7,f3
	ctx.f7.f64 = f64(ctx.f3.s64);
	// frsp f4,f6
	ctx.f4.f64 = f64(f32(ctx.f6.f64));
	// frsp f2,f5
	ctx.f2.f64 = f64(f32(ctx.f5.f64));
	// frsp f6,f1
	ctx.f6.f64 = f64(f32(ctx.f1.f64));
	// frsp f3,f7
	ctx.f3.f64 = f64(f32(ctx.f7.f64));
	// fmuls f5,f4,f0
	ctx.f5.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f4,f2,f0
	ctx.f4.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f2,f6,f0
	ctx.f2.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fmuls f7,f3,f0
	ctx.f7.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fsubs f1,f5,f4
	ctx.f1.f64 = f64(f32(ctx.f5.f64 - ctx.f4.f64));
	// fmadds f6,f4,f11,f2
	ctx.f6.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f11.f64, ctx.f2.f64)));
	// fsubs f4,f4,f2
	ctx.f4.f64 = f64(f32(ctx.f4.f64 - ctx.f2.f64));
	// fmsubs f3,f1,f9,f2
	ctx.f3.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f2.f64)));
	// fmadds f2,f5,f10,f7
	ctx.f2.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f10.f64, ctx.f7.f64)));
	// fmuls f1,f4,f12
	ctx.f1.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// fadds f7,f3,f7
	ctx.f7.f64 = f64(f32(ctx.f3.f64 + ctx.f7.f64));
	// fnmsubs f6,f2,f12,f6
	ctx.f6.f64 = f64(f32(-std::fma(ctx.f2.f64, ctx.f12.f64, -ctx.f6.f64)));
	// fmuls f4,f7,f12
	ctx.f4.f64 = f64(f32(ctx.f7.f64 * ctx.f12.f64));
	// fmadds f3,f4,f13,f6
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f13.f64, ctx.f6.f64)));
	// fmadds f2,f3,f13,f1
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f13.f64, ctx.f1.f64)));
	// fmadds f1,f2,f13,f5
	ctx.f1.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f13.f64, ctx.f5.f64)));
	// stfs f1,16(r10)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x8237ffd0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8237FFD0;
loc_8238035C:
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x82380448
	if (!ctx.cr6.lt) goto loc_82380448;
	// subf r6,r11,r9
	ctx.r6.u64 = ctx.r9.u64 - ctx.r11.u64;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
loc_8238036C:
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r6,1
	ctx.r31.s64 = ctx.r6.s64 + 1;
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r31,r31,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r30,r6,2
	ctx.r30.s64 = ctx.r6.s64 + 2;
	// addi r29,r6,-1
	ctx.r29.s64 = ctx.r6.s64 + -1;
	// mullw r6,r30,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// lbzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U8(ctx.r31.u32 + ctx.r5.u32);
	// lbzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r5.u32);
	// extsb r31,r31
	ctx.r31.s64 = ctx.r31.s8;
	// extsb r3,r3
	ctx.r3.s64 = ctx.r3.s8;
	// std r31,-144(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -144, ctx.r31.u64);
	// lfd f4,-144(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// add r30,r6,r11
	ctx.r30.u64 = ctx.r6.u64 + ctx.r11.u64;
	// std r3,-224(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -224, ctx.r3.u64);
	// mullw r6,r29,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r9.s32);
	// lbzx r30,r30,r5
	ctx.r30.u64 = REX_LOAD_U8(ctx.r30.u32 + ctx.r5.u32);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// extsb r3,r30
	ctx.r3.s64 = ctx.r30.s8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// std r3,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r3.u64);
	// lfd f7,-200(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// fcfid f6,f7
	ctx.fpscr.DisableFlushMode();
	ctx.f6.f64 = f64(ctx.f7.s64);
	// lbzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r5.u32);
	// lfd f5,-224(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -224);
	// fcfid f3,f5
	ctx.f3.f64 = f64(ctx.f5.s64);
	// extsb r3,r6
	ctx.r3.s64 = ctx.r6.s8;
	// frsp f1,f6
	ctx.f1.f64 = f64(f32(ctx.f6.f64));
	// fcfid f2,f4
	ctx.f2.f64 = f64(ctx.f4.s64);
	// std r3,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r3.u64);
	// frsp f7,f3
	ctx.f7.f64 = f64(f32(ctx.f3.f64));
	// fmuls f5,f1,f0
	ctx.f5.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// frsp f6,f2
	ctx.f6.f64 = f64(f32(ctx.f2.f64));
	// fmuls f4,f7,f0
	ctx.f4.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f2,f6,f0
	ctx.f2.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// lfd f3,-304(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// fcfid f1,f3
	ctx.f1.f64 = f64(ctx.f3.s64);
	// fmadds f7,f4,f10,f5
	ctx.f7.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f10.f64, ctx.f5.f64)));
	// fsubs f6,f4,f2
	ctx.f6.f64 = f64(f32(ctx.f4.f64 - ctx.f2.f64));
	// frsp f3,f1
	ctx.f3.f64 = f64(f32(ctx.f1.f64));
	// fmuls f1,f3,f0
	ctx.f1.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmsubs f6,f6,f9,f1
	ctx.f6.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f9.f64, -ctx.f1.f64)));
	// fmadds f3,f2,f11,f1
	ctx.f3.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f11.f64, ctx.f1.f64)));
	// fsubs f2,f2,f1
	ctx.f2.f64 = f64(f32(ctx.f2.f64 - ctx.f1.f64));
	// fadds f1,f6,f5
	ctx.f1.f64 = f64(f32(ctx.f6.f64 + ctx.f5.f64));
	// fnmsubs f7,f7,f12,f3
	ctx.f7.f64 = f64(f32(-std::fma(ctx.f7.f64, ctx.f12.f64, -ctx.f3.f64)));
	// fmuls f6,f2,f12
	ctx.f6.f64 = f64(f32(ctx.f2.f64 * ctx.f12.f64));
	// fmuls f5,f1,f12
	ctx.f5.f64 = f64(f32(ctx.f1.f64 * ctx.f12.f64));
	// fmadds f3,f5,f13,f7
	ctx.f3.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f7.f64)));
	// fmadds f2,f3,f13,f6
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f13.f64, ctx.f6.f64)));
	// fmadds f1,f2,f13,f4
	ctx.f1.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f13.f64, ctx.f4.f64)));
	// stfsu f1,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8238036c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8238036C;
loc_82380448:
	// ld r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// bne 0x8237ff9c
	if (!ctx.cr0.eq) goto loc_8237FF9C;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82405368
	ctx.lr = 0x82380468;
	__restfpr_25(ctx, base);
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
loc_8238046C:
	// cmpwi cr6,r9,1
	ctx.cr6.Compare<i32>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x8238094c
	if (!ctx.cr6.eq) goto loc_8238094C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r31,-32256
	ctx.r31.s64 = -2113929216;
	// lis r30,-32253
	ctx.r30.s64 = -2113732608;
	// lfs f0,-29464(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -29464);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f9,6560(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 6560);
	ctx.f9.f64 = f64(temp.f32);
	// srawi. r11,r4,2
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lfs f13,2952(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2952);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f10,6608(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 6608);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f11,6556(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 6556);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f12,-19432(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + -19432);
	ctx.f12.f64 = f64(temp.f32);
	// beq 0x8238083c
	if (ctx.cr0.eq) goto loc_8238083C;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_823804B0:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// ld r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addi r31,r11,2
	ctx.r31.s64 = ctx.r11.s64 + 2;
	// lwz r30,4(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r10,r6,r9
	ctx.r10.u64 = ctx.r6.u64 + ctx.r9.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// std r9,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r9.u64);
	// lhz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r30,2(r11)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// lhz r11,-2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + -2);
	// lhzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U16(ctx.r31.u32 + ctx.r5.u32);
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// std r6,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r6.u64);
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// extsh r11,r31
	ctx.r11.s64 = ctx.r31.s16;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// extsh r9,r6
	ctx.r9.s64 = ctx.r6.s16;
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// std r11,-296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -296, ctx.r11.u64);
	// lfd f1,-296(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -296);
	// std r9,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r9.u64);
	// lfd f6,-288(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// fcfid f3,f6
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = f64(ctx.f6.s64);
	// std r30,-280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -280, ctx.r30.u64);
	// lfd f8,-304(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// fcfid f7,f8
	ctx.f7.f64 = f64(ctx.f8.s64);
	// rlwinm r11,r9,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// fcfid f8,f1
	ctx.f8.f64 = f64(ctx.f1.s64);
	// std r6,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r6.u64);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lhz r6,-2(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + -2);
	// lhz r31,0(r11)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r11,2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// frsp f5,f7
	ctx.f5.f64 = f64(f32(ctx.f7.f64));
	// lfd f7,-272(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fcfid f6,f7
	ctx.f6.f64 = f64(ctx.f7.s64);
	// frsp f7,f3
	ctx.f7.f64 = f64(f32(ctx.f3.f64));
	// frsp f3,f8
	ctx.f3.f64 = f64(f32(ctx.f8.f64));
	// lfd f4,-280(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -280);
	// fcfid f2,f4
	ctx.f2.f64 = f64(ctx.f4.s64);
	// lfd f4,-264(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// fmuls f1,f5,f0
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// frsp f6,f6
	ctx.f6.f64 = f64(f32(ctx.f6.f64));
	// frsp f5,f2
	ctx.f5.f64 = f64(f32(ctx.f2.f64));
	// fmuls f2,f7,f0
	ctx.f2.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f7,f3,f0
	ctx.f7.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f6,f6,f12
	ctx.f6.f64 = f64(f32(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f8,f5,f0
	ctx.f8.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fcfid f5,f4
	ctx.f5.f64 = f64(ctx.f4.s64);
	// fsubs f4,f2,f8
	ctx.f4.f64 = f64(f32(ctx.f2.f64 - ctx.f8.f64));
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// fmadds f31,f8,f11,f1
	ctx.f31.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f1.f64)));
	// fmadds f3,f2,f10,f7
	ctx.f3.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f10.f64, ctx.f7.f64)));
	// std r6,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.r6.u64);
	// fsubs f8,f8,f1
	ctx.f8.f64 = f64(f32(ctx.f8.f64 - ctx.f1.f64));
	// extsh r6,r31
	ctx.r6.s64 = ctx.r31.s16;
	// frsp f5,f5
	ctx.f5.f64 = f64(f32(ctx.f5.f64));
	// std r6,-248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -248, ctx.r6.u64);
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// fmsubs f4,f4,f9,f1
	ctx.f4.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f9.f64, -ctx.f1.f64)));
	// lfd f1,-240(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -240);
	// fcfid f1,f1
	ctx.f1.f64 = f64(ctx.f1.s64);
	// fadds f4,f4,f7
	ctx.f4.f64 = f64(f32(ctx.f4.f64 + ctx.f7.f64));
	// fnmsubs f3,f3,f13,f31
	ctx.f3.f64 = f64(f32(-std::fma(ctx.f3.f64, ctx.f13.f64, -ctx.f31.f64)));
	// frsp f1,f1
	ctx.f1.f64 = f64(f32(ctx.f1.f64));
	// fmuls f8,f8,f13
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f13.f64));
	// fmuls f5,f5,f12
	ctx.f5.f64 = f64(f32(ctx.f5.f64 * ctx.f12.f64));
	// fmuls f7,f4,f13
	ctx.f7.f64 = f64(f32(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f4,f1,f0
	ctx.f4.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmadds f3,f7,f6,f3
	ctx.f3.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f6.f64, ctx.f3.f64)));
	// fmadds f1,f3,f6,f8
	ctx.f1.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f6.f64, ctx.f8.f64)));
	// fmadds f8,f1,f6,f2
	ctx.f8.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f6.f64, ctx.f2.f64)));
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhzx r9,r9,r5
	ctx.r9.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r5.u32);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// lfd f7,-248(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -248);
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// std r6,-176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -176, ctx.r6.u64);
	// fcfid f3,f7
	ctx.f3.f64 = f64(ctx.f7.s64);
	// std r9,-256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -256, ctx.r9.u64);
	// frsp f1,f3
	ctx.f1.f64 = f64(f32(ctx.f3.f64));
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lfd f6,-176(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -176);
	// addi r6,r11,2
	ctx.r6.s64 = ctx.r11.s64 + 2;
	// fcfid f2,f6
	ctx.f2.f64 = f64(ctx.f6.s64);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// fmuls f3,f1,f0
	ctx.f3.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// std r31,-232(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -232, ctx.r31.u64);
	// lhzx r9,r9,r5
	ctx.r9.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r5.u32);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// lhzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r5.u32);
	// frsp f7,f2
	ctx.f7.f64 = f64(f32(ctx.f2.f64));
	// lhz r31,2(r11)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// lfd f2,-256(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -256);
	// lhz r11,-2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + -2);
	// lfd f30,-232(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -232);
	// std r9,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r9.u64);
	// lfd f29,-192(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// fcfid f30,f30
	ctx.f30.f64 = f64(ctx.f30.s64);
	// fcfid f29,f29
	ctx.f29.f64 = f64(ctx.f29.s64);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// fmuls f1,f7,f0
	ctx.f1.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fcfid f7,f2
	ctx.f7.f64 = f64(ctx.f2.s64);
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// std r6,-216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -216, ctx.r6.u64);
	// extsh r6,r31
	ctx.r6.s64 = ctx.r31.s16;
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// std r6,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r6.u64);
	// lfd f27,-208(r1)
	ctx.f27.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// std r9,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.r9.u64);
	// lfd f2,-160(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// fcfid f2,f2
	ctx.f2.f64 = f64(ctx.f2.s64);
	// frsp f7,f7
	ctx.f7.f64 = f64(f32(ctx.f7.f64));
	// lfd f6,-216(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -216);
	// fsubs f31,f3,f1
	ctx.f31.f64 = f64(f32(ctx.f3.f64 - ctx.f1.f64));
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// fmadds f28,f1,f11,f4
	ctx.f28.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f11.f64, ctx.f4.f64)));
	// fcfid f27,f27
	ctx.f27.f64 = f64(ctx.f27.s64);
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// fsubs f1,f1,f4
	ctx.f1.f64 = f64(f32(ctx.f1.f64 - ctx.f4.f64));
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// fcfid f6,f6
	ctx.f6.f64 = f64(ctx.f6.s64);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// fmuls f7,f7,f0
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// addi r6,r11,2
	ctx.r6.s64 = ctx.r11.s64 + 2;
	// fmsubs f4,f31,f9,f4
	ctx.f4.f64 = f64(f32(std::fma(ctx.f31.f64, ctx.f9.f64, -ctx.f4.f64)));
	// lhzx r31,r9,r5
	ctx.r31.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r5.u32);
	// frsp f31,f30
	ctx.f31.f64 = f64(f32(ctx.f30.f64));
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// frsp f30,f29
	ctx.f30.f64 = f64(f32(ctx.f29.f64));
	// frsp f29,f27
	ctx.f29.f64 = f64(f32(ctx.f27.f64));
	// fmuls f1,f1,f13
	ctx.f1.f64 = f64(f32(ctx.f1.f64 * ctx.f13.f64));
	// frsp f2,f2
	ctx.f2.f64 = f64(f32(ctx.f2.f64));
	// frsp f6,f6
	ctx.f6.f64 = f64(f32(ctx.f6.f64));
	// fmadds f27,f3,f10,f7
	ctx.f27.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f10.f64, ctx.f7.f64)));
	// fadds f7,f4,f7
	ctx.f7.f64 = f64(f32(ctx.f4.f64 + ctx.f7.f64));
	// fmuls f4,f31,f12
	ctx.f4.f64 = f64(f32(ctx.f31.f64 * ctx.f12.f64));
	// fmuls f31,f30,f0
	ctx.f31.f64 = f64(f32(ctx.f30.f64 * ctx.f0.f64));
	// fmuls f30,f29,f0
	ctx.f30.f64 = f64(f32(ctx.f29.f64 * ctx.f0.f64));
	// fmuls f2,f2,f0
	ctx.f2.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fnmsubs f29,f27,f13,f28
	ctx.f29.f64 = f64(f32(-std::fma(ctx.f27.f64, ctx.f13.f64, -ctx.f28.f64)));
	// fmuls f7,f7,f13
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// fmadds f7,f7,f5,f29
	ctx.f7.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f5.f64, ctx.f29.f64)));
	// fmadds f1,f7,f5,f1
	ctx.f1.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f5.f64, ctx.f1.f64)));
	// fmadds f7,f1,f5,f3
	ctx.f7.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f5.f64, ctx.f3.f64)));
	// fmuls f3,f6,f0
	ctx.f3.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fsubs f5,f31,f30
	ctx.f5.f64 = f64(f32(ctx.f31.f64 - ctx.f30.f64));
	// fmadds f1,f30,f11,f2
	ctx.f1.f64 = f64(f32(std::fma(ctx.f30.f64, ctx.f11.f64, ctx.f2.f64)));
	// fsubs f6,f30,f2
	ctx.f6.f64 = f64(f32(ctx.f30.f64 - ctx.f2.f64));
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// lhz r30,2(r11)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// fmsubs f5,f5,f9,f2
	ctx.f5.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f9.f64, -ctx.f2.f64)));
	// std r31,-152(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -152, ctx.r31.u64);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// lhz r30,-2(r11)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r11.u32 + -2);
	// fmadds f2,f31,f10,f3
	ctx.f2.f64 = f64(f32(std::fma(ctx.f31.f64, ctx.f10.f64, ctx.f3.f64)));
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// lfd f30,-152(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// fcfid f30,f30
	ctx.f30.f64 = f64(ctx.f30.s64);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// std r31,-168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -168, ctx.r31.u64);
	// extsh r31,r30
	ctx.r31.s64 = ctx.r30.s16;
	// lhzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r5.u32);
	// fadds f5,f5,f3
	ctx.f5.f64 = f64(f32(ctx.f5.f64 + ctx.f3.f64));
	// std r31,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r31.u64);
	// lfd f29,-168(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -168);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// fcfid f29,f29
	ctx.f29.f64 = f64(ctx.f29.s64);
	// std r6,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r6.u64);
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// fnmsubs f3,f2,f13,f1
	ctx.f3.f64 = f64(f32(-std::fma(ctx.f2.f64, ctx.f13.f64, -ctx.f1.f64)));
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lfd f2,-184(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// std r6,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r6.u64);
	// stfs f8,0(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fmuls f5,f5,f13
	ctx.f5.f64 = f64(f32(ctx.f5.f64 * ctx.f13.f64));
	// fcfid f2,f2
	ctx.f2.f64 = f64(ctx.f2.s64);
	// stfs f7,4(r3)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// frsp f8,f29
	ctx.f8.f64 = f64(f32(ctx.f29.f64));
	// frsp f30,f30
	ctx.f30.f64 = f64(f32(ctx.f30.f64));
	// std r9,-224(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -224, ctx.r9.u64);
	// fmuls f6,f6,f13
	ctx.f6.f64 = f64(f32(ctx.f6.f64 * ctx.f13.f64));
	// fmadds f5,f5,f4,f3
	ctx.f5.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f4.f64, ctx.f3.f64)));
	// frsp f7,f2
	ctx.f7.f64 = f64(f32(ctx.f2.f64));
	// fmuls f3,f8,f0
	ctx.f3.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// lfd f8,-224(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -224);
	// fmuls f2,f30,f0
	ctx.f2.f64 = f64(f32(ctx.f30.f64 * ctx.f0.f64));
	// fcfid f8,f8
	ctx.f8.f64 = f64(ctx.f8.s64);
	// lfd f1,-200(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// fmadds f6,f5,f4,f6
	ctx.f6.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f4.f64, ctx.f6.f64)));
	// fcfid f1,f1
	ctx.f1.f64 = f64(ctx.f1.s64);
	// fmuls f7,f7,f0
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fsubs f5,f2,f3
	ctx.f5.f64 = f64(f32(ctx.f2.f64 - ctx.f3.f64));
	// frsp f8,f8
	ctx.f8.f64 = f64(f32(ctx.f8.f64));
	// fmadds f6,f6,f4,f31
	ctx.f6.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f4.f64, ctx.f31.f64)));
	// stfs f6,8(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// frsp f1,f1
	ctx.f1.f64 = f64(f32(ctx.f1.f64));
	// fmadds f29,f3,f11,f7
	ctx.f29.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f11.f64, ctx.f7.f64)));
	// fmsubs f5,f5,f9,f7
	ctx.f5.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f9.f64, -ctx.f7.f64)));
	// fmuls f8,f8,f12
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f12.f64));
	// fsubs f3,f3,f7
	ctx.f3.f64 = f64(f32(ctx.f3.f64 - ctx.f7.f64));
	// fmuls f1,f1,f0
	ctx.f1.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f7,f3,f13
	ctx.f7.f64 = f64(f32(ctx.f3.f64 * ctx.f13.f64));
	// fmadds f30,f2,f10,f1
	ctx.f30.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f10.f64, ctx.f1.f64)));
	// fadds f6,f5,f1
	ctx.f6.f64 = f64(f32(ctx.f5.f64 + ctx.f1.f64));
	// fnmsubs f4,f30,f13,f29
	ctx.f4.f64 = f64(f32(-std::fma(ctx.f30.f64, ctx.f13.f64, -ctx.f29.f64)));
	// fmuls f5,f6,f13
	ctx.f5.f64 = f64(f32(ctx.f6.f64 * ctx.f13.f64));
	// fmadds f4,f5,f8,f4
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f8.f64, ctx.f4.f64)));
	// fmadds f3,f4,f8,f7
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f8.f64, ctx.f7.f64)));
	// fmadds f2,f3,f8,f2
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f8.f64, ctx.f2.f64)));
	// stfs f2,12(r3)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bdnz 0x823804b0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823804B0;
loc_8238083C:
	// clrlwi r11,r4,30
	ctx.r11.u64 = ctx.r4.u32 & 0x3;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823822f4
	if (ctx.cr6.eq) goto loc_823822F4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
loc_82380850:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// std r6,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r6.u64);
	// addi r4,r11,2
	ctx.r4.s64 = ctx.r11.s64 + 2;
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// rlwinm r3,r4,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r4,r9,r5
	ctx.r4.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r5.u32);
	// lhz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// lhzx r4,r3,r5
	ctx.r4.u64 = REX_LOAD_U16(ctx.r3.u32 + ctx.r5.u32);
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lhz r11,-2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + -2);
	// extsh r9,r6
	ctx.r9.s64 = ctx.r6.s16;
	// extsh r6,r3
	ctx.r6.s64 = ctx.r3.s16;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// std r9,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r9.u64);
	// extsh r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	// std r6,-280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -280, ctx.r6.u64);
	// extsh r9,r3
	ctx.r9.s64 = ctx.r3.s16;
	// lfd f4,-280(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -280);
	// std r11,-296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -296, ctx.r11.u64);
	// lfd f1,-296(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -296);
	// std r9,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r9.u64);
	// lfd f8,-304(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// fcfid f2,f4
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = f64(ctx.f4.s64);
	// lfd f6,-288(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// fcfid f3,f6
	ctx.f3.f64 = f64(ctx.f6.s64);
	// fcfid f7,f8
	ctx.f7.f64 = f64(ctx.f8.s64);
	// fcfid f8,f1
	ctx.f8.f64 = f64(ctx.f1.s64);
	// frsp f4,f3
	ctx.f4.f64 = f64(f32(ctx.f3.f64));
	// frsp f3,f2
	ctx.f3.f64 = f64(f32(ctx.f2.f64));
	// frsp f5,f7
	ctx.f5.f64 = f64(f32(ctx.f7.f64));
	// lfd f7,-272(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fcfid f6,f7
	ctx.f6.f64 = f64(ctx.f7.s64);
	// frsp f2,f8
	ctx.f2.f64 = f64(f32(ctx.f8.f64));
	// fmuls f8,f4,f0
	ctx.f8.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f7,f3,f0
	ctx.f7.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f5,f5,f0
	ctx.f5.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// frsp f1,f6
	ctx.f1.f64 = f64(f32(ctx.f6.f64));
	// fmuls f6,f2,f0
	ctx.f6.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fsubs f3,f8,f7
	ctx.f3.f64 = f64(f32(ctx.f8.f64 - ctx.f7.f64));
	// fmadds f2,f7,f11,f5
	ctx.f2.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f5.f64)));
	// fmuls f4,f1,f12
	ctx.f4.f64 = f64(f32(ctx.f1.f64 * ctx.f12.f64));
	// fsubs f7,f7,f5
	ctx.f7.f64 = f64(f32(ctx.f7.f64 - ctx.f5.f64));
	// fmadds f1,f8,f10,f6
	ctx.f1.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f10.f64, ctx.f6.f64)));
	// fmsubs f5,f3,f9,f5
	ctx.f5.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f9.f64, -ctx.f5.f64)));
	// fnmsubs f3,f1,f13,f2
	ctx.f3.f64 = f64(f32(-std::fma(ctx.f1.f64, ctx.f13.f64, -ctx.f2.f64)));
	// fmuls f2,f7,f13
	ctx.f2.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// fadds f1,f5,f6
	ctx.f1.f64 = f64(f32(ctx.f5.f64 + ctx.f6.f64));
	// fmuls f7,f1,f13
	ctx.f7.f64 = f64(f32(ctx.f1.f64 * ctx.f13.f64));
	// fmadds f6,f7,f4,f3
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f4.f64, ctx.f3.f64)));
	// fmadds f5,f6,f4,f2
	ctx.f5.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f4.f64, ctx.f2.f64)));
	// fmadds f4,f5,f4,f8
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f4.f64, ctx.f8.f64)));
	// stfsu f4,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// ld r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r6,r9,r11
	ctx.r6.u64 = ctx.r9.u64 + ctx.r11.u64;
	// std r6,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r6.u64);
	// bdnz 0x82380850
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82380850;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82405368
	ctx.lr = 0x82380948;
	__restfpr_25(ctx, base);
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
loc_8238094C:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823822f4
	if (ctx.cr6.eq) goto loc_823822F4;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lis r31,-32256
	ctx.r31.s64 = -2113929216;
	// lis r30,-32256
	ctx.r30.s64 = -2113929216;
	// lis r29,-32253
	ctx.r29.s64 = -2113732608;
	// lfs f0,-29464(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -29464);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f9,6560(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 6560);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f12,2952(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 2952);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f10,6608(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 6608);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f11,6556(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 6556);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f8,-19432(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + -19432);
	ctx.f8.f64 = f64(temp.f32);
loc_82380988:
	// lwz r3,4(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// std r3,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r3.u64);
	// lfd f13,-304(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// fcfid f7,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f13.s64);
	// frsp f6,f7
	ctx.f6.f64 = f64(f32(ctx.f7.f64));
	// fmuls f13,f6,f8
	ctx.f13.f64 = f64(f32(ctx.f6.f64 * ctx.f8.f64));
	// blt cr6,0x82380d88
	if (ctx.cr6.lt) goto loc_82380D88;
	// addi r6,r9,-4
	ctx.r6.s64 = ctx.r9.s64 + -4;
	// rlwinm r6,r6,30,2,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
loc_823809BC:
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r3,r6,1
	ctx.r3.s64 = ctx.r6.s64 + 1;
	// addi r30,r6,-1
	ctx.r30.s64 = ctx.r6.s64 + -1;
	// mullw r31,r3,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r3,r3,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r6,2
	ctx.r29.s64 = ctx.r6.s64 + 2;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// mullw r6,r30,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// lhzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U16(ctx.r3.u32 + ctx.r5.u32);
	// lhzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U16(ctx.r31.u32 + ctx.r5.u32);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// rlwinm r30,r6,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// std r3,-280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -280, ctx.r3.u64);
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// mullw r6,r29,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r9.s32);
	// std r31,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r31.u64);
	// lfd f7,-288(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// fcfid f6,f7
	ctx.fpscr.DisableFlushMode();
	ctx.f6.f64 = f64(ctx.f7.s64);
	// lhzx r31,r30,r5
	ctx.r31.u64 = REX_LOAD_U16(ctx.r30.u32 + ctx.r5.u32);
	// lfd f5,-280(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -280);
	// fcfid f4,f5
	ctx.f4.f64 = f64(ctx.f5.s64);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// frsp f1,f6
	ctx.f1.f64 = f64(f32(ctx.f6.f64));
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// std r31,-296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -296, ctx.r31.u64);
	// lhzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r5.u32);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// frsp f2,f4
	ctx.f2.f64 = f64(f32(ctx.f4.f64));
	// std r6,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r6.u64);
	// lfd f7,-272(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// lfd f3,-296(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -296);
	// fmuls f4,f2,f0
	ctx.f4.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fcfid f6,f3
	ctx.f6.f64 = f64(ctx.f3.s64);
	// fmuls f3,f1,f0
	ctx.f3.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// frsp f1,f5
	ctx.f1.f64 = f64(f32(ctx.f5.f64));
	// frsp f2,f6
	ctx.f2.f64 = f64(f32(ctx.f6.f64));
	// fsubs f7,f4,f3
	ctx.f7.f64 = f64(f32(ctx.f4.f64 - ctx.f3.f64));
	// fmuls f5,f1,f0
	ctx.f5.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f6,f2,f0
	ctx.f6.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmsubs f2,f7,f9,f6
	ctx.f2.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f9.f64, -ctx.f6.f64)));
	// fmadds f1,f3,f11,f6
	ctx.f1.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f11.f64, ctx.f6.f64)));
	// fmadds f7,f4,f10,f5
	ctx.f7.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f10.f64, ctx.f5.f64)));
	// fsubs f6,f3,f6
	ctx.f6.f64 = f64(f32(ctx.f3.f64 - ctx.f6.f64));
	// fadds f5,f2,f5
	ctx.f5.f64 = f64(f32(ctx.f2.f64 + ctx.f5.f64));
	// fnmsubs f3,f7,f12,f1
	ctx.f3.f64 = f64(f32(-std::fma(ctx.f7.f64, ctx.f12.f64, -ctx.f1.f64)));
	// fmuls f2,f6,f12
	ctx.f2.f64 = f64(f32(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f1,f5,f12
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f12.f64));
	// fmadds f7,f1,f13,f3
	ctx.f7.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f3.f64)));
	// fmadds f6,f7,f13,f2
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f2.f64)));
	// fmadds f5,f6,f13,f4
	ctx.f5.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f13.f64, ctx.f4.f64)));
	// stfs f5,4(r10)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r3,r6,-1
	ctx.r3.s64 = ctx.r6.s64 + -1;
	// mullw r31,r6,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r3,r3,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// rlwinm r3,r3,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r30,r6,2
	ctx.r30.s64 = ctx.r6.s64 + 2;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U16(ctx.r3.u32 + ctx.r5.u32);
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// std r3,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r3.u64);
	// lfd f4,-264(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// addi r3,r6,1
	ctx.r3.s64 = ctx.r6.s64 + 1;
	// lhzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U16(ctx.r31.u32 + ctx.r5.u32);
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// fcfid f3,f4
	ctx.f3.f64 = f64(ctx.f4.s64);
	// mullw r6,r3,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// frsp f2,f3
	ctx.f2.f64 = f64(f32(ctx.f3.f64));
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// fmuls f1,f2,f0
	ctx.f1.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// std r31,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.r31.u64);
	// mullw r3,r30,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// rlwinm r3,r3,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r5.u32);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// lhzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U16(ctx.r3.u32 + ctx.r5.u32);
	// lfd f7,-240(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -240);
	// std r6,-248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -248, ctx.r6.u64);
	// fcfid f6,f7
	ctx.f6.f64 = f64(ctx.f7.s64);
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// lfd f4,-248(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -248);
	// fcfid f2,f4
	ctx.f2.f64 = f64(ctx.f4.s64);
	// std r3,-176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -176, ctx.r3.u64);
	// frsp f5,f6
	ctx.f5.f64 = f64(f32(ctx.f6.f64));
	// fmuls f3,f5,f0
	ctx.f3.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// frsp f5,f2
	ctx.f5.f64 = f64(f32(ctx.f2.f64));
	// lfd f7,-176(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -176);
	// fcfid f6,f7
	ctx.f6.f64 = f64(ctx.f7.s64);
	// fmuls f2,f5,f0
	ctx.f2.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// frsp f4,f6
	ctx.f4.f64 = f64(f32(ctx.f6.f64));
	// fsubs f6,f3,f2
	ctx.f6.f64 = f64(f32(ctx.f3.f64 - ctx.f2.f64));
	// fmadds f5,f2,f11,f1
	ctx.f5.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f11.f64, ctx.f1.f64)));
	// fmuls f7,f4,f0
	ctx.f7.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fsubs f4,f2,f1
	ctx.f4.f64 = f64(f32(ctx.f2.f64 - ctx.f1.f64));
	// fmsubs f1,f6,f9,f1
	ctx.f1.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f9.f64, -ctx.f1.f64)));
	// fmadds f2,f3,f10,f7
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f10.f64, ctx.f7.f64)));
	// fmuls f6,f4,f12
	ctx.f6.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// fadds f4,f1,f7
	ctx.f4.f64 = f64(f32(ctx.f1.f64 + ctx.f7.f64));
	// fnmsubs f5,f2,f12,f5
	ctx.f5.f64 = f64(f32(-std::fma(ctx.f2.f64, ctx.f12.f64, -ctx.f5.f64)));
	// fmuls f2,f4,f12
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// fmadds f1,f2,f13,f5
	ctx.f1.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f13.f64, ctx.f5.f64)));
	// fmadds f7,f1,f13,f6
	ctx.f7.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f6.f64)));
	// fmadds f6,f7,f13,f3
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f3.f64)));
	// stfs f6,8(r10)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// mullw r31,r6,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r3,r6,-1
	ctx.r3.s64 = ctx.r6.s64 + -1;
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// mullw r3,r3,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r30,r6,1
	ctx.r30.s64 = ctx.r6.s64 + 1;
	// addi r29,r3,2
	ctx.r29.s64 = ctx.r3.s64 + 2;
	// mullw r3,r30,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// lhzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U16(ctx.r31.u32 + ctx.r5.u32);
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// std r31,-216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -216, ctx.r31.u64);
	// rlwinm r31,r29,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lfd f5,-216(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -216);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
	// mullw r6,r6,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// lhzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U16(ctx.r31.u32 + ctx.r5.u32);
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// std r31,-256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -256, ctx.r31.u64);
	// lfd f4,-256(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -256);
	// rlwinm r3,r3,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// fcfid f3,f5
	ctx.f3.f64 = f64(ctx.f5.s64);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// lhzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U16(ctx.r3.u32 + ctx.r5.u32);
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// std r3,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.r3.u64);
	// fcfid f2,f4
	ctx.f2.f64 = f64(ctx.f4.s64);
	// frsp f1,f3
	ctx.f1.f64 = f64(f32(ctx.f3.f64));
	// addi r3,r6,2
	ctx.r3.s64 = ctx.r6.s64 + 2;
	// rlwinm r6,r3,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r6,r5
	ctx.r3.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r5.u32);
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// lfd f4,-160(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// frsp f7,f2
	ctx.f7.f64 = f64(f32(ctx.f2.f64));
	// fcfid f3,f4
	ctx.f3.f64 = f64(ctx.f4.s64);
	// std r3,-232(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -232, ctx.r3.u64);
	// fmuls f6,f1,f0
	ctx.f6.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f5,f7,f0
	ctx.f5.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// frsp f2,f3
	ctx.f2.f64 = f64(f32(ctx.f3.f64));
	// fmuls f1,f2,f0
	ctx.f1.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fsubs f7,f6,f1
	ctx.f7.f64 = f64(f32(ctx.f6.f64 - ctx.f1.f64));
	// fmadds f4,f1,f11,f5
	ctx.f4.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f11.f64, ctx.f5.f64)));
	// fsubs f3,f1,f5
	ctx.f3.f64 = f64(f32(ctx.f1.f64 - ctx.f5.f64));
	// fmsubs f2,f7,f9,f5
	ctx.f2.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f9.f64, -ctx.f5.f64)));
	// lfd f7,-232(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -232);
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// fmuls f1,f3,f12
	ctx.f1.f64 = f64(f32(ctx.f3.f64 * ctx.f12.f64));
	// frsp f3,f5
	ctx.f3.f64 = f64(f32(ctx.f5.f64));
	// fmuls f7,f3,f0
	ctx.f7.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmadds f5,f6,f10,f7
	ctx.f5.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f10.f64, ctx.f7.f64)));
	// fadds f3,f2,f7
	ctx.f3.f64 = f64(f32(ctx.f2.f64 + ctx.f7.f64));
	// fnmsubs f2,f5,f12,f4
	ctx.f2.f64 = f64(f32(-std::fma(ctx.f5.f64, ctx.f12.f64, -ctx.f4.f64)));
	// fmuls f7,f3,f12
	ctx.f7.f64 = f64(f32(ctx.f3.f64 * ctx.f12.f64));
	// fmadds f5,f7,f13,f2
	ctx.f5.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f2.f64)));
	// fmadds f4,f5,f13,f1
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f1.f64)));
	// fmadds f3,f4,f13,f6
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f13.f64, ctx.f6.f64)));
	// stfs f3,12(r10)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r3,r6,2
	ctx.r3.s64 = ctx.r6.s64 + 2;
	// addi r30,r6,-1
	ctx.r30.s64 = ctx.r6.s64 + -1;
	// addi r29,r6,1
	ctx.r29.s64 = ctx.r6.s64 + 1;
	// mullw r3,r3,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r6,r6,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// add r31,r3,r11
	ctx.r31.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 3;
	// addi r6,r6,3
	ctx.r6.s64 = ctx.r6.s64 + 3;
	// rlwinm r31,r3,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// mullw r3,r30,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// lhzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U16(ctx.r31.u32 + ctx.r5.u32);
	// lhzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r5.u32);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// std r6,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r6.u64);
	// lfd f2,-192(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// std r31,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r31.u64);
	// lfd f1,-208(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// addi r30,r3,3
	ctx.r30.s64 = ctx.r3.s64 + 3;
	// mullw r3,r29,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r9.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// rlwinm r6,r30,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r3,r3,3
	ctx.r3.s64 = ctx.r3.s64 + 3;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// rlwinm r3,r3,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r5.u32);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// lhzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U16(ctx.r3.u32 + ctx.r5.u32);
	// fcfid f7,f2
	ctx.f7.f64 = f64(ctx.f2.s64);
	// fcfid f6,f1
	ctx.f6.f64 = f64(ctx.f1.s64);
	// std r6,-168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -168, ctx.r6.u64);
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// std r3,-152(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -152, ctx.r3.u64);
	// frsp f5,f7
	ctx.f5.f64 = f64(f32(ctx.f7.f64));
	// lfd f7,-168(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -168);
	// frsp f4,f6
	ctx.f4.f64 = f64(f32(ctx.f6.f64));
	// fmuls f3,f5,f0
	ctx.f3.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// lfd f1,-152(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// fmuls f2,f4,f0
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fcfid f6,f1
	ctx.f6.f64 = f64(ctx.f1.s64);
	// frsp f1,f5
	ctx.f1.f64 = f64(f32(ctx.f5.f64));
	// frsp f4,f6
	ctx.f4.f64 = f64(f32(ctx.f6.f64));
	// fmuls f6,f1,f0
	ctx.f6.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmadds f1,f3,f10,f2
	ctx.f1.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f10.f64, ctx.f2.f64)));
	// fmuls f7,f4,f0
	ctx.f7.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fsubs f5,f3,f7
	ctx.f5.f64 = f64(f32(ctx.f3.f64 - ctx.f7.f64));
	// fmadds f4,f7,f11,f6
	ctx.f4.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fsubs f7,f7,f6
	ctx.f7.f64 = f64(f32(ctx.f7.f64 - ctx.f6.f64));
	// fmsubs f6,f5,f9,f6
	ctx.f6.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f9.f64, -ctx.f6.f64)));
	// fnmsubs f5,f1,f12,f4
	ctx.f5.f64 = f64(f32(-std::fma(ctx.f1.f64, ctx.f12.f64, -ctx.f4.f64)));
	// fmuls f4,f7,f12
	ctx.f4.f64 = f64(f32(ctx.f7.f64 * ctx.f12.f64));
	// fadds f2,f6,f2
	ctx.f2.f64 = f64(f32(ctx.f6.f64 + ctx.f2.f64));
	// fmuls f1,f2,f12
	ctx.f1.f64 = f64(f32(ctx.f2.f64 * ctx.f12.f64));
	// fmadds f7,f1,f13,f5
	ctx.f7.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f5.f64)));
	// fmadds f6,f7,f13,f4
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f4.f64)));
	// fmadds f5,f6,f13,f3
	ctx.f5.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f13.f64, ctx.f3.f64)));
	// stfs f5,16(r10)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x823809bc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823809BC;
loc_82380D88:
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x82380e84
	if (!ctx.cr6.lt) goto loc_82380E84;
	// subf r6,r11,r9
	ctx.r6.u64 = ctx.r9.u64 - ctx.r11.u64;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
loc_82380D98:
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r6,1
	ctx.r31.s64 = ctx.r6.s64 + 1;
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r31,r31,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r30,r6,-1
	ctx.r30.s64 = ctx.r6.s64 + -1;
	// rlwinm r3,r3,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r6,2
	ctx.r29.s64 = ctx.r6.s64 + 2;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// mullw r6,r30,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// lhzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U16(ctx.r3.u32 + ctx.r5.u32);
	// lhzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U16(ctx.r31.u32 + ctx.r5.u32);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// rlwinm r30,r6,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r6,r3
	ctx.r6.s64 = ctx.r3.s16;
	// extsh r3,r31
	ctx.r3.s64 = ctx.r31.s16;
	// std r6,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r6.u64);
	// lfd f7,-184(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// std r3,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r3.u64);
	// fcfid f5,f7
	ctx.fpscr.DisableFlushMode();
	ctx.f5.f64 = f64(ctx.f7.s64);
	// lhzx r3,r30,r5
	ctx.r3.u64 = REX_LOAD_U16(ctx.r30.u32 + ctx.r5.u32);
	// lfd f6,-200(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// mullw r6,r29,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r9.s32);
	// frsp f3,f5
	ctx.f3.f64 = f64(f32(ctx.f5.f64));
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// frsp f2,f4
	ctx.f2.f64 = f64(f32(ctx.f4.f64));
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// fmuls f6,f3,f0
	ctx.f6.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// std r3,-224(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -224, ctx.r3.u64);
	// lfd f1,-224(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -224);
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lhzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r5.u32);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// fmuls f4,f2,f0
	ctx.f4.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// std r6,-144(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -144, ctx.r6.u64);
	// lfd f5,-144(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// fcfid f3,f5
	ctx.f3.f64 = f64(ctx.f5.s64);
	// fcfid f7,f1
	ctx.f7.f64 = f64(ctx.f1.s64);
	// fsubs f1,f6,f4
	ctx.f1.f64 = f64(f32(ctx.f6.f64 - ctx.f4.f64));
	// frsp f2,f7
	ctx.f2.f64 = f64(f32(ctx.f7.f64));
	// frsp f7,f3
	ctx.f7.f64 = f64(f32(ctx.f3.f64));
	// fmuls f5,f2,f0
	ctx.f5.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f3,f7,f0
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmsubs f2,f1,f9,f5
	ctx.f2.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f5.f64)));
	// fmadds f1,f4,f11,f5
	ctx.f1.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f11.f64, ctx.f5.f64)));
	// fsubs f7,f4,f5
	ctx.f7.f64 = f64(f32(ctx.f4.f64 - ctx.f5.f64));
	// fmadds f5,f6,f10,f3
	ctx.f5.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f10.f64, ctx.f3.f64)));
	// fadds f4,f2,f3
	ctx.f4.f64 = f64(f32(ctx.f2.f64 + ctx.f3.f64));
	// fmuls f3,f7,f12
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f12.f64));
	// fnmsubs f2,f5,f12,f1
	ctx.f2.f64 = f64(f32(-std::fma(ctx.f5.f64, ctx.f12.f64, -ctx.f1.f64)));
	// fmuls f1,f4,f12
	ctx.f1.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// fmadds f7,f1,f13,f2
	ctx.f7.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f2.f64)));
	// fmadds f5,f7,f13,f3
	ctx.f5.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f3.f64)));
	// fmadds f4,f5,f13,f6
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f6.f64)));
	// stfsu f4,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82380d98
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82380D98;
loc_82380E84:
	// ld r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// bne 0x82380988
	if (!ctx.cr0.eq) goto loc_82380988;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82405368
	ctx.lr = 0x82380EA4;
	__restfpr_25(ctx, base);
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
loc_82380EA8:
	// cmpwi cr6,r9,1
	ctx.cr6.Compare<i32>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x82381070
	if (!ctx.cr6.eq) goto loc_82381070;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823822f4
	if (ctx.cr6.eq) goto loc_823822F4;
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lis r31,-32253
	ctx.r31.s64 = -2113732608;
	// lfs f0,16160(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16160);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f9,6560(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 6560);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f13,2952(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 2952);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f10,6608(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 6608);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f11,6556(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 6556);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f12,-19432(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + -19432);
	ctx.f12.f64 = f64(temp.f32);
loc_82380EF0:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r3,4(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r6,r11,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// std r3,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r3.u64);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// rlwinm r4,r10,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// lbz r4,-1(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// lbz r31,-2(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + -2);
	// rotlwi r4,r4,8
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r4.u32, 8);
	// lbz r3,2(r11)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r6,5(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 5);
	// lbz r30,2(r10)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r10.u32 + 2);
	// or r4,r4,r31
	ctx.r4.u64 = ctx.r4.u64 | ctx.r31.u64;
	// lbz r29,1(r11)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// rotlwi r3,r3,8
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r3.u32, 8);
	// lbz r31,4(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// rotlwi r6,r6,8
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r6.u32, 8);
	// lbz r28,1(r10)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// rotlwi r30,r30,8
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r30.u32, 8);
	// or r3,r3,r29
	ctx.r3.u64 = ctx.r3.u64 | ctx.r29.u64;
	// lbz r29,0(r11)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// or r6,r6,r31
	ctx.r6.u64 = ctx.r6.u64 | ctx.r31.u64;
	// lbz r31,-3(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + -3);
	// rlwinm r4,r4,8,0,23
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r11,3(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// or r30,r30,r28
	ctx.r30.u64 = ctx.r30.u64 | ctx.r28.u64;
	// lbz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// rlwinm r3,r3,8,0,23
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFFFFFF00;
	// lfd f8,-304(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// rlwinm r6,r6,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// fcfid f7,f8
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f8.s64);
	// or r4,r4,r31
	ctx.r4.u64 = ctx.r4.u64 | ctx.r31.u64;
	// rlwinm r31,r30,8,0,23
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 | ctx.r11.u64;
	// or r3,r3,r29
	ctx.r3.u64 = ctx.r3.u64 | ctx.r29.u64;
	// rlwinm r6,r4,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0xFFFFFF00;
	// or r4,r31,r10
	ctx.r4.u64 = ctx.r31.u64 | ctx.r10.u64;
	// rlwinm r3,r3,8,0,23
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r10,r6,8
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r6.s32 >> 8;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r6,r4,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0xFFFFFF00;
	// frsp f4,f7
	ctx.f4.f64 = f64(f32(ctx.f7.f64));
	// srawi r4,r3,8
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFF) != 0);
	ctx.r4.s64 = ctx.r3.s32 >> 8;
	// srawi r3,r11,8
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r3.s64 = ctx.r11.s32 >> 8;
	// srawi r11,r6,8
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r6.s32 >> 8;
	// extsw r6,r3
	ctx.r6.s64 = ctx.r3.s32;
	// extsw r3,r11
	ctx.r3.s64 = ctx.r11.s32;
	// extsw r11,r4
	ctx.r11.s64 = ctx.r4.s32;
	// std r6,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r6.u64);
	// std r3,-280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -280, ctx.r3.u64);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r11,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r11.u64);
	// lfd f1,-272(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// std r10,-296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -296, ctx.r10.u64);
	// lfd f3,-296(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -296);
	// fcfid f2,f3
	ctx.f2.f64 = f64(ctx.f3.s64);
	// lfd f6,-288(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// fmuls f4,f4,f12
	ctx.f4.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// lfd f5,-280(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -280);
	// fcfid f7,f6
	ctx.f7.f64 = f64(ctx.f6.s64);
	// fcfid f8,f5
	ctx.f8.f64 = f64(ctx.f5.s64);
	// fcfid f6,f1
	ctx.f6.f64 = f64(ctx.f1.s64);
	// frsp f5,f2
	ctx.f5.f64 = f64(f32(ctx.f2.f64));
	// frsp f2,f7
	ctx.f2.f64 = f64(f32(ctx.f7.f64));
	// frsp f3,f8
	ctx.f3.f64 = f64(f32(ctx.f8.f64));
	// frsp f1,f6
	ctx.f1.f64 = f64(f32(ctx.f6.f64));
	// fmuls f8,f5,f0
	ctx.f8.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fmuls f6,f2,f0
	ctx.f6.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f7,f3,f0
	ctx.f7.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f5,f1,f0
	ctx.f5.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmadds f3,f6,f11,f8
	ctx.f3.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f11.f64, ctx.f8.f64)));
	// fmadds f2,f5,f10,f7
	ctx.f2.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f10.f64, ctx.f7.f64)));
	// fsubs f1,f5,f6
	ctx.f1.f64 = f64(f32(ctx.f5.f64 - ctx.f6.f64));
	// fsubs f6,f6,f8
	ctx.f6.f64 = f64(f32(ctx.f6.f64 - ctx.f8.f64));
	// fnmsubs f3,f2,f13,f3
	ctx.f3.f64 = f64(f32(-std::fma(ctx.f2.f64, ctx.f13.f64, -ctx.f3.f64)));
	// fmsubs f2,f1,f9,f8
	ctx.f2.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f8.f64)));
	// fadds f8,f2,f7
	ctx.f8.f64 = f64(f32(ctx.f2.f64 + ctx.f7.f64));
	// fmuls f1,f6,f13
	ctx.f1.f64 = f64(f32(ctx.f6.f64 * ctx.f13.f64));
	// fmuls f7,f8,f13
	ctx.f7.f64 = f64(f32(ctx.f8.f64 * ctx.f13.f64));
	// fmadds f6,f7,f4,f3
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f4.f64, ctx.f3.f64)));
	// fmadds f3,f6,f4,f1
	ctx.f3.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f4.f64, ctx.f1.f64)));
	// fmadds f2,f3,f4,f5
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f4.f64, ctx.f5.f64)));
	// stfsu f2,4(r9)
	ea = 4 + ctx.r9.u32;
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r9.u32 = ea;
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r6,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r6.u64);
	// bdnz 0x82380ef0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82380EF0;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82405368
	ctx.lr = 0x8238106C;
	__restfpr_25(ctx, base);
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
loc_82381070:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823822f4
	if (ctx.cr6.eq) goto loc_823822F4;
	// addi r27,r3,-4
	ctx.r27.s64 = ctx.r3.s64 + -4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lis r31,-32256
	ctx.r31.s64 = -2113929216;
	// lis r30,-32253
	ctx.r30.s64 = -2113732608;
	// lfs f0,16160(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16160);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f9,6560(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 6560);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f12,2952(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 2952);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f10,6608(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 6608);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f11,6556(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 6556);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f8,-19432(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + -19432);
	ctx.f8.f64 = f64(temp.f32);
loc_823810AC:
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// std r6,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r6.u64);
	// lfd f13,-304(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// fcfid f7,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f13.s64);
	// frsp f6,f7
	ctx.f6.f64 = f64(f32(ctx.f7.f64));
	// fmuls f13,f6,f8
	ctx.f13.f64 = f64(f32(ctx.f6.f64 * ctx.f8.f64));
	// ble cr6,0x82381260
	if (!ctx.cr6.gt) goto loc_82381260;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_823810D4:
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r6,r10,-1
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// addi r31,r10,1
	ctx.r31.s64 = ctx.r10.s64 + 1;
	// mullw r6,r6,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r3,r10,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r31,r31,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r30,r6,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r29,r3,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r28,r31,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r6,r30
	ctx.r6.u64 = ctx.r6.u64 + ctx.r30.u64;
	// add r3,r3,r29
	ctx.r3.u64 = ctx.r3.u64 + ctx.r29.u64;
	// add r31,r31,r28
	ctx.r31.u64 = ctx.r31.u64 + ctx.r28.u64;
	// add r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 + ctx.r5.u64;
	// add r3,r3,r5
	ctx.r3.u64 = ctx.r3.u64 + ctx.r5.u64;
	// add r31,r31,r5
	ctx.r31.u64 = ctx.r31.u64 + ctx.r5.u64;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// lbz r30,2(r6)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r6.u32 + 2);
	// mullw r10,r10,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r9.s32);
	// lbz r29,2(r3)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r3.u32 + 2);
	// lbz r28,2(r31)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r31.u32 + 2);
	// lbz r26,1(r6)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r6.u32 + 1);
	// lbz r25,1(r3)
	ctx.r25.u64 = REX_LOAD_U8(ctx.r3.u32 + 1);
	// lbz r24,1(r31)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r31.u32 + 1);
	// lbz r6,0(r6)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r6.u32 + 0);
	// lbz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// lbz r31,0(r31)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// rotlwi r30,r30,8
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r30.u32, 8);
	// rotlwi r29,r29,8
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r29.u32, 8);
	// rotlwi r28,r28,8
	ctx.r28.u64 = __builtin_rotateleft32(ctx.r28.u32, 8);
	// or r30,r30,r26
	ctx.r30.u64 = ctx.r30.u64 | ctx.r26.u64;
	// or r29,r29,r25
	ctx.r29.u64 = ctx.r29.u64 | ctx.r25.u64;
	// or r28,r28,r24
	ctx.r28.u64 = ctx.r28.u64 | ctx.r24.u64;
	// rlwinm r30,r30,8,0,23
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r29,r29,8,0,23
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFFFFFF00;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r28,r28,8,0,23
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 8) & 0xFFFFFF00;
	// or r30,r30,r6
	ctx.r30.u64 = ctx.r30.u64 | ctx.r6.u64;
	// or r3,r29,r3
	ctx.r3.u64 = ctx.r29.u64 | ctx.r3.u64;
	// rlwinm r6,r10,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// or r31,r28,r31
	ctx.r31.u64 = ctx.r28.u64 | ctx.r31.u64;
	// rlwinm r30,r30,8,0,23
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r3,r3,8,0,23
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFFFFFF00;
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// rlwinm r31,r31,8,0,23
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r6,r30,8
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r30.s32 >> 8;
	// srawi r3,r3,8
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFF) != 0);
	ctx.r3.s64 = ctx.r3.s32 >> 8;
	// srawi r31,r31,8
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0xFF) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 8;
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// extsw r31,r31
	ctx.r31.s64 = ctx.r31.s32;
	// std r3,-296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -296, ctx.r3.u64);
	// lfd f4,-296(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -296);
	// std r31,-280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -280, ctx.r31.u64);
	// lfd f5,-280(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -280);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// std r6,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r6.u64);
	// lfd f7,-288(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// fcfid f6,f7
	ctx.fpscr.DisableFlushMode();
	ctx.f6.f64 = f64(ctx.f7.s64);
	// lbz r3,2(r10)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r10.u32 + 2);
	// fcfid f3,f5
	ctx.f3.f64 = f64(ctx.f5.s64);
	// lbz r31,1(r10)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// fcfid f2,f4
	ctx.f2.f64 = f64(ctx.f4.s64);
	// rotlwi r3,r3,8
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r3.u32, 8);
	// lbz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// frsp f1,f6
	ctx.f1.f64 = f64(f32(ctx.f6.f64));
	// or r3,r3,r31
	ctx.r3.u64 = ctx.r3.u64 | ctx.r31.u64;
	// rlwinm r6,r3,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFFFFFF00;
	// or r3,r6,r10
	ctx.r3.u64 = ctx.r6.u64 | ctx.r10.u64;
	// frsp f7,f3
	ctx.f7.f64 = f64(f32(ctx.f3.f64));
	// rlwinm r10,r3,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFFFFFF00;
	// frsp f6,f2
	ctx.f6.f64 = f64(f32(ctx.f2.f64));
	// srawi r6,r10,8
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r10.s32 >> 8;
	// fmuls f5,f1,f0
	ctx.f5.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// extsw r3,r6
	ctx.r3.s64 = ctx.r6.s32;
	// std r3,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r3.u64);
	// lfd f2,-272(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fmuls f4,f7,f0
	ctx.f4.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f3,f6,f0
	ctx.f3.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fcfid f1,f2
	ctx.f1.f64 = f64(ctx.f2.s64);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// fsubs f7,f3,f4
	ctx.f7.f64 = f64(f32(ctx.f3.f64 - ctx.f4.f64));
	// fmadds f6,f4,f11,f5
	ctx.f6.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f11.f64, ctx.f5.f64)));
	// fsubs f4,f4,f5
	ctx.f4.f64 = f64(f32(ctx.f4.f64 - ctx.f5.f64));
	// frsp f2,f1
	ctx.f2.f64 = f64(f32(ctx.f1.f64));
	// fmsubs f1,f7,f9,f5
	ctx.f1.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f9.f64, -ctx.f5.f64)));
	// fmuls f7,f4,f12
	ctx.f7.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// fmuls f5,f2,f0
	ctx.f5.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmadds f4,f3,f10,f5
	ctx.f4.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f10.f64, ctx.f5.f64)));
	// fadds f2,f1,f5
	ctx.f2.f64 = f64(f32(ctx.f1.f64 + ctx.f5.f64));
	// fnmsubs f1,f4,f12,f6
	ctx.f1.f64 = f64(f32(-std::fma(ctx.f4.f64, ctx.f12.f64, -ctx.f6.f64)));
	// fmuls f6,f2,f12
	ctx.f6.f64 = f64(f32(ctx.f2.f64 * ctx.f12.f64));
	// fmadds f5,f6,f13,f1
	ctx.f5.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f13.f64, ctx.f1.f64)));
	// fmadds f4,f5,f13,f7
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f7.f64)));
	// fmadds f3,f4,f13,f3
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f13.f64, ctx.f3.f64)));
	// stfsu f3,4(r27)
	ea = 4 + ctx.r27.u32;
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r27.u32 = ea;
	// bdnz 0x823810d4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823810D4;
loc_82381260:
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// bne 0x823810ac
	if (!ctx.cr0.eq) goto loc_823810AC;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82405368
	ctx.lr = 0x82381280;
	__restfpr_25(ctx, base);
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
loc_82381284:
	// cmpwi cr6,r9,1
	ctx.cr6.Compare<i32>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x8238174c
	if (!ctx.cr6.eq) goto loc_8238174C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r31,-32256
	ctx.r31.s64 = -2113929216;
	// lis r30,-32253
	ctx.r30.s64 = -2113732608;
	// lfs f0,-3448(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -3448);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f9,6560(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 6560);
	ctx.f9.f64 = f64(temp.f32);
	// srawi. r11,r4,2
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lfs f13,2952(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2952);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f10,6608(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 6608);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f11,6556(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 6556);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f12,-19432(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + -19432);
	ctx.f12.f64 = f64(temp.f32);
	// beq 0x82381648
	if (ctx.cr0.eq) goto loc_82381648;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_823812C8:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ld r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addi r31,r11,2
	ctx.r31.s64 = ctx.r11.s64 + 2;
	// lwz r30,4(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r10,r6,r9
	ctx.r10.u64 = ctx.r6.u64 + ctx.r9.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// std r9,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r9.u64);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r30,4(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// lwz r11,-4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// lwzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// extsw r30,r30
	ctx.r30.s64 = ctx.r30.s32;
	// std r6,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r6.u64);
	// extsw r6,r11
	ctx.r6.s64 = ctx.r11.s32;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// extsw r11,r31
	ctx.r11.s64 = ctx.r31.s32;
	// std r6,-296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -296, ctx.r6.u64);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// std r30,-280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -280, ctx.r30.u64);
	// lfd f5,-280(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -280);
	// std r11,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r11.u64);
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lfd f8,-304(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lfd f6,-288(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// fcfid f7,f8
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f8.s64);
	// lfd f2,-296(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -296);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// lfd f8,-272(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fcfid f1,f2
	ctx.f1.f64 = f64(ctx.f2.s64);
	// fcfid f6,f8
	ctx.f6.f64 = f64(ctx.f8.s64);
	// std r6,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.r6.u64);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// fcfid f3,f5
	ctx.f3.f64 = f64(ctx.f5.s64);
	// lwz r31,-4(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// extsw r31,r31
	ctx.r31.s64 = ctx.r31.s32;
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// frsp f2,f1
	ctx.f2.f64 = f64(f32(ctx.f1.f64));
	// frsp f1,f6
	ctx.f1.f64 = f64(f32(ctx.f6.f64));
	// std r31,-248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -248, ctx.r31.u64);
	// std r6,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r6.u64);
	// lfd f6,-264(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// frsp f4,f4
	ctx.f4.f64 = f64(f32(ctx.f4.f64));
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// frsp f3,f3
	ctx.f3.f64 = f64(f32(ctx.f3.f64));
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// frsp f5,f7
	ctx.f5.f64 = f64(f32(ctx.f7.f64));
	// fmuls f8,f4,f0
	ctx.f8.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f7,f3,f0
	ctx.f7.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// lfd f3,-240(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -240);
	// fmuls f4,f2,f0
	ctx.f4.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f2,f1,f0
	ctx.f2.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f1,f5,f12
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f12.f64));
	// lfd f5,-248(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -248);
	// fcfid f5,f5
	ctx.f5.f64 = f64(ctx.f5.s64);
	// fsubs f31,f8,f7
	ctx.f31.f64 = f64(f32(ctx.f8.f64 - ctx.f7.f64));
	// fmadds f30,f7,f11,f4
	ctx.f30.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f4.f64)));
	// fsubs f7,f7,f4
	ctx.f7.f64 = f64(f32(ctx.f7.f64 - ctx.f4.f64));
	// fcfid f6,f6
	ctx.f6.f64 = f64(ctx.f6.s64);
	// fmadds f29,f8,f10,f2
	ctx.f29.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f10.f64, ctx.f2.f64)));
	// fcfid f3,f3
	ctx.f3.f64 = f64(ctx.f3.s64);
	// frsp f5,f5
	ctx.f5.f64 = f64(f32(ctx.f5.f64));
	// fmsubs f4,f31,f9,f4
	ctx.f4.f64 = f64(f32(std::fma(ctx.f31.f64, ctx.f9.f64, -ctx.f4.f64)));
	// fmuls f7,f7,f13
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// frsp f6,f6
	ctx.f6.f64 = f64(f32(ctx.f6.f64));
	// fnmsubs f31,f29,f13,f30
	ctx.f31.f64 = f64(f32(-std::fma(ctx.f29.f64, ctx.f13.f64, -ctx.f30.f64)));
	// frsp f3,f3
	ctx.f3.f64 = f64(f32(ctx.f3.f64));
	// fmuls f5,f5,f0
	ctx.f5.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fadds f4,f4,f2
	ctx.f4.f64 = f64(f32(ctx.f4.f64 + ctx.f2.f64));
	// fmuls f2,f6,f0
	ctx.f2.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fmuls f3,f3,f12
	ctx.f3.f64 = f64(f32(ctx.f3.f64 * ctx.f12.f64));
	// fmuls f6,f4,f13
	ctx.f6.f64 = f64(f32(ctx.f4.f64 * ctx.f13.f64));
	// fmadds f4,f6,f1,f31
	ctx.f4.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f1.f64, ctx.f31.f64)));
	// fmadds f7,f4,f1,f7
	ctx.f7.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f1.f64, ctx.f7.f64)));
	// fmadds f6,f7,f1,f8
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f1.f64, ctx.f8.f64)));
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r6,-176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -176, ctx.r6.u64);
	// lfd f4,-176(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -176);
	// fcfid f1,f4
	ctx.f1.f64 = f64(ctx.f4.s64);
	// lwzx r6,r9,r5
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// frsp f4,f1
	ctx.f4.f64 = f64(f32(ctx.f1.f64));
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// extsw r11,r6
	ctx.r11.s64 = ctx.r6.s32;
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// std r6,-256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -256, ctx.r6.u64);
	// std r11,-216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -216, ctx.r11.u64);
	// lfd f31,-256(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -256);
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// fcfid f31,f31
	ctx.f31.f64 = f64(ctx.f31.s64);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r11,2
	ctx.r31.s64 = ctx.r11.s64 + 2;
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r5
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// lwz r11,-4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// std r9,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.r9.u64);
	// lfd f8,-216(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -216);
	// lwzx r9,r31,r5
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// fcfid f7,f8
	ctx.f7.f64 = f64(ctx.f8.s64);
	// std r6,-232(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -232, ctx.r6.u64);
	// fmuls f8,f4,f0
	ctx.f8.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfd f30,-160(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// fcfid f30,f30
	ctx.f30.f64 = f64(ctx.f30.s64);
	// frsp f1,f7
	ctx.f1.f64 = f64(f32(ctx.f7.f64));
	// std r11,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r11.u64);
	// fsubs f4,f2,f8
	ctx.f4.f64 = f64(f32(ctx.f2.f64 - ctx.f8.f64));
	// lfd f29,-232(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -232);
	// fcfid f29,f29
	ctx.f29.f64 = f64(ctx.f29.s64);
	// extsw r6,r9
	ctx.r6.s64 = ctx.r9.s32;
	// frsp f31,f31
	ctx.f31.f64 = f64(f32(ctx.f31.f64));
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// std r6,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r6.u64);
	// lfd f27,-208(r1)
	ctx.f27.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// frsp f30,f30
	ctx.f30.f64 = f64(f32(ctx.f30.f64));
	// fmuls f7,f1,f0
	ctx.f7.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmadds f1,f8,f11,f5
	ctx.f1.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f5.f64)));
	// fsubs f8,f8,f5
	ctx.f8.f64 = f64(f32(ctx.f8.f64 - ctx.f5.f64));
	// fmsubs f5,f4,f9,f5
	ctx.f5.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f9.f64, -ctx.f5.f64)));
	// fcfid f4,f27
	ctx.f4.f64 = f64(ctx.f27.s64);
	// fmadds f27,f2,f10,f7
	ctx.f27.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f10.f64, ctx.f7.f64)));
	// lfd f28,-192(r1)
	ctx.f28.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// fcfid f28,f28
	ctx.f28.f64 = f64(ctx.f28.s64);
	// frsp f29,f29
	ctx.f29.f64 = f64(f32(ctx.f29.f64));
	// fadds f7,f5,f7
	ctx.f7.f64 = f64(f32(ctx.f5.f64 + ctx.f7.f64));
	// frsp f5,f4
	ctx.f5.f64 = f64(f32(ctx.f4.f64));
	// fmuls f8,f8,f13
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f13.f64));
	// fnmsubs f4,f27,f13,f1
	ctx.f4.f64 = f64(f32(-std::fma(ctx.f27.f64, ctx.f13.f64, -ctx.f1.f64)));
	// fmuls f1,f31,f12
	ctx.f1.f64 = f64(f32(ctx.f31.f64 * ctx.f12.f64));
	// fmuls f31,f30,f0
	ctx.f31.f64 = f64(f32(ctx.f30.f64 * ctx.f0.f64));
	// frsp f28,f28
	ctx.f28.f64 = f64(f32(ctx.f28.f64));
	// fmuls f30,f29,f0
	ctx.f30.f64 = f64(f32(ctx.f29.f64 * ctx.f0.f64));
	// fmuls f7,f7,f13
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// fmuls f5,f5,f0
	ctx.f5.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fmuls f29,f28,f0
	ctx.f29.f64 = f64(f32(ctx.f28.f64 * ctx.f0.f64));
	// fsubs f28,f31,f30
	ctx.f28.f64 = f64(f32(ctx.f31.f64 - ctx.f30.f64));
	// fmadds f4,f7,f3,f4
	ctx.f4.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f3.f64, ctx.f4.f64)));
	// fmadds f26,f31,f10,f5
	ctx.f26.f64 = f64(f32(std::fma(ctx.f31.f64, ctx.f10.f64, ctx.f5.f64)));
	// fmadds f27,f30,f11,f29
	ctx.f27.f64 = f64(f32(std::fma(ctx.f30.f64, ctx.f11.f64, ctx.f29.f64)));
	// fmsubs f7,f28,f9,f29
	ctx.f7.f64 = f64(f32(std::fma(ctx.f28.f64, ctx.f9.f64, -ctx.f29.f64)));
	// fmadds f4,f4,f3,f8
	ctx.f4.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f3.f64, ctx.f8.f64)));
	// fsubs f30,f30,f29
	ctx.f30.f64 = f64(f32(ctx.f30.f64 - ctx.f29.f64));
	// fnmsubs f29,f26,f13,f27
	ctx.f29.f64 = f64(f32(-std::fma(ctx.f26.f64, ctx.f13.f64, -ctx.f27.f64)));
	// fadds f8,f7,f5
	ctx.f8.f64 = f64(f32(ctx.f7.f64 + ctx.f5.f64));
	// fmadds f7,f4,f3,f2
	ctx.f7.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f3.f64, ctx.f2.f64)));
	// fmuls f30,f30,f13
	ctx.f30.f64 = f64(f32(ctx.f30.f64 * ctx.f13.f64));
	// fmuls f5,f8,f13
	ctx.f5.f64 = f64(f32(ctx.f8.f64 * ctx.f13.f64));
	// fmadds f4,f5,f1,f29
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f1.f64, ctx.f29.f64)));
	// fmadds f3,f4,f1,f30
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f1.f64, ctx.f30.f64)));
	// fmadds f2,f3,f1,f31
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f1.f64, ctx.f31.f64)));
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r9,r5
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// addi r31,r11,2
	ctx.r31.s64 = ctx.r11.s64 + 2;
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// extsw r30,r6
	ctx.r30.s64 = ctx.r6.s32;
	// ld r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 + ctx.r10.u64;
	// std r30,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r30.u64);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,-4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lwzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// std r6,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r6.u64);
	// stfs f7,4(r3)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// std r10,-168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -168, ctx.r10.u64);
	// extsw r10,r31
	ctx.r10.s64 = ctx.r31.s32;
	// stfs f6,0(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// std r11,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r11.u64);
	// std r10,-152(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -152, ctx.r10.u64);
	// lfd f6,-184(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// lfd f3,-200(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// stfs f2,8(r3)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// std r9,-224(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -224, ctx.r9.u64);
	// frsp f6,f4
	ctx.f6.f64 = f64(f32(ctx.f4.f64));
	// lfd f7,-168(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -168);
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// lfd f1,-152(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// fcfid f8,f1
	ctx.f8.f64 = f64(ctx.f1.s64);
	// fcfid f1,f3
	ctx.f1.f64 = f64(ctx.f3.s64);
	// frsp f7,f5
	ctx.f7.f64 = f64(f32(ctx.f5.f64));
	// frsp f8,f8
	ctx.f8.f64 = f64(f32(ctx.f8.f64));
	// frsp f5,f1
	ctx.f5.f64 = f64(f32(ctx.f1.f64));
	// fmuls f2,f6,f0
	ctx.f2.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fmuls f3,f7,f0
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f4,f8,f0
	ctx.f4.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// lfd f8,-224(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -224);
	// fmuls f1,f5,f0
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fcfid f7,f8
	ctx.f7.f64 = f64(ctx.f8.s64);
	// fsubs f6,f2,f3
	ctx.f6.f64 = f64(f32(ctx.f2.f64 - ctx.f3.f64));
	// fmadds f5,f3,f11,f1
	ctx.f5.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f11.f64, ctx.f1.f64)));
	// frsp f8,f7
	ctx.f8.f64 = f64(f32(ctx.f7.f64));
	// fsubs f3,f3,f1
	ctx.f3.f64 = f64(f32(ctx.f3.f64 - ctx.f1.f64));
	// fmadds f7,f2,f10,f4
	ctx.f7.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f10.f64, ctx.f4.f64)));
	// fmsubs f1,f6,f9,f1
	ctx.f1.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f9.f64, -ctx.f1.f64)));
	// fmuls f8,f8,f12
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f12.f64));
	// fmuls f6,f3,f13
	ctx.f6.f64 = f64(f32(ctx.f3.f64 * ctx.f13.f64));
	// fnmsubs f7,f7,f13,f5
	ctx.f7.f64 = f64(f32(-std::fma(ctx.f7.f64, ctx.f13.f64, -ctx.f5.f64)));
	// fadds f5,f1,f4
	ctx.f5.f64 = f64(f32(ctx.f1.f64 + ctx.f4.f64));
	// fmuls f4,f5,f13
	ctx.f4.f64 = f64(f32(ctx.f5.f64 * ctx.f13.f64));
	// fmadds f3,f4,f8,f7
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f8.f64, ctx.f7.f64)));
	// fmadds f1,f3,f8,f6
	ctx.f1.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f8.f64, ctx.f6.f64)));
	// fmadds f8,f1,f8,f2
	ctx.f8.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f8.f64, ctx.f2.f64)));
	// stfs f8,12(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bdnz 0x823812c8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823812C8;
loc_82381648:
	// clrlwi r11,r4,30
	ctx.r11.u64 = ctx.r4.u32 & 0x3;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823822f4
	if (ctx.cr6.eq) goto loc_823822F4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
loc_8238165C:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r11,2
	ctx.r4.s64 = ctx.r11.s64 + 2;
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// rlwinm r3,r4,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// std r6,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r6.u64);
	// lfd f8,-304(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// lwzx r4,r9,r5
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// fcfid f7,f8
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f8.s64);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// extsw r6,r4
	ctx.r6.s64 = ctx.r4.s32;
	// lwz r4,-4(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// extsw r11,r9
	ctx.r11.s64 = ctx.r9.s32;
	// std r6,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r6.u64);
	// lwzx r6,r3,r5
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// extsw r9,r4
	ctx.r9.s64 = ctx.r4.s32;
	// std r11,-280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -280, ctx.r11.u64);
	// extsw r4,r6
	ctx.r4.s64 = ctx.r6.s32;
	// std r9,-296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -296, ctx.r9.u64);
	// lfd f2,-296(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -296);
	// fcfid f1,f2
	ctx.f1.f64 = f64(ctx.f2.s64);
	// std r4,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r4.u64);
	// lfd f6,-288(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// lfd f4,-280(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -280);
	// fcfid f5,f6
	ctx.f5.f64 = f64(ctx.f6.s64);
	// fcfid f3,f4
	ctx.f3.f64 = f64(ctx.f4.s64);
	// frsp f4,f7
	ctx.f4.f64 = f64(f32(ctx.f7.f64));
	// frsp f7,f1
	ctx.f7.f64 = f64(f32(ctx.f1.f64));
	// frsp f2,f5
	ctx.f2.f64 = f64(f32(ctx.f5.f64));
	// fmuls f5,f4,f12
	ctx.f5.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// lfd f8,-272(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fcfid f6,f8
	ctx.f6.f64 = f64(ctx.f8.s64);
	// frsp f8,f3
	ctx.f8.f64 = f64(f32(ctx.f3.f64));
	// fmuls f4,f2,f0
	ctx.f4.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f2,f7,f0
	ctx.f2.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// frsp f6,f6
	ctx.f6.f64 = f64(f32(ctx.f6.f64));
	// fmuls f3,f8,f0
	ctx.f3.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f1,f6,f0
	ctx.f1.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fsubs f8,f4,f3
	ctx.f8.f64 = f64(f32(ctx.f4.f64 - ctx.f3.f64));
	// fsubs f6,f3,f2
	ctx.f6.f64 = f64(f32(ctx.f3.f64 - ctx.f2.f64));
	// fmadds f7,f3,f11,f2
	ctx.f7.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f11.f64, ctx.f2.f64)));
	// fmadds f3,f4,f10,f1
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f10.f64, ctx.f1.f64)));
	// fmsubs f2,f8,f9,f2
	ctx.f2.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f9.f64, -ctx.f2.f64)));
	// fmuls f8,f6,f13
	ctx.f8.f64 = f64(f32(ctx.f6.f64 * ctx.f13.f64));
	// fnmsubs f7,f3,f13,f7
	ctx.f7.f64 = f64(f32(-std::fma(ctx.f3.f64, ctx.f13.f64, -ctx.f7.f64)));
	// fadds f6,f2,f1
	ctx.f6.f64 = f64(f32(ctx.f2.f64 + ctx.f1.f64));
	// fmuls f3,f6,f13
	ctx.f3.f64 = f64(f32(ctx.f6.f64 * ctx.f13.f64));
	// fmadds f2,f3,f5,f7
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f5.f64, ctx.f7.f64)));
	// fmadds f1,f2,f5,f8
	ctx.f1.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f5.f64, ctx.f8.f64)));
	// fmadds f8,f1,f5,f4
	ctx.f8.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f5.f64, ctx.f4.f64)));
	// stfsu f8,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// ld r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// add r3,r9,r11
	ctx.r3.u64 = ctx.r9.u64 + ctx.r11.u64;
	// std r3,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r3.u64);
	// bdnz 0x8238165c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8238165C;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82405368
	ctx.lr = 0x82381748;
	__restfpr_25(ctx, base);
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
loc_8238174C:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823822f4
	if (ctx.cr6.eq) goto loc_823822F4;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lis r31,-32256
	ctx.r31.s64 = -2113929216;
	// lis r30,-32256
	ctx.r30.s64 = -2113929216;
	// lis r29,-32253
	ctx.r29.s64 = -2113732608;
	// lfs f0,-3448(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -3448);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f9,6560(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 6560);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f12,2952(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 2952);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f10,6608(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 6608);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f11,6556(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 6556);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f8,-19432(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + -19432);
	ctx.f8.f64 = f64(temp.f32);
loc_82381788:
	// lwz r3,4(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// std r3,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r3.u64);
	// lfd f13,-304(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// fcfid f7,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f13.s64);
	// frsp f6,f7
	ctx.f6.f64 = f64(f32(ctx.f7.f64));
	// fmuls f13,f6,f8
	ctx.f13.f64 = f64(f32(ctx.f6.f64 * ctx.f8.f64));
	// blt cr6,0x82381b88
	if (ctx.cr6.lt) goto loc_82381B88;
	// addi r6,r9,-4
	ctx.r6.s64 = ctx.r9.s64 + -4;
	// rlwinm r6,r6,30,2,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
loc_823817BC:
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r6,1
	ctx.r31.s64 = ctx.r6.s64 + 1;
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r31,r31,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r6,-1
	ctx.r30.s64 = ctx.r6.s64 + -1;
	// addi r29,r6,2
	ctx.r29.s64 = ctx.r6.s64 + 2;
	// mullw r6,r30,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// lwzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// lwzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// extsw r31,r31
	ctx.r31.s64 = ctx.r31.s32;
	// std r3,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r3.u64);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// std r31,-280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -280, ctx.r31.u64);
	// rlwinm r30,r6,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r6,r29,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r9.s32);
	// lwzx r3,r30,r5
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r5.u32);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// std r3,-296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -296, ctx.r3.u64);
	// lfd f1,-296(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -296);
	// lfd f7,-288(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// lwzx r3,r6,r5
	ctx.r3.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// lfd f6,-280(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -280);
	// fcfid f5,f7
	ctx.fpscr.DisableFlushMode();
	ctx.f5.f64 = f64(ctx.f7.s64);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// extsw r6,r3
	ctx.r6.s64 = ctx.r3.s32;
	// fcfid f7,f1
	ctx.f7.f64 = f64(ctx.f1.s64);
	// frsp f3,f5
	ctx.f3.f64 = f64(f32(ctx.f5.f64));
	// std r6,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r6.u64);
	// frsp f2,f4
	ctx.f2.f64 = f64(f32(ctx.f4.f64));
	// lfd f5,-272(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fmuls f6,f3,f0
	ctx.f6.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f4,f2,f0
	ctx.f4.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fcfid f3,f5
	ctx.f3.f64 = f64(ctx.f5.s64);
	// frsp f2,f7
	ctx.f2.f64 = f64(f32(ctx.f7.f64));
	// frsp f7,f3
	ctx.f7.f64 = f64(f32(ctx.f3.f64));
	// fsubs f1,f6,f4
	ctx.f1.f64 = f64(f32(ctx.f6.f64 - ctx.f4.f64));
	// fmuls f5,f2,f0
	ctx.f5.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f3,f7,f0
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmsubs f2,f1,f9,f5
	ctx.f2.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f5.f64)));
	// fmadds f1,f4,f11,f5
	ctx.f1.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f11.f64, ctx.f5.f64)));
	// fsubs f7,f4,f5
	ctx.f7.f64 = f64(f32(ctx.f4.f64 - ctx.f5.f64));
	// fmadds f5,f6,f10,f3
	ctx.f5.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f10.f64, ctx.f3.f64)));
	// fadds f4,f2,f3
	ctx.f4.f64 = f64(f32(ctx.f2.f64 + ctx.f3.f64));
	// fmuls f3,f7,f12
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f12.f64));
	// fnmsubs f2,f5,f12,f1
	ctx.f2.f64 = f64(f32(-std::fma(ctx.f5.f64, ctx.f12.f64, -ctx.f1.f64)));
	// fmuls f1,f4,f12
	ctx.f1.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// fmadds f7,f1,f13,f2
	ctx.f7.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f2.f64)));
	// fmadds f5,f7,f13,f3
	ctx.f5.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f3.f64)));
	// fmadds f4,f5,f13,f6
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f6.f64)));
	// stfs f4,4(r10)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r31,r6,-1
	ctx.r31.s64 = ctx.r6.s64 + -1;
	// addi r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 1;
	// mullw r3,r31,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r31,r30,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// lwzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// extsw r31,r31
	ctx.r31.s64 = ctx.r31.s32;
	// std r31,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r31.u64);
	// lfd f3,-264(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// std r3,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.r3.u64);
	// lfd f7,-240(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -240);
	// fcfid f2,f3
	ctx.f2.f64 = f64(ctx.f3.s64);
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// frsp f1,f2
	ctx.f1.f64 = f64(f32(ctx.f2.f64));
	// frsp f4,f5
	ctx.f4.f64 = f64(f32(ctx.f5.f64));
	// fmuls f6,f1,f0
	ctx.f6.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f3,f4,f0
	ctx.f3.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// addi r3,r6,1
	ctx.r3.s64 = ctx.r6.s64 + 1;
	// addi r31,r6,2
	ctx.r31.s64 = ctx.r6.s64 + 2;
	// mullw r6,r3,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// mullw r3,r31,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// addi r31,r6,1
	ctx.r31.s64 = ctx.r6.s64 + 1;
	// add r6,r3,r11
	ctx.r6.u64 = ctx.r3.u64 + ctx.r11.u64;
	// rlwinm r3,r31,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// lwzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// std r3,-248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -248, ctx.r3.u64);
	// lfd f2,-248(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -248);
	// extsw r3,r6
	ctx.r3.s64 = ctx.r6.s32;
	// fcfid f1,f2
	ctx.f1.f64 = f64(ctx.f2.s64);
	// std r3,-176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -176, ctx.r3.u64);
	// frsp f4,f1
	ctx.f4.f64 = f64(f32(ctx.f1.f64));
	// fmuls f1,f4,f0
	ctx.f1.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// lfd f7,-176(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -176);
	// fmadds f4,f1,f11,f3
	ctx.f4.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f11.f64, ctx.f3.f64)));
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// frsp f2,f5
	ctx.f2.f64 = f64(f32(ctx.f5.f64));
	// fsubs f5,f6,f1
	ctx.f5.f64 = f64(f32(ctx.f6.f64 - ctx.f1.f64));
	// fmuls f7,f2,f0
	ctx.f7.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fsubs f2,f1,f3
	ctx.f2.f64 = f64(f32(ctx.f1.f64 - ctx.f3.f64));
	// fmsubs f5,f5,f9,f3
	ctx.f5.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f9.f64, -ctx.f3.f64)));
	// fmadds f1,f6,f10,f7
	ctx.f1.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f10.f64, ctx.f7.f64)));
	// fmuls f3,f2,f12
	ctx.f3.f64 = f64(f32(ctx.f2.f64 * ctx.f12.f64));
	// fnmsubs f2,f1,f12,f4
	ctx.f2.f64 = f64(f32(-std::fma(ctx.f1.f64, ctx.f12.f64, -ctx.f4.f64)));
	// fadds f1,f5,f7
	ctx.f1.f64 = f64(f32(ctx.f5.f64 + ctx.f7.f64));
	// fmuls f7,f1,f12
	ctx.f7.f64 = f64(f32(ctx.f1.f64 * ctx.f12.f64));
	// fmadds f5,f7,f13,f2
	ctx.f5.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f2.f64)));
	// fmadds f4,f5,f13,f3
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f3.f64)));
	// fmadds f3,f4,f13,f6
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f13.f64, ctx.f6.f64)));
	// stfs f3,8(r10)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r6,1
	ctx.r31.s64 = ctx.r6.s64 + 1;
	// mullw r31,r31,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
	// addi r30,r6,-1
	ctx.r30.s64 = ctx.r6.s64 + -1;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r30,r30,r9
	ctx.r30.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// lwzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// lwzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// add r30,r30,r11
	ctx.r30.u64 = ctx.r30.u64 + ctx.r11.u64;
	// std r3,-216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -216, ctx.r3.u64);
	// extsw r31,r31
	ctx.r31.s64 = ctx.r31.s32;
	// lfd f2,-216(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -216);
	// addi r3,r30,2
	ctx.r3.s64 = ctx.r30.s64 + 2;
	// std r31,-256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -256, ctx.r31.u64);
	// lfd f1,-256(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -256);
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// mullw r6,r6,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// lwzx r3,r3,r5
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// std r3,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.r3.u64);
	// lfd f6,-160(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// extsw r3,r6
	ctx.r3.s64 = ctx.r6.s32;
	// fcfid f7,f2
	ctx.f7.f64 = f64(ctx.f2.s64);
	// std r3,-232(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -232, ctx.r3.u64);
	// fcfid f5,f1
	ctx.f5.f64 = f64(ctx.f1.s64);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// frsp f3,f7
	ctx.f3.f64 = f64(f32(ctx.f7.f64));
	// frsp f2,f5
	ctx.f2.f64 = f64(f32(ctx.f5.f64));
	// frsp f1,f4
	ctx.f1.f64 = f64(f32(ctx.f4.f64));
	// fmuls f7,f3,f0
	ctx.f7.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f6,f2,f0
	ctx.f6.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f5,f1,f0
	ctx.f5.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// lfd f4,-232(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -232);
	// fsubs f3,f7,f6
	ctx.f3.f64 = f64(f32(ctx.f7.f64 - ctx.f6.f64));
	// fcfid f2,f4
	ctx.f2.f64 = f64(ctx.f4.s64);
	// fmadds f1,f6,f11,f5
	ctx.f1.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f11.f64, ctx.f5.f64)));
	// fsubs f6,f6,f5
	ctx.f6.f64 = f64(f32(ctx.f6.f64 - ctx.f5.f64));
	// fmsubs f5,f3,f9,f5
	ctx.f5.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f9.f64, -ctx.f5.f64)));
	// frsp f4,f2
	ctx.f4.f64 = f64(f32(ctx.f2.f64));
	// fmuls f3,f6,f12
	ctx.f3.f64 = f64(f32(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f2,f4,f0
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmadds f6,f7,f10,f2
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f10.f64, ctx.f2.f64)));
	// fadds f5,f5,f2
	ctx.f5.f64 = f64(f32(ctx.f5.f64 + ctx.f2.f64));
	// fnmsubs f4,f6,f12,f1
	ctx.f4.f64 = f64(f32(-std::fma(ctx.f6.f64, ctx.f12.f64, -ctx.f1.f64)));
	// fmuls f2,f5,f12
	ctx.f2.f64 = f64(f32(ctx.f5.f64 * ctx.f12.f64));
	// fmadds f1,f2,f13,f4
	ctx.f1.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f13.f64, ctx.f4.f64)));
	// fmadds f6,f1,f13,f3
	ctx.f6.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f3.f64)));
	// fmadds f5,f6,f13,f7
	ctx.f5.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f13.f64, ctx.f7.f64)));
	// stfs f5,12(r10)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r6,1
	ctx.r31.s64 = ctx.r6.s64 + 1;
	// addi r30,r6,-1
	ctx.r30.s64 = ctx.r6.s64 + -1;
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// addi r29,r6,2
	ctx.r29.s64 = ctx.r6.s64 + 2;
	// mullw r6,r31,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r31,r30,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r6,r6,3
	ctx.r6.s64 = ctx.r6.s64 + 3;
	// addi r31,r31,3
	ctx.r31.s64 = ctx.r31.s64 + 3;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r30,r3,3
	ctx.r30.s64 = ctx.r3.s64 + 3;
	// lwzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// mullw r3,r29,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r9.s32);
	// lwzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// std r6,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r6.u64);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// lfd f2,-208(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// extsw r6,r31
	ctx.r6.s64 = ctx.r31.s32;
	// fcfid f7,f2
	ctx.f7.f64 = f64(ctx.f2.s64);
	// rlwinm r31,r30,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r3,3
	ctx.r3.s64 = ctx.r3.s64 + 3;
	// std r6,-152(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -152, ctx.r6.u64);
	// lfd f6,-152(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// rlwinm r6,r3,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r31,r5
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// std r3,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r3.u64);
	// lfd f4,-192(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// lwzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// fcfid f3,f4
	ctx.f3.f64 = f64(ctx.f4.s64);
	// std r6,-168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -168, ctx.r6.u64);
	// lfd f4,-168(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -168);
	// fcfid f5,f6
	ctx.f5.f64 = f64(ctx.f6.s64);
	// frsp f1,f3
	ctx.f1.f64 = f64(f32(ctx.f3.f64));
	// fcfid f3,f4
	ctx.f3.f64 = f64(ctx.f4.s64);
	// fmuls f2,f1,f0
	ctx.f2.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// frsp f1,f7
	ctx.f1.f64 = f64(f32(ctx.f7.f64));
	// frsp f7,f5
	ctx.f7.f64 = f64(f32(ctx.f5.f64));
	// frsp f6,f3
	ctx.f6.f64 = f64(f32(ctx.f3.f64));
	// fmuls f5,f1,f0
	ctx.f5.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f4,f7,f0
	ctx.f4.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f3,f6,f0
	ctx.f3.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fsubs f1,f2,f5
	ctx.f1.f64 = f64(f32(ctx.f2.f64 - ctx.f5.f64));
	// fmadds f7,f5,f11,f4
	ctx.f7.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f11.f64, ctx.f4.f64)));
	// fmadds f6,f2,f10,f3
	ctx.f6.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f10.f64, ctx.f3.f64)));
	// fsubs f5,f5,f4
	ctx.f5.f64 = f64(f32(ctx.f5.f64 - ctx.f4.f64));
	// fmsubs f4,f1,f9,f4
	ctx.f4.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f4.f64)));
	// fnmsubs f1,f6,f12,f7
	ctx.f1.f64 = f64(f32(-std::fma(ctx.f6.f64, ctx.f12.f64, -ctx.f7.f64)));
	// fmuls f7,f5,f12
	ctx.f7.f64 = f64(f32(ctx.f5.f64 * ctx.f12.f64));
	// fadds f6,f4,f3
	ctx.f6.f64 = f64(f32(ctx.f4.f64 + ctx.f3.f64));
	// fmuls f5,f6,f12
	ctx.f5.f64 = f64(f32(ctx.f6.f64 * ctx.f12.f64));
	// fmadds f4,f5,f13,f1
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f1.f64)));
	// fmadds f3,f4,f13,f7
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f13.f64, ctx.f7.f64)));
	// fmadds f2,f3,f13,f2
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f13.f64, ctx.f2.f64)));
	// stfs f2,16(r10)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x823817bc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823817BC;
loc_82381B88:
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x82381c84
	if (!ctx.cr6.lt) goto loc_82381C84;
	// subf r6,r11,r9
	ctx.r6.u64 = ctx.r9.u64 - ctx.r11.u64;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
loc_82381B98:
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r6,-1
	ctx.r31.s64 = ctx.r6.s64 + -1;
	// addi r3,r6,1
	ctx.r3.s64 = ctx.r6.s64 + 1;
	// addi r30,r6,2
	ctx.r30.s64 = ctx.r6.s64 + 2;
	// mullw r6,r6,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// mullw r3,r3,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// rlwinm r29,r3,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r3,r31,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// lwzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// lwzx r31,r29,r5
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r5.u32);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// std r6,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r6.u64);
	// lfd f6,-200(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// rlwinm r29,r3,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r3,r30,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// lwzx r6,r29,r5
	ctx.r6.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r5.u32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// std r6,-224(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -224, ctx.r6.u64);
	// extsw r31,r31
	ctx.r31.s64 = ctx.r31.s32;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// std r31,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r31.u64);
	// lfd f7,-184(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// fcfid f5,f7
	ctx.fpscr.DisableFlushMode();
	ctx.f5.f64 = f64(ctx.f7.s64);
	// lwzx r6,r3,r5
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// frsp f3,f5
	ctx.f3.f64 = f64(f32(ctx.f5.f64));
	// lfd f1,-224(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -224);
	// extsw r3,r6
	ctx.r3.s64 = ctx.r6.s32;
	// fcfid f7,f1
	ctx.f7.f64 = f64(ctx.f1.s64);
	// std r3,-144(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -144, ctx.r3.u64);
	// frsp f2,f4
	ctx.f2.f64 = f64(f32(ctx.f4.f64));
	// fmuls f6,f3,f0
	ctx.f6.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f4,f2,f0
	ctx.f4.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// frsp f2,f7
	ctx.f2.f64 = f64(f32(ctx.f7.f64));
	// lfd f5,-144(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// fcfid f3,f5
	ctx.f3.f64 = f64(ctx.f5.s64);
	// fsubs f1,f4,f6
	ctx.f1.f64 = f64(f32(ctx.f4.f64 - ctx.f6.f64));
	// fmuls f5,f2,f0
	ctx.f5.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// frsp f7,f3
	ctx.f7.f64 = f64(f32(ctx.f3.f64));
	// fmsubs f2,f1,f9,f5
	ctx.f2.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f5.f64)));
	// fmadds f1,f6,f11,f5
	ctx.f1.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f11.f64, ctx.f5.f64)));
	// fmuls f3,f7,f0
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fsubs f7,f6,f5
	ctx.f7.f64 = f64(f32(ctx.f6.f64 - ctx.f5.f64));
	// fmadds f6,f4,f10,f3
	ctx.f6.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f10.f64, ctx.f3.f64)));
	// fadds f5,f2,f3
	ctx.f5.f64 = f64(f32(ctx.f2.f64 + ctx.f3.f64));
	// fmuls f3,f7,f12
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f12.f64));
	// fnmsubs f2,f6,f12,f1
	ctx.f2.f64 = f64(f32(-std::fma(ctx.f6.f64, ctx.f12.f64, -ctx.f1.f64)));
	// fmuls f1,f5,f12
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f12.f64));
	// fmadds f7,f1,f13,f2
	ctx.f7.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f2.f64)));
	// fmadds f6,f7,f13,f3
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f3.f64)));
	// fmadds f5,f6,f13,f4
	ctx.f5.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f13.f64, ctx.f4.f64)));
	// stfsu f5,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82381b98
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82381B98;
loc_82381C84:
	// ld r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// bne 0x82381788
	if (!ctx.cr0.eq) goto loc_82381788;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82405368
	ctx.lr = 0x82381CA4;
	__restfpr_25(ctx, base);
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
loc_82381CA8:
	// cmpwi cr6,r9,1
	ctx.cr6.Compare<i32>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x82381f8c
	if (!ctx.cr6.eq) goto loc_82381F8C;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r31,-32256
	ctx.r31.s64 = -2113929216;
	// lis r30,-32253
	ctx.r30.s64 = -2113732608;
	// lfs f10,6560(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 6560);
	ctx.f10.f64 = f64(temp.f32);
	// srawi. r11,r4,2
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lfs f0,2952(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2952);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f11,6608(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 6608);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f12,6556(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 6556);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f13,-19432(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + -19432);
	ctx.f13.f64 = f64(temp.f32);
	// beq 0x82381ee8
	if (ctx.cr0.eq) goto loc_82381EE8;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_82381CE4:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// addi r31,r11,2
	ctx.r31.s64 = ctx.r11.s64 + 2;
	// lwz r30,4(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r6,r9
	ctx.r10.u64 = ctx.r6.u64 + ctx.r9.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// std r30,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r30.u64);
	// lfs f9,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f7,-4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f8,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f8.f64 = f64(temp.f32);
	// lfsx f5,r31,r5
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	ctx.f5.f64 = f64(temp.f32);
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// fsubs f6,f9,f8
	ctx.f6.f64 = f64(f32(ctx.f9.f64 - ctx.f8.f64));
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r30,r11,2
	ctx.r30.s64 = ctx.r11.s64 + 2;
	// lfsx f3,r6,r5
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	ctx.f3.f64 = f64(temp.f32);
	// add r11,r6,r5
	ctx.r11.u64 = ctx.r6.u64 + ctx.r5.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lfd f2,-304(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// rlwinm r31,r30,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// fmsubs f1,f6,f10,f7
	ctx.f1.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f10.f64, -ctx.f7.f64)));
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// std r6,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r6.u64);
	// fcfid f2,f2
	ctx.f2.f64 = f64(ctx.f2.s64);
	// lfd f6,-288(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// lfs f31,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f31.f64 = f64(temp.f32);
	// fmadds f30,f9,f11,f5
	ctx.f30.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f11.f64, ctx.f5.f64)));
	// lfs f29,-4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f29.f64 = f64(temp.f32);
	// fmadds f4,f8,f12,f7
	ctx.f4.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f7.f64)));
	// lfsx f27,r31,r5
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	ctx.f27.f64 = f64(temp.f32);
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// fsubs f8,f8,f7
	ctx.f8.f64 = f64(f32(ctx.f8.f64 - ctx.f7.f64));
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// fsubs f28,f3,f31
	ctx.f28.f64 = f64(f32(ctx.f3.f64 - ctx.f31.f64));
	// fcfid f6,f6
	ctx.f6.f64 = f64(ctx.f6.s64);
	// fadds f5,f1,f5
	ctx.f5.f64 = f64(f32(ctx.f1.f64 + ctx.f5.f64));
	// frsp f2,f2
	ctx.f2.f64 = f64(f32(ctx.f2.f64));
	// fnmsubs f1,f30,f0,f4
	ctx.f1.f64 = f64(f32(-std::fma(ctx.f30.f64, ctx.f0.f64, -ctx.f4.f64)));
	// fmuls f8,f8,f0
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// fmsubs f4,f28,f10,f29
	ctx.f4.f64 = f64(f32(std::fma(ctx.f28.f64, ctx.f10.f64, -ctx.f29.f64)));
	// addi r31,r11,2
	ctx.r31.s64 = ctx.r11.s64 + 2;
	// std r6,-280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -280, ctx.r6.u64);
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// rlwinm r6,r31,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// fmadds f26,f31,f12,f29
	ctx.f26.f64 = f64(f32(std::fma(ctx.f31.f64, ctx.f12.f64, ctx.f29.f64)));
	// fmadds f25,f3,f11,f27
	ctx.f25.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f11.f64, ctx.f27.f64)));
	// frsp f6,f6
	ctx.f6.f64 = f64(f32(ctx.f6.f64));
	// fsubs f7,f31,f29
	ctx.f7.f64 = f64(f32(ctx.f31.f64 - ctx.f29.f64));
	// fmuls f5,f5,f0
	ctx.f5.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// lfs f30,-4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f30.f64 = f64(temp.f32);
	// fmuls f2,f2,f13
	ctx.f2.f64 = f64(f32(ctx.f2.f64 * ctx.f13.f64));
	// lfs f29,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f29.f64 = f64(temp.f32);
	// lfsx f28,r6,r5
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	ctx.f28.f64 = f64(temp.f32);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// fadds f4,f4,f27
	ctx.f4.f64 = f64(f32(ctx.f4.f64 + ctx.f27.f64));
	// fnmsubs f31,f25,f0,f26
	ctx.f31.f64 = f64(f32(-std::fma(ctx.f25.f64, ctx.f0.f64, -ctx.f26.f64)));
	// lfd f26,-280(r1)
	ctx.f26.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -280);
	// fcfid f26,f26
	ctx.f26.f64 = f64(ctx.f26.s64);
	// fmadds f1,f5,f2,f1
	ctx.f1.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f2.f64, ctx.f1.f64)));
	// lfsx f5,r9,r5
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f5.f64 = f64(temp.f32);
	// fmuls f4,f4,f0
	ctx.f4.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f7,f7,f0
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// frsp f26,f26
	ctx.f26.f64 = f64(f32(ctx.f26.f64));
	// fmadds f27,f5,f11,f28
	ctx.f27.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f11.f64, ctx.f28.f64)));
	// fmadds f1,f1,f2,f8
	ctx.f1.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f2.f64, ctx.f8.f64)));
	// fmadds f8,f29,f12,f30
	ctx.f8.f64 = f64(f32(std::fma(ctx.f29.f64, ctx.f12.f64, ctx.f30.f64)));
	// fmadds f2,f1,f2,f9
	ctx.f2.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f2.f64, ctx.f9.f64)));
	// fmuls f1,f6,f13
	ctx.f1.f64 = f64(f32(ctx.f6.f64 * ctx.f13.f64));
	// fmuls f9,f26,f13
	ctx.f9.f64 = f64(f32(ctx.f26.f64 * ctx.f13.f64));
	// fmadds f6,f4,f1,f31
	ctx.f6.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f1.f64, ctx.f31.f64)));
	// fmadds f4,f6,f1,f7
	ctx.f4.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f1.f64, ctx.f7.f64)));
	// fmadds f3,f4,f1,f3
	ctx.f3.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f1.f64, ctx.f3.f64)));
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// fsubs f1,f5,f29
	ctx.f1.f64 = f64(f32(ctx.f5.f64 - ctx.f29.f64));
	// fsubs f7,f29,f30
	ctx.f7.f64 = f64(f32(ctx.f29.f64 - ctx.f30.f64));
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// fnmsubs f6,f27,f0,f8
	ctx.f6.f64 = f64(f32(-std::fma(ctx.f27.f64, ctx.f0.f64, -ctx.f8.f64)));
	// fmsubs f4,f1,f10,f30
	ctx.f4.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f10.f64, -ctx.f30.f64)));
	// fmuls f1,f7,f0
	ctx.f1.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fadds f4,f4,f28
	ctx.f4.f64 = f64(f32(ctx.f4.f64 + ctx.f28.f64));
	// ld r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 + ctx.r10.u64;
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// std r6,-296(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -296, ctx.r6.u64);
	// addi r6,r11,2
	ctx.r6.s64 = ctx.r11.s64 + 2;
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lfsx f8,r9,r5
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f8.f64 = f64(temp.f32);
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// fmuls f4,f4,f0
	ctx.f4.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// lfs f30,-4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f30.f64 = f64(temp.f32);
	// lfs f7,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f31,f8,f7
	ctx.f31.f64 = f64(f32(ctx.f8.f64 - ctx.f7.f64));
	// lfsx f29,r6,r5
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	ctx.f29.f64 = f64(temp.f32);
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// stfs f3,4(r3)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmsubs f3,f31,f10,f30
	ctx.f3.f64 = f64(f32(std::fma(ctx.f31.f64, ctx.f10.f64, -ctx.f30.f64)));
	// lfd f31,-296(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -296);
	// fmadds f6,f4,f9,f6
	ctx.f6.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f9.f64, ctx.f6.f64)));
	// fcfid f31,f31
	ctx.f31.f64 = f64(ctx.f31.s64);
	// stfs f2,0(r3)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fmadds f28,f7,f12,f30
	ctx.f28.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f30.f64)));
	// fmadds f27,f8,f11,f29
	ctx.f27.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f29.f64)));
	// fsubs f7,f7,f30
	ctx.f7.f64 = f64(f32(ctx.f7.f64 - ctx.f30.f64));
	// fadds f4,f3,f29
	ctx.f4.f64 = f64(f32(ctx.f3.f64 + ctx.f29.f64));
	// fmadds f1,f6,f9,f1
	ctx.f1.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f9.f64, ctx.f1.f64)));
	// frsp f3,f31
	ctx.f3.f64 = f64(f32(ctx.f31.f64));
	// fnmsubs f2,f27,f0,f28
	ctx.f2.f64 = f64(f32(-std::fma(ctx.f27.f64, ctx.f0.f64, -ctx.f28.f64)));
	// fmuls f7,f7,f0
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f6,f4,f0
	ctx.f6.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f4,f3,f13
	ctx.f4.f64 = f64(f32(ctx.f3.f64 * ctx.f13.f64));
	// fmadds f3,f1,f9,f5
	ctx.f3.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f9.f64, ctx.f5.f64)));
	// stfs f3,8(r3)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fmadds f2,f6,f4,f2
	ctx.f2.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f4.f64, ctx.f2.f64)));
	// fmadds f1,f2,f4,f7
	ctx.f1.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f4.f64, ctx.f7.f64)));
	// fmadds f9,f1,f4,f8
	ctx.f9.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f4.f64, ctx.f8.f64)));
	// stfs f9,12(r3)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bdnz 0x82381ce4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82381CE4;
loc_82381EE8:
	// clrlwi r11,r4,30
	ctx.r11.u64 = ctx.r4.u32 & 0x3;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823822f4
	if (ctx.cr6.eq) goto loc_823822F4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
loc_82381EFC:
	// lwz r3,4(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r11,2
	ctx.r4.s64 = ctx.r11.s64 + 2;
	// std r3,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r3.u64);
	// lfd f8,-304(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// fcfid f7,f8
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f8.s64);
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lfs f6,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f6.f64 = f64(temp.f32);
	// frsp f5,f7
	ctx.f5.f64 = f64(f32(ctx.f7.f64));
	// lfsx f9,r9,r5
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f9.f64 = f64(temp.f32);
	// rlwinm r6,r4,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// fsubs f4,f9,f6
	ctx.f4.f64 = f64(f32(ctx.f9.f64 - ctx.f6.f64));
	// lfs f3,-4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f3.f64 = f64(temp.f32);
	// fmadds f1,f6,f12,f3
	ctx.f1.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f3.f64)));
	// fsubs f7,f6,f3
	ctx.f7.f64 = f64(f32(ctx.f6.f64 - ctx.f3.f64));
	// lfsx f2,r6,r5
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	ctx.f2.f64 = f64(temp.f32);
	// fmadds f8,f9,f11,f2
	ctx.f8.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f11.f64, ctx.f2.f64)));
	// fmuls f6,f5,f13
	ctx.f6.f64 = f64(f32(ctx.f5.f64 * ctx.f13.f64));
	// fmsubs f5,f4,f10,f3
	ctx.f5.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f10.f64, -ctx.f3.f64)));
	// fmuls f3,f7,f0
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fnmsubs f4,f8,f0,f1
	ctx.f4.f64 = f64(f32(-std::fma(ctx.f8.f64, ctx.f0.f64, -ctx.f1.f64)));
	// fadds f2,f5,f2
	ctx.f2.f64 = f64(f32(ctx.f5.f64 + ctx.f2.f64));
	// fmuls f1,f2,f0
	ctx.f1.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmadds f8,f1,f6,f4
	ctx.f8.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f6.f64, ctx.f4.f64)));
	// fmadds f7,f8,f6,f3
	ctx.f7.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f6.f64, ctx.f3.f64)));
	// fmadds f6,f7,f6,f9
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f6.f64, ctx.f9.f64)));
	// stfsu f6,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// ld r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
	// std r4,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r4.u64);
	// bdnz 0x82381efc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82381EFC;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82405368
	ctx.lr = 0x82381F88;
	__restfpr_25(ctx, base);
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
loc_82381F8C:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823822f4
	if (ctx.cr6.eq) goto loc_823822F4;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lis r31,-32256
	ctx.r31.s64 = -2113929216;
	// lis r30,-32253
	ctx.r30.s64 = -2113732608;
	// lfs f10,6560(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6560);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f13,2952(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 2952);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f11,6608(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 6608);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f12,6556(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 6556);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f9,-19432(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + -19432);
	ctx.f9.f64 = f64(temp.f32);
loc_82381FC0:
	// lwz r3,4(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// std r3,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r3.u64);
	// lfd f0,-304(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// fcfid f8,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f8.f64 = f64(ctx.f0.s64);
	// frsp f7,f8
	ctx.f7.f64 = f64(f32(ctx.f8.f64));
	// fmuls f0,f7,f9
	ctx.f0.f64 = f64(f32(ctx.f7.f64 * ctx.f9.f64));
	// blt cr6,0x82382240
	if (ctx.cr6.lt) goto loc_82382240;
	// addi r6,r9,-4
	ctx.r6.s64 = ctx.r9.s64 + -4;
	// rlwinm r6,r6,30,2,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
loc_82381FF4:
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r6,1
	ctx.r31.s64 = ctx.r6.s64 + 1;
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r31,r31,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r6,-1
	ctx.r30.s64 = ctx.r6.s64 + -1;
	// addi r29,r6,2
	ctx.r29.s64 = ctx.r6.s64 + 2;
	// mullw r6,r30,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// lfsx f8,r3,r5
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	ctx.f8.f64 = f64(temp.f32);
	// lfsx f7,r31,r5
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = f64(f32(ctx.f8.f64 - ctx.f7.f64));
	// add r3,r6,r11
	ctx.r3.u64 = ctx.r6.u64 + ctx.r11.u64;
	// mullw r6,r29,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f5,r3,r5
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	ctx.f5.f64 = f64(temp.f32);
	// fmsubs f4,f6,f10,f5
	ctx.f4.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f10.f64, -ctx.f5.f64)));
	// fmadds f3,f7,f12,f5
	ctx.f3.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f5.f64)));
	// lfsx f2,r6,r5
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	ctx.f2.f64 = f64(temp.f32);
	// fsubs f1,f7,f5
	ctx.f1.f64 = f64(f32(ctx.f7.f64 - ctx.f5.f64));
	// fmadds f7,f8,f11,f2
	ctx.f7.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f2.f64)));
	// fadds f6,f4,f2
	ctx.f6.f64 = f64(f32(ctx.f4.f64 + ctx.f2.f64));
	// fmuls f5,f1,f13
	ctx.f5.f64 = f64(f32(ctx.f1.f64 * ctx.f13.f64));
	// fnmsubs f4,f7,f13,f3
	ctx.f4.f64 = f64(f32(-std::fma(ctx.f7.f64, ctx.f13.f64, -ctx.f3.f64)));
	// fmuls f3,f6,f13
	ctx.f3.f64 = f64(f32(ctx.f6.f64 * ctx.f13.f64));
	// fmadds f2,f3,f0,f4
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f0.f64, ctx.f4.f64)));
	// fmadds f1,f2,f0,f5
	ctx.f1.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f0.f64, ctx.f5.f64)));
	// fmadds f8,f1,f0,f8
	ctx.f8.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f0.f64, ctx.f8.f64)));
	// stfs f8,4(r10)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r6,1
	ctx.r31.s64 = ctx.r6.s64 + 1;
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r31,r31,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r6,-1
	ctx.r30.s64 = ctx.r6.s64 + -1;
	// rlwinm r29,r3,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r3,r30,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// lfsx f6,r29,r5
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + ctx.r5.u32);
	ctx.f6.f64 = f64(temp.f32);
	// lfsx f7,r31,r5
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f5,f6,f7
	ctx.f5.f64 = f64(f32(ctx.f6.f64 - ctx.f7.f64));
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// mullw r6,r6,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// lfsx f4,r3,r5
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	ctx.f4.f64 = f64(temp.f32);
	// rlwinm r3,r6,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// fmsubs f3,f5,f10,f4
	ctx.f3.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f10.f64, -ctx.f4.f64)));
	// fsubs f1,f7,f4
	ctx.f1.f64 = f64(f32(ctx.f7.f64 - ctx.f4.f64));
	// fmadds f2,f7,f12,f4
	ctx.f2.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f4.f64)));
	// lfsx f8,r3,r5
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	ctx.f8.f64 = f64(temp.f32);
	// fmadds f7,f6,f11,f8
	ctx.f7.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f11.f64, ctx.f8.f64)));
	// fadds f5,f3,f8
	ctx.f5.f64 = f64(f32(ctx.f3.f64 + ctx.f8.f64));
	// fnmsubs f4,f7,f13,f2
	ctx.f4.f64 = f64(f32(-std::fma(ctx.f7.f64, ctx.f13.f64, -ctx.f2.f64)));
	// fmuls f3,f1,f13
	ctx.f3.f64 = f64(f32(ctx.f1.f64 * ctx.f13.f64));
	// fmuls f2,f5,f13
	ctx.f2.f64 = f64(f32(ctx.f5.f64 * ctx.f13.f64));
	// fmadds f1,f2,f0,f4
	ctx.f1.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f0.f64, ctx.f4.f64)));
	// fmadds f8,f1,f0,f3
	ctx.f8.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f0.f64, ctx.f3.f64)));
	// fmadds f7,f8,f0,f6
	ctx.f7.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f0.f64, ctx.f6.f64)));
	// stfs f7,8(r10)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r3,r6,-1
	ctx.r3.s64 = ctx.r6.s64 + -1;
	// mullw r3,r3,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// mullw r31,r6,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f6,r3,r5
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	ctx.f6.f64 = f64(temp.f32);
	// addi r3,r6,1
	ctx.r3.s64 = ctx.r6.s64 + 1;
	// lfsx f5,r31,r5
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	ctx.f5.f64 = f64(temp.f32);
	// addi r31,r6,2
	ctx.r31.s64 = ctx.r6.s64 + 2;
	// mullw r6,r3,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// mullw r3,r31,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// addi r31,r6,2
	ctx.r31.s64 = ctx.r6.s64 + 2;
	// add r6,r3,r11
	ctx.r6.u64 = ctx.r3.u64 + ctx.r11.u64;
	// rlwinm r3,r31,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f4,r3,r5
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	ctx.f4.f64 = f64(temp.f32);
	// fsubs f3,f5,f4
	ctx.f3.f64 = f64(f32(ctx.f5.f64 - ctx.f4.f64));
	// fmadds f2,f4,f12,f6
	ctx.f2.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f12.f64, ctx.f6.f64)));
	// lfsx f1,r6,r5
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	ctx.f1.f64 = f64(temp.f32);
	// fsubs f8,f4,f6
	ctx.f8.f64 = f64(f32(ctx.f4.f64 - ctx.f6.f64));
	// fmadds f7,f5,f11,f1
	ctx.f7.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f11.f64, ctx.f1.f64)));
	// fmsubs f6,f3,f10,f6
	ctx.f6.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f10.f64, -ctx.f6.f64)));
	// fmuls f4,f8,f13
	ctx.f4.f64 = f64(f32(ctx.f8.f64 * ctx.f13.f64));
	// fnmsubs f3,f7,f13,f2
	ctx.f3.f64 = f64(f32(-std::fma(ctx.f7.f64, ctx.f13.f64, -ctx.f2.f64)));
	// fadds f2,f6,f1
	ctx.f2.f64 = f64(f32(ctx.f6.f64 + ctx.f1.f64));
	// fmuls f1,f2,f13
	ctx.f1.f64 = f64(f32(ctx.f2.f64 * ctx.f13.f64));
	// fmadds f8,f1,f0,f3
	ctx.f8.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f0.f64, ctx.f3.f64)));
	// fmadds f7,f8,f0,f4
	ctx.f7.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f0.f64, ctx.f4.f64)));
	// fmadds f6,f7,f0,f5
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f0.f64, ctx.f5.f64)));
	// stfs f6,12(r10)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r6,1
	ctx.r31.s64 = ctx.r6.s64 + 1;
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r31,r31,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r31,r31,3
	ctx.r31.s64 = ctx.r31.s64 + 3;
	// addi r3,r3,3
	ctx.r3.s64 = ctx.r3.s64 + 3;
	// addi r30,r6,-1
	ctx.r30.s64 = ctx.r6.s64 + -1;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r29,r3,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r3,r30,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// lfsx f4,r31,r5
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	ctx.f4.f64 = f64(temp.f32);
	// lfsx f5,r29,r5
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + ctx.r5.u32);
	ctx.f5.f64 = f64(temp.f32);
	// fsubs f3,f5,f4
	ctx.f3.f64 = f64(f32(ctx.f5.f64 - ctx.f4.f64));
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// addi r3,r3,3
	ctx.r3.s64 = ctx.r3.s64 + 3;
	// mullw r6,r6,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r6,r6,3
	ctx.r6.s64 = ctx.r6.s64 + 3;
	// lfsx f2,r3,r5
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	ctx.f2.f64 = f64(temp.f32);
	// fmsubs f1,f3,f10,f2
	ctx.f1.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f10.f64, -ctx.f2.f64)));
	// rlwinm r3,r6,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// fmadds f8,f4,f12,f2
	ctx.f8.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f12.f64, ctx.f2.f64)));
	// fsubs f7,f4,f2
	ctx.f7.f64 = f64(f32(ctx.f4.f64 - ctx.f2.f64));
	// lfsx f6,r3,r5
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	ctx.f6.f64 = f64(temp.f32);
	// fmadds f4,f5,f11,f6
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f11.f64, ctx.f6.f64)));
	// fadds f3,f1,f6
	ctx.f3.f64 = f64(f32(ctx.f1.f64 + ctx.f6.f64));
	// fmuls f2,f7,f13
	ctx.f2.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// fnmsubs f1,f4,f13,f8
	ctx.f1.f64 = f64(f32(-std::fma(ctx.f4.f64, ctx.f13.f64, -ctx.f8.f64)));
	// fmuls f8,f3,f13
	ctx.f8.f64 = f64(f32(ctx.f3.f64 * ctx.f13.f64));
	// fmadds f7,f8,f0,f1
	ctx.f7.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f0.f64, ctx.f1.f64)));
	// fmadds f6,f7,f0,f2
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f0.f64, ctx.f2.f64)));
	// fmadds f5,f6,f0,f5
	ctx.f5.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f0.f64, ctx.f5.f64)));
	// stfs f5,16(r10)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x82381ff4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82381FF4;
loc_82382240:
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x823822dc
	if (!ctx.cr6.lt) goto loc_823822DC;
	// subf r6,r11,r9
	ctx.r6.u64 = ctx.r9.u64 - ctx.r11.u64;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
loc_82382250:
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r6,1
	ctx.r31.s64 = ctx.r6.s64 + 1;
	// mullw r3,r6,r9
	ctx.r3.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r31,r31,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r6,-1
	ctx.r30.s64 = ctx.r6.s64 + -1;
	// addi r29,r6,2
	ctx.r29.s64 = ctx.r6.s64 + 2;
	// mullw r6,r30,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// lfsx f8,r3,r5
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	ctx.f8.f64 = f64(temp.f32);
	// lfsx f7,r31,r5
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = f64(f32(ctx.f8.f64 - ctx.f7.f64));
	// add r3,r6,r11
	ctx.r3.u64 = ctx.r6.u64 + ctx.r11.u64;
	// mullw r6,r29,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f5,r3,r5
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	ctx.f5.f64 = f64(temp.f32);
	// fmsubs f4,f6,f10,f5
	ctx.f4.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f10.f64, -ctx.f5.f64)));
	// fmadds f3,f7,f12,f5
	ctx.f3.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f5.f64)));
	// lfsx f2,r6,r5
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	ctx.f2.f64 = f64(temp.f32);
	// fsubs f1,f7,f5
	ctx.f1.f64 = f64(f32(ctx.f7.f64 - ctx.f5.f64));
	// fmadds f7,f8,f11,f2
	ctx.f7.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f2.f64)));
	// fadds f6,f4,f2
	ctx.f6.f64 = f64(f32(ctx.f4.f64 + ctx.f2.f64));
	// fmuls f5,f1,f13
	ctx.f5.f64 = f64(f32(ctx.f1.f64 * ctx.f13.f64));
	// fnmsubs f4,f7,f13,f3
	ctx.f4.f64 = f64(f32(-std::fma(ctx.f7.f64, ctx.f13.f64, -ctx.f3.f64)));
	// fmuls f3,f6,f13
	ctx.f3.f64 = f64(f32(ctx.f6.f64 * ctx.f13.f64));
	// fmadds f2,f3,f0,f4
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f0.f64, ctx.f4.f64)));
	// fmadds f1,f2,f0,f5
	ctx.f1.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f0.f64, ctx.f5.f64)));
	// fmadds f8,f1,f0,f8
	ctx.f8.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f0.f64, ctx.f8.f64)));
	// stfsu f8,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82382250
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82382250;
loc_823822DC:
	// ld r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// bne 0x82381fc0
	if (!ctx.cr0.eq) goto loc_82381FC0;
loc_823822F4:
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82405368
	ctx.lr = 0x823822FC;
	__restfpr_25(ctx, base);
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824A98F8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x824a3ba0
	ctx.lr = 0x824A991C;
	sub_824A3BA0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x824a992c
	if (!ctx.cr0.eq) goto loc_824A992C;
loc_824A9924:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824a9a64
	goto loc_824A9A64;
loc_824A992C:
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lis r10,24704
	ctx.r10.s64 = 1619001344;
	// rlwinm r11,r9,0,0,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFF00000;
	// clrlwi r7,r9,12
	ctx.r7.u64 = ctx.r9.u32 & 0xFFFFF;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x824a99a0
	if (ctx.cr6.gt) goto loc_824A99A0;
	// beq cr6,0x824a99e8
	if (ctx.cr6.eq) goto loc_824A99E8;
	// lis r10,4304
	ctx.r10.s64 = 282066944;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a9998
	if (ctx.cr6.eq) goto loc_824A9998;
	// lis r10,4320
	ctx.r10.s64 = 283115520;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a9998
	if (ctx.cr6.eq) goto loc_824A9998;
	// lis r10,24576
	ctx.r10.s64 = 1610612736;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a99e8
	if (ctx.cr6.eq) goto loc_824A99E8;
	// lis r10,24608
	ctx.r10.s64 = 1612709888;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a99e8
	if (ctx.cr6.eq) goto loc_824A99E8;
	// lis r10,24624
	ctx.r10.s64 = 1613758464;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a99e8
	if (ctx.cr6.eq) goto loc_824A99E8;
	// lis r10,24656
	ctx.r10.s64 = 1615855616;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a99e8
	if (ctx.cr6.eq) goto loc_824A99E8;
	// lis r10,24688
	ctx.r10.s64 = 1617952768;
	// b 0x824a99e0
	goto loc_824A99E0;
loc_824A9998:
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x824a99ec
	goto loc_824A99EC;
loc_824A99A0:
	// lis r10,24736
	ctx.r10.s64 = 1621098496;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a99e8
	if (ctx.cr6.eq) goto loc_824A99E8;
	// lis r10,24768
	ctx.r10.s64 = 1623195648;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a99e8
	if (ctx.cr6.eq) goto loc_824A99E8;
	// lis r10,24784
	ctx.r10.s64 = 1624244224;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a99e8
	if (ctx.cr6.eq) goto loc_824A99E8;
	// lis r10,24816
	ctx.r10.s64 = 1626341376;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a99e8
	if (ctx.cr6.eq) goto loc_824A99E8;
	// lis r10,24848
	ctx.r10.s64 = 1628438528;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a99e8
	if (ctx.cr6.eq) goto loc_824A99E8;
	// lis r10,24864
	ctx.r10.s64 = 1629487104;
loc_824A99E0:
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x824a9924
	if (!ctx.cr6.eq) goto loc_824A9924;
loc_824A99E8:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
loc_824A99EC:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,20(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r8,16(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r6,r8
	ctx.r8.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// lwz r8,4(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// andi. r8,r8,528
	ctx.r8.u64 = ctx.r8.u64 & 528;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// cmplwi r8,0
	ctx.cr0.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq 0x824a9924
	if (ctx.cr0.eq) goto loc_824A9924;
	// li r8,1
	ctx.r8.s64 = 1;
	// cmplwi cr6,r7,1
	ctx.cr6.Compare<u32>(ctx.r7.u32, 1, ctx.xer);
	// ble cr6,0x824a9a60
	if (!ctx.cr6.gt) goto loc_824A9A60;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_824A9A38:
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r6,r9
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// lwz r6,4(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// cmplw cr6,r6,r10
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x824a9924
	if (!ctx.cr6.eq) goto loc_824A9924;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r8,r7
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x824a9a38
	if (ctx.cr6.lt) goto loc_824A9A38;
loc_824A9A60:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824A9A64:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824C05D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x824C05D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,52
	ctx.r3.s64 = 52;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82470838
	ctx.lr = 0x824C05EC;
	sub_82470838(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824c0600
	if (ctx.cr0.eq) goto loc_824C0600;
	// bl 0x82473060
	ctx.lr = 0x824C05F8;
	sub_82473060(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x824c0604
	goto loc_824C0604;
loc_824C0600:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824C0604:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x824c0684
	if (ctx.cr6.eq) goto loc_824C0684;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// lwz r11,112(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 112);
	// stw r11,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// lwz r11,112(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 112);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,112(r30)
	REX_STORE_U32(ctx.r30.u32 + 112, ctx.r11.u32);
	// beq cr6,0x824c0650
	if (ctx.cr6.eq) goto loc_824C0650;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824C0644;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r3,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r3.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824c0684
	if (ctx.cr0.eq) goto loc_824C0684;
loc_824C0650:
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82470838
	ctx.lr = 0x824C0658;
	sub_82470838(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824c0678
	if (ctx.cr0.eq) goto loc_824C0678;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r6,r11,25652
	ctx.r6.s64 = ctx.r11.s64 + 25652;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82470a00
	ctx.lr = 0x824C0674;
	sub_82470A00(ctx, base);
	// b 0x824c067c
	goto loc_824C067C;
loc_824C0678:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824C067C:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x824c0688
	if (!ctx.cr6.eq) goto loc_824C0688;
loc_824C0684:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824C0688:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824C3850) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r5,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x824c0b98
	ctx.lr = 0x824C3888;
	sub_824C0B98(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824C5E28) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x824C5E30;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x824c5fdc
	if (ctx.cr6.eq) goto loc_824C5FDC;
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmpwi cr6,r11,29
	ctx.cr6.Compare<i32>(ctx.r11.s32, 29, ctx.xer);
	// bne cr6,0x824c5e64
	if (!ctx.cr6.eq) goto loc_824C5E64;
	// lwz r11,120(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stw r10,28(r11)
	REX_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// b 0x824c5fe0
	goto loc_824C5FE0;
loc_824C5E64:
	// cmpwi cr6,r11,16
	ctx.cr6.Compare<i32>(ctx.r11.s32, 16, ctx.xer);
	// bne cr6,0x824c5fdc
	if (!ctx.cr6.eq) goto loc_824C5FDC;
	// lwz r11,48(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824c5fdc
	if (ctx.cr6.eq) goto loc_824C5FDC;
	// lwz r10,52(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 52);
	// cmplwi cr6,r10,4
	ctx.cr6.Compare<u32>(ctx.r10.u32, 4, ctx.xer);
	// blt cr6,0x824c5fdc
	if (ctx.cr6.lt) goto loc_824C5FDC;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lis r10,4138
	ctx.r10.s64 = 271187968;
	// ori r10,r10,4352
	ctx.r10.u64 = ctx.r10.u64 | 4352;
	// rlwinm r9,r11,0,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF00;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x824c5eb0
	if (!ctx.cr6.eq) goto loc_824C5EB0;
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x824c5ed4
	if (ctx.cr6.eq) goto loc_824C5ED4;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x824c5ecc
	if (ctx.cr6.eq) goto loc_824C5ECC;
loc_824C5EB0:
	// rlwinm r11,r11,0,0,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFF0000;
	// lis r10,-2
	ctx.r10.s64 = -131072;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824c5ed4
	if (ctx.cr6.eq) goto loc_824C5ED4;
	// lis r10,-1
	ctx.r10.s64 = -65536;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x824c5fdc
	if (!ctx.cr6.eq) goto loc_824C5FDC;
loc_824C5ECC:
	// li r30,42
	ctx.r30.s64 = 42;
	// b 0x824c5ed8
	goto loc_824C5ED8;
loc_824C5ED4:
	// li r30,43
	ctx.r30.s64 = 43;
loc_824C5ED8:
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x82470838
	ctx.lr = 0x824C5EE0;
	sub_82470838(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824c5f0c
	if (ctx.cr0.eq) goto loc_824C5F0C;
	// addi r9,r29,16
	ctx.r9.s64 = ctx.r29.s64 + 16;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824735b0
	ctx.lr = 0x824C5F04;
	sub_824735B0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x824c5f10
	goto loc_824C5F10;
loc_824C5F0C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824C5F10:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x824c5fdc
	if (ctx.cr6.eq) goto loc_824C5FDC;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82470838
	ctx.lr = 0x824C5F20;
	sub_82470838(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824c5f48
	if (ctx.cr0.eq) goto loc_824C5F48;
	// li r9,512
	ctx.r9.s64 = 512;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x824722b0
	ctx.lr = 0x824C5F44;
	sub_824722B0(ctx, base);
	// b 0x824c5f4c
	goto loc_824C5F4C;
loc_824C5F48:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824C5F4C:
	// stw r3,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824c5fdc
	if (ctx.cr6.eq) goto loc_824C5FDC;
	// li r3,64
	ctx.r3.s64 = 64;
	// bl 0x82470838
	ctx.lr = 0x824C5F60;
	sub_82470838(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824c5f80
	if (ctx.cr0.eq) goto loc_824C5F80;
	// addi r7,r29,16
	ctx.r7.s64 = ctx.r29.s64 + 16;
	// lwz r6,52(r29)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r29.u32 + 52);
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r5,48(r29)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// bl 0x82473aa0
	ctx.lr = 0x824C5F7C;
	sub_82473AA0(ctx, base);
	// b 0x824c5f84
	goto loc_824C5F84;
loc_824C5F80:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824C5F84:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// beq cr6,0x824c5fdc
	if (ctx.cr6.eq) goto loc_824C5FDC;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82470838
	ctx.lr = 0x824C5F98;
	sub_82470838(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824c5fb8
	if (ctx.cr0.eq) goto loc_824C5FB8;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lwz r4,32(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r6,r11,25320
	ctx.r6.s64 = ctx.r11.s64 + 25320;
	// bl 0x82470a00
	ctx.lr = 0x824C5FB4;
	sub_82470A00(ctx, base);
	// b 0x824c5fbc
	goto loc_824C5FBC;
loc_824C5FB8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824C5FBC:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824c5fdc
	if (ctx.cr6.eq) goto loc_824C5FDC;
	// stw r3,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824c3500
	ctx.lr = 0x824C5FD4;
	sub_824C3500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x824c5fe0
	goto loc_824C5FE0;
loc_824C5FDC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824C5FE0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824D6BF8) {
	REX_FUNC_PROLOGUE();
	// std r30,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r11,108(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 108);
	// li r7,2
	ctx.r7.s64 = 2;
	// lwz r10,200(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 200);
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwinm r11,r11,0,7,5
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFDFFFFFF;
	// lwz r6,112(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 112);
	// lwz r5,204(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 204);
	// li r9,8
	ctx.r9.s64 = 8;
	// rlwinm r11,r11,0,2,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
	// stw r7,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, ctx.r7.u32);
	// li r4,24
	ctx.r4.s64 = 24;
	// stw r8,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r8.u32);
	// oris r11,r11,10394
	ctx.r11.u64 = ctx.r11.u64 | 681181184;
	// stw r10,268(r3)
	REX_STORE_U32(ctx.r3.u32 + 268, ctx.r10.u32);
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r4,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r4.u32);
	// li r30,64
	ctx.r30.s64 = 64;
	// stw r9,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r9.u32);
	// ori r11,r11,18228
	ctx.r11.u64 = ctx.r11.u64 | 18228;
	// stw r31,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, ctx.r31.u32);
	// oris r6,r6,2048
	ctx.r6.u64 = ctx.r6.u64 | 134217728;
	// stw r30,100(r3)
	REX_STORE_U32(ctx.r3.u32 + 100, ctx.r30.u32);
	// ori r5,r5,256
	ctx.r5.u64 = ctx.r5.u64 | 256;
	// stw r11,108(r3)
	REX_STORE_U32(ctx.r3.u32 + 108, ctx.r11.u32);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// stw r6,112(r3)
	REX_STORE_U32(ctx.r3.u32 + 112, ctx.r6.u32);
	// stw r5,204(r3)
	REX_STORE_U32(ctx.r3.u32 + 204, ctx.r5.u32);
	// cmplwi cr6,r10,260
	ctx.cr6.Compare<u32>(ctx.r10.u32, 260, ctx.xer);
	// bne cr6,0x824d6ca4
	if (!ctx.cr6.eq) goto loc_824D6CA4;
	// lis r12,-4609
	ctx.r12.s64 = -302055424;
	// stw r9,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, ctx.r9.u32);
	// stw r8,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r8.u32);
	// ori r12,r12,51071
	ctx.r12.u64 = ctx.r12.u64 | 51071;
	// and r10,r11,r12
	ctx.r10.u64 = ctx.r11.u64 & ctx.r12.u64;
	// li r11,6
	ctx.r11.s64 = 6;
	// oris r10,r10,1029
	ctx.r10.u64 = ctx.r10.u64 | 67436544;
	// stw r11,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r11.u32);
	// stw r10,108(r3)
	REX_STORE_U32(ctx.r3.u32 + 108, ctx.r10.u32);
	// b 0x824d6ce0
	goto loc_824D6CE0;
loc_824D6CA4:
	// addi r9,r10,-257
	ctx.r9.s64 = ctx.r10.s64 + -257;
	// stw r7,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r7.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// li r8,6
	ctx.r8.s64 = 6;
	// stw r10,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// stw r10,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r10.u32);
	// stw r8,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, ctx.r8.u32);
	// rlwimi r11,r9,13,18,18
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 13) & 0x2000) | (ctx.r11.u64 & 0xFFFFFFFFFFFFDFFF);
	// rlwinm r11,r11,0,17,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFE7FFF;
	// rlwinm r11,r11,0,14,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFBFFFF;
	// oris r11,r11,5120
	ctx.r11.u64 = ctx.r11.u64 | 335544320;
	// ori r11,r11,6274
	ctx.r11.u64 = ctx.r11.u64 | 6274;
	// stw r11,108(r3)
	REX_STORE_U32(ctx.r3.u32 + 108, ctx.r11.u32);
loc_824D6CE0:
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824DD2A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x824DD2A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,40(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x824dd2c8
	if (ctx.cr6.eq) goto loc_824DD2C8;
loc_824DD2C0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824dd318
	goto loc_824DD318;
loc_824DD2C8:
	// lwz r11,20(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x824dd314
	if (!ctx.cr6.gt) goto loc_824DD314;
	// li r31,0
	ctx.r31.s64 = 0;
loc_824DD2DC:
	// lwz r11,24(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r10,24(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 24);
	// lwzx r11,r31,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x824dd2a0
	ctx.lr = 0x824DD2F8;
	sub_824DD2A0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x824dd2c0
	if (!ctx.cr0.eq) goto loc_824DD2C0;
	// lwz r11,20(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x824dd2dc
	if (ctx.cr6.lt) goto loc_824DD2DC;
loc_824DD314:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824DD318:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824E11D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x824E11D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,260(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// li r4,66
	ctx.r4.s64 = 66;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r29,r11,12
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFFF;
	// bl 0x8249d7d0
	ctx.lr = 0x824E11F4;
	sub_8249D7D0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824e132c
	if (ctx.cr0.lt) goto loc_824E132C;
	// lwz r11,260(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r10,320(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 320);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r9
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// bctrl 
	ctx.lr = 0x824E1234;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824e132c
	if (ctx.cr0.lt) goto loc_824E132C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r5,15
	ctx.r5.s64 = 983040;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,312(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 312);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E125C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824e132c
	if (ctx.cr0.lt) goto loc_824E132C;
	// lwz r10,260(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// lwz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,328(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 328);
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r8
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// bctrl 
	ctx.lr = 0x824E12A0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824e132c
	if (ctx.cr0.lt) goto loc_824E132C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// lis r6,15
	ctx.r6.s64 = 983040;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,332(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 332);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E12CC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824e132c
	if (ctx.cr0.lt) goto loc_824E132C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lis r5,2804
	ctx.r5.s64 = 183762944;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,316(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 316);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E12F4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824e132c
	if (ctx.cr0.lt) goto loc_824E132C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,308(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 308);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824E1310;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824e132c
	if (ctx.cr0.lt) goto loc_824E132C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82495098
	ctx.lr = 0x824E1320;
	sub_82495098(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824e132c
	if (ctx.cr0.lt) goto loc_824E132C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_824E132C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824E9DA0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-25096
	ctx.r11.s64 = ctx.r11.s64 + -25096;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82495490
	ctx.lr = 0x824E9DCC;
	sub_82495490(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824e9de0
	if (ctx.cr0.eq) goto loc_824E9DE0;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241b3a0
	ctx.lr = 0x824E9DE0;
	sub_8241B3A0(ctx, base);
loc_824E9DE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824EB668) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r11,r11,-24556
	ctx.r11.s64 = ctx.r11.s64 + -24556;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824EB890) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824EB908) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// cmplw cr6,r3,r4
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x824eb918
	if (!ctx.cr6.lt) goto loc_824EB918;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_824EB918:
	// subfc r11,r3,r4
	ctx.xer.ca = ctx.r4.u32 >= ctx.r3.u32;
	ctx.r11.u64 = ctx.r4.u64 - ctx.r3.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824ECED0) {
	REX_FUNC_PROLOGUE();
	// lis r11,32746
	ctx.r11.s64 = 2146041856;
	// lis r10,-32120
	ctx.r10.s64 = -2105016320;
	// ori r9,r11,6144
	ctx.r9.u64 = ctx.r11.u64 | 6144;
	// lwbrx r11,0,r9
	ctx.r11.u64 = __builtin_bswap32(REX_APU_LOAD32(ctx.r9.u32));
	// stw r11,3484(r10)
	REX_STORE_U32(ctx.r10.u32 + 3484, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824ED388) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x824ed3e0
	if (ctx.cr6.eq) goto loc_824ED3E0;
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rotlwi r6,r5,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
loc_824ED3A0:
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r7,68(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 68);
	// rlwinm r10,r10,18,19,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1F00;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x824ed3d4
	if (ctx.cr6.eq) goto loc_824ED3D4;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r10,r10,25,7,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x1FFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_824ED3C8:
	// dcbf r11,r7
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// bdnz 0x824ed3c8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824ED3C8;
loc_824ED3D4:
	// addic. r6,r6,-1
	ctx.xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// addi r9,r9,96
	ctx.r9.s64 = ctx.r9.s64 + 96;
	// bne 0x824ed3a0
	if (!ctx.cr0.eq) goto loc_824ED3A0;
loc_824ED3E0:
	// lwz r11,4(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// rlwinm r10,r11,0,14,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x824ed440
	if (ctx.cr6.eq) goto loc_824ED440;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x824ed440
	if (ctx.cr6.eq) goto loc_824ED440;
	// li r7,16
	ctx.r7.s64 = 16;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
loc_824ED408:
	// lwz r11,8(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r10,r10,96
	ctx.r10.s64 = ctx.r10.s64 + 96;
	// lwz r5,64(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// lvx128 v63,r11,r7
	ea = (ctx.r11.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v62,r11,r6
	ea = (ctx.r11.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v61,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v61,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v63,r5,r7
	ea = (ctx.r5.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v62,r5,r6
	ea = (ctx.r5.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r4,0(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r9,r4
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r4.u32, ctx.xer);
	// blt cr6,0x824ed408
	if (ctx.cr6.lt) goto loc_824ED408;
loc_824ED440:
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x824ed49c
	if (!ctx.cr6.gt) goto loc_824ED49C;
	// lis r9,8186
	ctx.r9.s64 = 536477696;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// ori r7,r9,34384
	ctx.r7.u64 = ctx.r9.u64 | 34384;
loc_824ED460:
	// lwz r9,8(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lhz r5,80(r9)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r9.u32 + 80);
	// rlwinm r4,r5,27,5,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r3,r5,27
	ctx.r3.u64 = ctx.r5.u32 & 0x1F;
	// add r9,r4,r7
	ctx.r9.u64 = ctx.r4.u64 + ctx.r7.u64;
	// slw r5,r6,r3
	ctx.r5.u64 = ctx.r3.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r3.u8 & 0x3F));
	// rlwinm r4,r9,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwbrx r5,0,r4
	REX_MM_STORE_U32(ctx.r4.u32, __builtin_bswap32(ctx.r5.u32));
	// eieio 
	std::atomic_thread_fence(std::memory_order_seq_cst);
	// lwz r3,0(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,96
	ctx.r11.s64 = ctx.r11.s64 + 96;
	// cmplw cr6,r10,r3
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x824ed460
	if (ctx.cr6.lt) goto loc_824ED460;
loc_824ED49C:
	// lwz r11,4(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r10,r11,0,16,13
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFCFFFF;
	// stw r10,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824F12B0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x824ef1a0
	ctx.lr = 0x824F12D0;
	sub_824EF1A0(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824f1314
	if (ctx.cr0.eq) goto loc_824F1314;
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,204(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 204);
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lwz r11,204(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 204);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824f1300
	if (ctx.cr6.eq) goto loc_824F1300;
	// stw r3,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r3.u32);
	// b 0x824f1304
	goto loc_824F1304;
loc_824F1300:
	// stw r3,208(r31)
	REX_STORE_U32(ctx.r31.u32 + 208, ctx.r3.u32);
loc_824F1304:
	// lwz r11,212(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 212);
	// stw r3,204(r31)
	REX_STORE_U32(ctx.r31.u32 + 204, ctx.r3.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,212(r31)
	REX_STORE_U32(ctx.r31.u32 + 212, ctx.r11.u32);
loc_824F1314:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824F37F8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x824F3800;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,64(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824f394c
	if (ctx.cr6.eq) goto loc_824F394C;
	// lwz r11,56(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824f3834
	if (ctx.cr0.eq) goto loc_824F3834;
	// lis r30,-30570
	ctx.r30.s64 = -2003435520;
	// ori r30,r30,1
	ctx.r30.u64 = ctx.r30.u64 | 1;
	// b 0x824f394c
	goto loc_824F394C;
loc_824F3834:
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r4,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r4.u32);
	// stw r4,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r4.u32);
	// stw r11,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// bl 0x82500240
	ctx.lr = 0x824F384C;
	sub_82500240(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt 0x824f394c
	if (ctx.cr0.lt) goto loc_824F394C;
	// lwz r3,52(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824f386c
	if (ctx.cr6.eq) goto loc_824F386C;
	// bl 0x824fe398
	ctx.lr = 0x824F3864;
	sub_824FE398(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x824f3870
	goto loc_824F3870;
loc_824F386C:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_824F3870:
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x824f394c
	if (ctx.cr6.lt) goto loc_824F394C;
	// lwz r11,56(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824f391c
	if (ctx.cr0.eq) goto loc_824F391C;
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// addi r29,r31,132
	ctx.r29.s64 = ctx.r31.s64 + 132;
	// lwz r4,132(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x824eea10
	ctx.lr = 0x824F3894;
	sub_824EEA10(ctx, base);
	// stw r28,132(r31)
	REX_STORE_U32(ctx.r31.u32 + 132, ctx.r28.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r28,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// bl 0x824f1890
	ctx.lr = 0x824F38A4;
	sub_824F1890(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt 0x824f394c
	if (ctx.cr0.lt) goto loc_824F394C;
	// lwz r11,120(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,140(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// bl 0x824ff158
	ctx.lr = 0x824F38CC;
	sub_824FF158(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F38E8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x824f394c
	if (ctx.cr6.lt) goto loc_824F394C;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x824f391c
	if (!ctx.cr6.eq) goto loc_824F391C;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lis r4,4919
	ctx.r4.s64 = 322371584;
	// ori r4,r4,61441
	ctx.r4.u64 = ctx.r4.u64 | 61441;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F3918;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_824F391C:
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x824f394c
	if (ctx.cr6.lt) goto loc_824F394C;
	// lwz r3,140(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// lis r5,4919
	ctx.r5.s64 = 322371584;
	// lwz r11,120(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// ori r5,r5,61441
	ctx.r5.u64 = ctx.r5.u64 | 61441;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,48(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F3948;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_824F394C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824F94A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x824F94B0;
	__savegprlr_23(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// addi r30,r3,28
	ctx.r30.s64 = ctx.r3.s64 + 28;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r25,r8
	ctx.r25.u64 = ctx.r8.u64;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// mr r23,r10
	ctx.r23.u64 = ctx.r10.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F94EC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r5,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r5.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// stw r11,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// beq cr6,0x824f952c
	if (ctx.cr6.eq) goto loc_824F952C;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824f92e0
	ctx.lr = 0x824F9514;
	sub_824F92E0(ctx, base);
	// lwz r5,112(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x824f952c
	if (!ctx.cr6.eq) goto loc_824F952C;
	// lis r31,-30584
	ctx.r31.s64 = -2004353024;
	// ori r31,r31,8
	ctx.r31.u64 = ctx.r31.u64 | 8;
	// b 0x824f9588
	goto loc_824F9588;
loc_824F952C:
	// lwz r3,68(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// lwz r11,76(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// stw r23,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r23.u32);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// stw r30,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r6,r1,116
	ctx.r6.s64 = ctx.r1.s64 + 116;
	// stw r3,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// stw r11,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bl 0x8250b8a0
	ctx.lr = 0x824F9564;
	sub_8250B8A0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824f9588
	if (ctx.cr0.lt) goto loc_824F9588;
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// bne cr6,0x824f9580
	if (!ctx.cr6.eq) goto loc_824F9580;
	// li r11,0
	ctx.r11.s64 = 0;
loc_824F9580:
	// lwz r10,292(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 292);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_824F9588:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F959C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824FF158) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,48(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lis r10,4919
	ctx.r10.s64 = 322371584;
	// stw r6,156(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, ctx.r6.u32);
	// addi r9,r1,164
	ctx.r9.s64 = ctx.r1.s64 + 164;
	// stw r7,164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, ctx.r7.u32);
	// ori r10,r10,61441
	ctx.r10.u64 = ctx.r10.u64 | 61441;
	// stw r8,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r7,r1,156
	ctx.r7.s64 = ctx.r1.s64 + 156;
	// lwz r3,176(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 176);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FF1A0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r3,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824ee850
	ctx.lr = 0x824FF1AC;
	sub_824EE850(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82501E68) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405014
	ctx.lr = 0x82501E70;
	__savegprlr_15(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// mr r20,r5
	ctx.r20.u64 = ctx.r5.u64;
	// li r16,2
	ctx.r16.s64 = 2;
	// mr r19,r28
	ctx.r19.u64 = ctx.r28.u64;
	// li r15,3
	ctx.r15.s64 = 3;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825026e0
	if (ctx.cr6.eq) goto loc_825026E0;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825026e0
	if (ctx.cr6.eq) goto loc_825026E0;
	// lwz r31,0(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x825026e0
	if (ctx.cr6.eq) goto loc_825026E0;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// sth r28,0(r4)
	REX_STORE_U16(ctx.r4.u32 + 0, ctx.r28.u16);
	// beq cr6,0x82501ebc
	if (ctx.cr6.eq) goto loc_82501EBC;
	// sth r28,0(r5)
	REX_STORE_U16(ctx.r5.u32 + 0, ctx.r28.u16);
loc_82501EBC:
	// lis r11,-32764
	ctx.r11.s64 = -2147221504;
	// li r26,32767
	ctx.r26.s64 = 32767;
	// li r23,5
	ctx.r23.s64 = 5;
	// li r21,1
	ctx.r21.s64 = 1;
	// ori r25,r11,4
	ctx.r25.u64 = ctx.r11.u64 | 4;
	// li r27,8
	ctx.r27.s64 = 8;
	// li r17,4
	ctx.r17.s64 = 4;
	// li r24,7
	ctx.r24.s64 = 7;
	// li r22,6
	ctx.r22.s64 = 6;
loc_82501EE0:
	// lwz r11,32(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 32);
	// cmplwi cr6,r11,9
	ctx.cr6.Compare<u32>(ctx.r11.u32, 9, ctx.xer);
	// bgt cr6,0x82501ee0
	if (ctx.cr6.gt) goto loc_82501EE0;
	// lis r12,-32176
	ctx.r12.s64 = -2108686336;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,7940
	ctx.r12.s64 = ctx.r12.s64 + 7940;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82502258;
	case 1:
		goto loc_82501EE0;
	case 2:
		goto loc_82502278;
	case 3:
		goto loc_82502340;
	case 4:
		goto loc_82501F2C;
	case 5:
		goto loc_82501FF0;
	case 6:
		goto loc_8250209C;
	case 7:
		goto loc_825020DC;
	case 8:
		goto loc_82502120;
	case 9:
		goto loc_825021E4;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82501F2C:
	// lwz r11,216(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 216);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82501f9c
	if (!ctx.cr6.eq) goto loc_82501F9C;
	// lhz r11,580(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 580);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82501f88
	if (!ctx.cr6.gt) goto loc_82501F88;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// rlwinm r10,r28,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
loc_82501F50:
	// lwz r8,584(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 584);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// lwz r9,320(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// extsh r11,r7
	ctx.r11.s64 = ctx.r7.s16;
	// lhzx r5,r10,r8
	ctx.r5.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r8.u32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r4,r5
	ctx.r4.s64 = ctx.r5.s16;
	// mulli r8,r4,1776
	ctx.r8.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(1776));
	// add r3,r8,r9
	ctx.r3.u64 = ctx.r8.u64 + ctx.r9.u64;
	// sth r26,112(r3)
	REX_STORE_U16(ctx.r3.u32 + 112, ctx.r26.u16);
	// lhz r9,580(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 580);
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x82501f50
	if (ctx.cr6.lt) goto loc_82501F50;
loc_82501F88:
	// stw r23,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r23.u32);
	// stw r28,36(r29)
	REX_STORE_U32(ctx.r29.u32 + 36, ctx.r28.u32);
	// stw r28,40(r29)
	REX_STORE_U32(ctx.r29.u32 + 40, ctx.r28.u32);
	// sth r28,150(r29)
	REX_STORE_U16(ctx.r29.u32 + 150, ctx.r28.u16);
	// sth r28,152(r29)
	REX_STORE_U16(ctx.r29.u32 + 152, ctx.r28.u16);
loc_82501F9C:
	// lhz r11,580(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 580);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82501fec
	if (!ctx.cr6.gt) goto loc_82501FEC;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// rlwinm r10,r28,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
loc_82501FB4:
	// lwz r8,584(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 584);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// lwz r9,320(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// extsh r11,r7
	ctx.r11.s64 = ctx.r7.s16;
	// lhzx r5,r10,r8
	ctx.r5.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r8.u32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r4,r5
	ctx.r4.s64 = ctx.r5.s16;
	// mulli r8,r4,1776
	ctx.r8.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(1776));
	// add r3,r8,r9
	ctx.r3.u64 = ctx.r8.u64 + ctx.r9.u64;
	// sth r21,490(r3)
	REX_STORE_U16(ctx.r3.u32 + 490, ctx.r21.u16);
	// lhz r9,580(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 580);
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x82501fb4
	if (ctx.cr6.lt) goto loc_82501FB4;
loc_82501FEC:
	// sth r21,730(r31)
	REX_STORE_U16(ctx.r31.u32 + 730, ctx.r21.u16);
loc_82501FF0:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,176(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 176);
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x82502054
	if (ctx.cr6.eq) goto loc_82502054;
	// lwz r11,504(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 504);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82502010;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r25
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r25.u32, ctx.xer);
	// bne cr6,0x8250204c
	if (!ctx.cr6.eq) goto loc_8250204C;
	// addi r3,r29,224
	ctx.r3.s64 = ctx.r29.s64 + 224;
	// bl 0x8251c678
	ctx.lr = 0x82502024;
	sub_8251C678(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825026e8
	if (ctx.cr6.eq) goto loc_825026E8;
	// lwz r11,704(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 704);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825026e8
	if (ctx.cr6.eq) goto loc_825026E8;
	// stw r27,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r27.u32);
	// mr r19,r17
	ctx.r19.u64 = ctx.r17.u64;
	// stw r21,216(r29)
	REX_STORE_U32(ctx.r29.u32 + 216, ctx.r21.u32);
	// sth r28,16(r29)
	REX_STORE_U16(ctx.r29.u32 + 16, ctx.r28.u16);
	// b 0x82501ee0
	goto loc_82501EE0;
loc_8250204C:
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// blt cr6,0x825026e8
	if (ctx.cr6.lt) goto loc_825026E8;
loc_82502054:
	// lwz r11,36(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 36);
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x8250209c
	if (!ctx.cr6.eq) goto loc_8250209C;
	// lwz r11,216(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 216);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82502090
	if (ctx.cr6.eq) goto loc_82502090;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,176(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 176);
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x82502084
	if (!ctx.cr6.eq) goto loc_82502084;
	// stw r24,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r24.u32);
	// b 0x82501ee0
	goto loc_82501EE0;
loc_82502084:
	// lbz r11,144(r29)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r29.u32 + 144);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82502098
	if (ctx.cr6.eq) goto loc_82502098;
loc_82502090:
	// stw r27,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r27.u32);
	// b 0x82501ee0
	goto loc_82501EE0;
loc_82502098:
	// stw r22,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r22.u32);
loc_8250209C:
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// blt cr6,0x825020d8
	if (ctx.cr6.lt) goto loc_825020D8;
	// addi r30,r29,224
	ctx.r30.s64 = ctx.r29.s64 + 224;
	// stw r28,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
loc_825020B0:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8251cd50
	ctx.lr = 0x825020C0;
	sub_8251CD50(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825026e8
	if (ctx.cr6.lt) goto loc_825026E8;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x825020b0
	if (!ctx.cr6.eq) goto loc_825020B0;
loc_825020D8:
	// stw r24,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r24.u32);
loc_825020DC:
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bgt cr6,0x825020f8
	if (ctx.cr6.gt) goto loc_825020F8;
	// lhz r11,16(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 16);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// sth r10,16(r29)
	REX_STORE_U16(ctx.r29.u32 + 16, ctx.r10.u16);
	// b 0x82502104
	goto loc_82502104;
loc_825020F8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8251cff0
	ctx.lr = 0x82502100;
	sub_8251CFF0(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
loc_82502104:
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// blt cr6,0x825026e8
	if (ctx.cr6.lt) goto loc_825026E8;
	// lwz r11,704(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 704);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8250211c
	if (ctx.cr6.eq) goto loc_8250211C;
	// sth r28,16(r29)
	REX_STORE_U16(ctx.r29.u32 + 16, ctx.r28.u16);
loc_8250211C:
	// stw r27,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r27.u32);
loc_82502120:
	// cmplwi cr6,r20,0
	ctx.cr6.Compare<u32>(ctx.r20.u32, 0, ctx.xer);
	// bne cr6,0x8250212c
	if (!ctx.cr6.eq) goto loc_8250212C;
	// addi r20,r1,80
	ctx.r20.s64 = ctx.r1.s64 + 80;
loc_8250212C:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,176(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 176);
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x82502164
	if (!ctx.cr6.eq) goto loc_82502164;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r7,708(r29)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r29.u32 + 708);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// bl 0x825188c0
	ctx.lr = 0x82502154;
	sub_825188C0(ctx, base);
	// cmplwi cr6,r20,0
	ctx.cr6.Compare<u32>(ctx.r20.u32, 0, ctx.xer);
	// beq cr6,0x82502168
	if (ctx.cr6.eq) goto loc_82502168;
	// sth r28,0(r20)
	REX_STORE_U16(ctx.r20.u32 + 0, ctx.r28.u16);
	// b 0x82502168
	goto loc_82502168;
loc_82502164:
	// bl 0x82520c60
	ctx.lr = 0x82502168;
	sub_82520C60(ctx, base);
loc_82502168:
	// lhz r11,220(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 220);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// sth r10,220(r29)
	REX_STORE_U16(ctx.r29.u32 + 220, ctx.r10.u16);
	// lhz r8,580(r31)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r31.u32 + 580);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// ble cr6,0x825021e4
	if (!ctx.cr6.gt) goto loc_825021E4;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// rlwinm r11,r28,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
loc_8250218C:
	// lwz r8,584(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 584);
	// lwz r9,320(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// lhzx r7,r11,r8
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// extsh r6,r7
	ctx.r6.s64 = ctx.r7.s16;
	// mulli r11,r6,1776
	ctx.r11.s64 = static_cast<i64>(ctx.r6.u64 * static_cast<u64>(1776));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r5,424(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r4,114(r11)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r11.u32 + 114);
	// extsh r9,r4
	ctx.r9.s64 = ctx.r4.s16;
	// lhz r3,0(r5)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r5.u32 + 0);
	// extsh r8,r3
	ctx.r8.s64 = ctx.r3.s16;
	// cmpw cr6,r9,r8
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// bge cr6,0x8250250c
	if (!ctx.cr6.lt) goto loc_8250250C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// sth r9,114(r11)
	REX_STORE_U16(ctx.r11.u32 + 114, ctx.r9.u16);
	// lhz r5,580(r31)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r31.u32 + 580);
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// extsh r4,r5
	ctx.r4.s64 = ctx.r5.s16;
	// cmpw cr6,r10,r4
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r4.s32, ctx.xer);
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// blt cr6,0x8250218c
	if (ctx.cr6.lt) goto loc_8250218C;
loc_825021E4:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,176(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 176);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8250221c
	if (!ctx.cr6.eq) goto loc_8250221C;
	// lwz r10,72(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r10,3
	ctx.cr6.Compare<i32>(ctx.r10.s32, 3, ctx.xer);
	// bne cr6,0x8250221c
	if (!ctx.cr6.eq) goto loc_8250221C;
	// lbz r10,144(r29)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r29.u32 + 144);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82502210
	if (ctx.cr6.eq) goto loc_82502210;
	// stw r21,372(r11)
	REX_STORE_U32(ctx.r11.u32 + 372, ctx.r21.u32);
loc_82502210:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,708(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 708);
	// bl 0x8251e3b8
	ctx.lr = 0x8250221C;
	sub_8251E3B8(ctx, base);
loc_8250221C:
	// lwz r11,216(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 216);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825026d8
	if (ctx.cr6.eq) goto loc_825026D8;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,176(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 176);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x825025fc
	if (!ctx.cr6.eq) goto loc_825025FC;
	// lwz r10,392(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 392);
	// lwz r11,388(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 388);
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x8250239c
	if (!ctx.cr6.gt) goto loc_8250239C;
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r10,0(r18)
	REX_STORE_U16(ctx.r18.u32 + 0, ctx.r10.u16);
	// b 0x82501ee0
	goto loc_82501EE0;
loc_82502258:
	// lwz r11,164(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 164);
	// stw r16,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r16.u32);
	// stw r16,52(r29)
	REX_STORE_U32(ctx.r29.u32 + 52, ctx.r16.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82501ee0
	if (!ctx.cr6.gt) goto loc_82501EE0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,164(r29)
	REX_STORE_U32(ctx.r29.u32 + 164, ctx.r11.u32);
	// b 0x82501ee0
	goto loc_82501EE0;
loc_82502278:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,440(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 440);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,440(r11)
	REX_STORE_U32(ctx.r11.u32 + 440, ctx.r10.u32);
	// stw r28,216(r29)
	REX_STORE_U32(ctx.r29.u32 + 216, ctx.r28.u32);
	// sth r28,220(r29)
	REX_STORE_U16(ctx.r29.u32 + 220, ctx.r28.u16);
	// stw r28,380(r31)
	REX_STORE_U32(ctx.r31.u32 + 380, ctx.r28.u32);
	// stw r28,288(r29)
	REX_STORE_U32(ctx.r29.u32 + 288, ctx.r28.u32);
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r8,176(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 176);
	// cmpwi cr6,r8,1
	ctx.cr6.Compare<i32>(ctx.r8.s32, 1, ctx.xer);
	// bne cr6,0x825022b0
	if (!ctx.cr6.eq) goto loc_825022B0;
	// sth r28,210(r31)
	REX_STORE_U16(ctx.r31.u32 + 210, ctx.r28.u16);
	// b 0x825022ec
	goto loc_825022EC;
loc_825022B0:
	// lwz r10,392(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 392);
	// lwz r11,388(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 388);
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x825022d0
	if (!ctx.cr6.gt) goto loc_825022D0;
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r10,0(r18)
	REX_STORE_U16(ctx.r18.u32 + 0, ctx.r10.u16);
	// b 0x82501ee0
	goto loc_82501EE0;
loc_825022D0:
	// lwz r10,468(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 468);
	// srawi r9,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// addze r8,r9
	temp.s64 = ctx.r9.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r8.s64 = temp.s64;
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x825022ec
	if (ctx.cr6.lt) goto loc_825022EC;
	// stw r28,392(r31)
	REX_STORE_U32(ctx.r31.u32 + 392, ctx.r28.u32);
	// stw r28,388(r31)
	REX_STORE_U32(ctx.r31.u32 + 388, ctx.r28.u32);
loc_825022EC:
	// lhz r11,34(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82502338
	if (ctx.cr6.eq) goto loc_82502338;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_825022FC:
	// lwz r10,320(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// mulli r9,r11,1776
	ctx.r9.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(1776));
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// sth r28,114(r10)
	REX_STORE_U16(ctx.r10.u32 + 114, ctx.r28.u16);
	// lwz r9,176(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 176);
	// cmpwi cr6,r9,1
	ctx.cr6.Compare<i32>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x82502324
	if (!ctx.cr6.eq) goto loc_82502324;
	// lwz r10,356(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 356);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r28.u32);
loc_82502324:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lhz r10,34(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x825022fc
	if (ctx.cr6.lt) goto loc_825022FC;
loc_82502338:
	// stw r15,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r15.u32);
	// b 0x82501ee0
	goto loc_82501EE0;
loc_82502340:
	// lhz r11,16(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825026d0
	if (ctx.cr6.eq) goto loc_825026D0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8251f2c8
	ctx.lr = 0x82502354;
	sub_8251F2C8(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825026e8
	if (ctx.cr6.lt) goto loc_825026E8;
	// lhz r11,34(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82502394
	if (ctx.cr6.eq) goto loc_82502394;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82502370:
	// lwz r10,320(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// mulli r9,r11,1776
	ctx.r9.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(1776));
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// sth r28,116(r10)
	REX_STORE_U16(ctx.r10.u32 + 116, ctx.r28.u16);
	// lhz r8,34(r31)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x82502370
	if (ctx.cr6.lt) goto loc_82502370;
loc_82502394:
	// stw r17,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r17.u32);
	// b 0x82501ee0
	goto loc_82501EE0;
loc_8250239C:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x8250266c
	if (ctx.cr6.lt) goto loc_8250266C;
	// lwz r10,468(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 468);
	// srawi r9,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// addze r8,r9
	temp.s64 = ctx.r9.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r8.s64 = temp.s64;
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// bge cr6,0x8250266c
	if (!ctx.cr6.lt) goto loc_8250266C;
	// lwz r9,708(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 708);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x825023d0
	if (ctx.cr6.eq) goto loc_825023D0;
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r11.u64;
	// stw r9,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// b 0x825023e0
	goto loc_825023E0;
loc_825023D0:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82518680
	ctx.lr = 0x825023DC;
	sub_82518680(ctx, base);
	// lwz r9,88(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
loc_825023E0:
	// lwz r10,388(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 388);
	// lwz r11,360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r8,392(r31)
	REX_STORE_U32(ctx.r31.u32 + 392, ctx.r8.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x825024a4
	if (!ctx.cr6.gt) goto loc_825024A4;
	// lwz r7,708(r29)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r29.u32 + 708);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x825024a4
	if (!ctx.cr6.eq) goto loc_825024A4;
	// cmpw cr6,r8,r9
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82502428
	if (ctx.cr6.lt) goto loc_82502428;
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// subf r9,r9,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r9.u64;
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r8,392(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 392);
	// stw r8,388(r31)
	REX_STORE_U32(ctx.r31.u32 + 388, ctx.r8.u32);
	// b 0x82502438
	goto loc_82502438;
loc_82502428:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,388(r31)
	REX_STORE_U32(ctx.r31.u32 + 388, ctx.r10.u32);
	// stw r28,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
loc_82502438:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825187e0
	ctx.lr = 0x82502440;
	sub_825187E0(ctx, base);
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// blt cr6,0x825024a4
	if (ctx.cr6.lt) goto loc_825024A4;
	// lwz r11,380(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 380);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825024a4
	if (ctx.cr6.eq) goto loc_825024A4;
	// lwz r10,444(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 444);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82502470
	if (ctx.cr6.eq) goto loc_82502470;
	// lwz r10,456(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 456);
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// b 0x82502484
	goto loc_82502484;
loc_82502470:
	// lwz r10,448(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 448);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82502484
	if (ctx.cr6.eq) goto loc_82502484;
	// lwz r10,456(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 456);
	// slw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r10.u8 & 0x3F));
loc_82502484:
	// lwz r10,392(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 392);
	// lwz r9,388(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 388);
	// subf r8,r11,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r11.u64;
	// cmpw cr6,r8,r9
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x825024a4
	if (!ctx.cr6.lt) goto loc_825024A4;
	// stw r28,388(r31)
	REX_STORE_U32(ctx.r31.u32 + 388, ctx.r28.u32);
	// stw r28,392(r31)
	REX_STORE_U32(ctx.r31.u32 + 392, ctx.r28.u32);
	// stw r28,380(r31)
	REX_STORE_U32(ctx.r31.u32 + 380, ctx.r28.u32);
loc_825024A4:
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// blt cr6,0x825024fc
	if (ctx.cr6.lt) goto loc_825024FC;
	// lwz r11,708(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 708);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825024fc
	if (!ctx.cr6.eq) goto loc_825024FC;
	// lwz r11,444(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 444);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825024d8
	if (ctx.cr6.eq) goto loc_825024D8;
	// lwz r11,380(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r10,456(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 456);
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// b 0x825024f0
	goto loc_825024F0;
loc_825024D8:
	// lwz r11,448(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 448);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,380(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 380);
	// beq cr6,0x825024f0
	if (ctx.cr6.eq) goto loc_825024F0;
	// lwz r10,456(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 456);
	// slw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r10.u8 & 0x3F));
loc_825024F0:
	// lwz r10,392(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 392);
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r11.u64;
	// stw r9,392(r31)
	REX_STORE_U32(ctx.r31.u32 + 392, ctx.r9.u32);
loc_825024FC:
	// lwz r11,392(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 392);
	// lwz r10,388(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 388);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82502518
	if (!ctx.cr6.lt) goto loc_82502518;
loc_8250250C:
	// lis r19,-32764
	ctx.r19.s64 = -2147221504;
	// ori r19,r19,2
	ctx.r19.u64 = ctx.r19.u64 | 2;
	// b 0x825026e8
	goto loc_825026E8;
loc_82502518:
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// sth r11,0(r18)
	REX_STORE_U16(ctx.r18.u32 + 0, ctx.r11.u16);
	// lwz r9,76(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x825025fc
	if (ctx.cr6.eq) goto loc_825025FC;
	// cmplwi cr6,r20,0
	ctx.cr6.Compare<u32>(ctx.r20.u32, 0, ctx.xer);
	// bne cr6,0x82502538
	if (!ctx.cr6.eq) goto loc_82502538;
	// addi r20,r1,80
	ctx.r20.s64 = ctx.r1.s64 + 80;
loc_82502538:
	// sth r28,0(r20)
	REX_STORE_U16(ctx.r20.u32 + 0, ctx.r28.u16);
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bgt cr6,0x825025e4
	if (ctx.cr6.gt) goto loc_825025E4;
	// lwz r11,320(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r10,444(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 444);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// lwz r9,424(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r8,8(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// lhz r5,-2(r8)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r8.u32 + -2);
	// lhz r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// beq cr6,0x82502584
	if (ctx.cr6.eq) goto loc_82502584;
	// lwz r11,456(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 456);
	// extsh r10,r6
	ctx.r10.s64 = ctx.r6.s16;
	// extsh r9,r5
	ctx.r9.s64 = ctx.r5.s16;
	// extsh r8,r11
	ctx.r8.s64 = ctx.r11.s16;
	// sraw r6,r10,r8
	temp.u32 = ctx.r8.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r10.s32 < 0) & (((ctx.r10.s32 >> temp.u32) << temp.u32) != ctx.r10.s32);
	if (ctx.r8.u8 & 0x20) ctx.xer.ca = ctx.r10.s32 < 0;
	ctx.r6.s64 = ctx.r10.s32 >> temp.u32;
	// sraw r5,r9,r8
	temp.u32 = ctx.r8.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r9.s32 < 0) & (((ctx.r9.s32 >> temp.u32) << temp.u32) != ctx.r9.s32);
	if (ctx.r8.u8 & 0x20) ctx.xer.ca = ctx.r9.s32 < 0;
	ctx.r5.s64 = ctx.r9.s32 >> temp.u32;
	// b 0x825025b0
	goto loc_825025B0;
loc_82502584:
	// lwz r11,448(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 448);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825025b0
	if (ctx.cr6.eq) goto loc_825025B0;
	// lwz r11,456(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 456);
	// extsh r10,r6
	ctx.r10.s64 = ctx.r6.s16;
	// extsh r9,r5
	ctx.r9.s64 = ctx.r5.s16;
	// extsh r8,r11
	ctx.r8.s64 = ctx.r11.s16;
	// slw r7,r10,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r8.u8 & 0x3F));
	// slw r5,r9,r8
	ctx.r5.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// extsh r6,r7
	ctx.r6.s64 = ctx.r7.s16;
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
loc_825025B0:
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,82
	ctx.r7.s64 = ctx.r1.s64 + 82;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8251de48
	ctx.lr = 0x825025C4;
	sub_8251DE48(ctx, base);
	// lhz r11,0(r20)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r20.u32 + 0);
	// lhz r10,82(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 82);
	// extsh r8,r11
	ctx.r8.s64 = ctx.r11.s16;
	// lhz r9,84(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 84);
	// extsh r7,r10
	ctx.r7.s64 = ctx.r10.s16;
	// subf r11,r7,r8
	ctx.r11.u64 = ctx.r8.u64 - ctx.r7.u64;
	// add r6,r11,r9
	ctx.r6.u64 = ctx.r11.u64 + ctx.r9.u64;
	// sth r6,0(r20)
	REX_STORE_U16(ctx.r20.u32 + 0, ctx.r6.u16);
loc_825025E4:
	// stw r28,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r28.u32);
	// lhz r11,0(r20)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r20.u32 + 0);
	// ld r10,184(r29)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r29.u32 + 184);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r10,184(r29)
	REX_STORE_U64(ctx.r29.u32 + 184, ctx.r10.u64);
loc_825025FC:
	// lwz r11,212(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 212);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825026a0
	if (ctx.cr6.eq) goto loc_825026A0;
	// lhz r11,34(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825026a0
	if (ctx.cr6.eq) goto loc_825026A0;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
loc_82502618:
	// lwz r10,320(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// mulli r11,r8,1776
	ctx.r11.s64 = static_cast<i64>(ctx.r8.u64 * static_cast<u64>(1776));
	// lwz r9,60(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpwi cr6,r9,2
	ctx.cr6.Compare<i32>(ctx.r9.s32, 2, ctx.xer);
	// lwz r11,424(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 424);
	// lhz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// extsh r9,r6
	ctx.r9.s64 = ctx.r6.s16;
	// bgt cr6,0x82502678
	if (ctx.cr6.gt) goto loc_82502678;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r10,r9
	ctx.r7.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lhz r6,-2(r7)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r7.u32 + -2);
	// sth r6,-2(r10)
	REX_STORE_U16(ctx.r10.u32 + -2, ctx.r6.u16);
	// lwz r5,8(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lhzx r4,r5,r9
	ctx.r4.u64 = REX_LOAD_U16(ctx.r5.u32 + ctx.r9.u32);
	// sth r4,0(r5)
	REX_STORE_U16(ctx.r5.u32 + 0, ctx.r4.u16);
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// sth r28,0(r3)
	REX_STORE_U16(ctx.r3.u32 + 0, ctx.r28.u16);
	// sth r21,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r21.u16);
	// b 0x8250268c
	goto loc_8250268C;
loc_8250266C:
	// lis r19,-32768
	ctx.r19.s64 = -2147483648;
	// ori r19,r19,16389
	ctx.r19.u64 = ctx.r19.u64 | 16389;
	// b 0x825026e8
	goto loc_825026E8;
loc_82502678:
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r9,-2(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + -2);
	// sth r9,-2(r11)
	REX_STORE_U16(ctx.r11.u32 + -2, ctx.r9.u16);
loc_8250268C:
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// lhz r10,34(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// extsh r8,r11
	ctx.r8.s64 = ctx.r11.s16;
	// cmpw cr6,r8,r10
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82502618
	if (ctx.cr6.lt) goto loc_82502618;
loc_825026A0:
	// stw r21,52(r29)
	REX_STORE_U32(ctx.r29.u32 + 52, ctx.r21.u32);
	// stw r16,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r16.u32);
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// ble cr6,0x825026c0
	if (!ctx.cr6.gt) goto loc_825026C0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8251d038
	ctx.lr = 0x825026C0;
	sub_8251D038(ctx, base);
loc_825026C0:
	// lhz r11,16(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 16);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bgt cr6,0x825026e8
	if (ctx.cr6.gt) goto loc_825026E8;
loc_825026D0:
	// mr r19,r17
	ctx.r19.u64 = ctx.r17.u64;
	// b 0x825026e8
	goto loc_825026E8;
loc_825026D8:
	// stw r17,32(r29)
	REX_STORE_U32(ctx.r29.u32 + 32, ctx.r17.u32);
	// b 0x825026e8
	goto loc_825026E8;
loc_825026E0:
	// lis r19,-32761
	ctx.r19.s64 = -2147024896;
	// ori r19,r19,87
	ctx.r19.u64 = ctx.r19.u64 | 87;
loc_825026E8:
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// beq cr6,0x82502714
	if (ctx.cr6.eq) goto loc_82502714;
	// lhz r11,0(r18)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r18.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82502714
	if (ctx.cr6.eq) goto loc_82502714;
	// stw r15,692(r29)
	REX_STORE_U32(ctx.r29.u32 + 692, ctx.r15.u32);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// lhz r11,0(r18)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r18.u32 + 0);
	// stw r11,700(r29)
	REX_STORE_U32(ctx.r29.u32 + 700, ctx.r11.u32);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
loc_82502714:
	// stw r16,692(r29)
	REX_STORE_U32(ctx.r29.u32 + 692, ctx.r16.u32);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8253BA10) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x825429a8
	ctx.lr = 0x8253BA28;
	sub_825429A8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,672(r31)
	REX_STORE_U32(ctx.r31.u32 + 672, ctx.r11.u32);
	// stw r10,660(r31)
	REX_STORE_U32(ctx.r31.u32 + 660, ctx.r10.u32);
	// stw r11,676(r31)
	REX_STORE_U32(ctx.r31.u32 + 676, ctx.r11.u32);
	// stw r11,664(r31)
	REX_STORE_U32(ctx.r31.u32 + 664, ctx.r11.u32);
	// stw r11,668(r31)
	REX_STORE_U32(ctx.r31.u32 + 668, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8253D350) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8253D37C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,316(r31)
	REX_STORE_U32(ctx.r31.u32 + 316, ctx.r9.u32);
	// std r30,304(r31)
	REX_STORE_U64(ctx.r31.u32 + 304, ctx.r30.u64);
	// lwz r7,120(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 120);
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x8253D39C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r6,0(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,20(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 20);
	// mtctr r5
	ctx.ctr.u64 = ctx.r5.u64;
	// bctrl 
	ctx.lr = 0x8253D3B0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8253F468) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8253F550) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bl 0x8274c524
	ctx.lr = 0x8253F564;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8253FCF8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,568(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 568);
	// bl 0x82549fd0
	ctx.lr = 0x8253FD2C;
	sub_82549FD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8253fd74
	if (ctx.cr6.lt) goto loc_8253FD74;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,572(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 572);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82549fd0
	ctx.lr = 0x8253FD44;
	sub_82549FD0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8253fd68
	if (ctx.cr6.eq) goto loc_8253FD68;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8253fd68
	if (ctx.cr6.eq) goto loc_8253FD68;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,572(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 572);
	// bl 0x82549f50
	ctx.lr = 0x8253FD68;
	sub_82549F50(ctx, base);
loc_8253FD68:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,568(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 568);
	// bl 0x82549f50
	ctx.lr = 0x8253FD74;
	sub_82549F50(ctx, base);
loc_8253FD74:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82544DA0) {
	REX_FUNC_PROLOGUE();
	// lwz r11,64(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// lwz r10,48(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// mulli r11,r11,60
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(60));
	// lwzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r8,88(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 88);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_82546148) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82546150;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82546174;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82546194
	if (ctx.cr6.eq) goto loc_82546194;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,244(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 244);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82546190;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
loc_82546194:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x825461b4
	if (ctx.cr6.eq) goto loc_825461B4;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,248(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 248);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x825461B0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r3,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
loc_825461B4:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x825461C8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x825461f0
	if (ctx.cr6.eq) goto loc_825461F0;
	// lwz r3,44(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,80(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x825461E8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// ld r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// stw r9,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r9.u32);
loc_825461F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8254B118) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8254B120;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r29,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,104
	ctx.r5.s64 = 104;
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82549b60
	ctx.lr = 0x8254B144;
	sub_82549B60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8254b1a8
	if (ctx.cr6.lt) goto loc_8254B1A8;
	// li r5,104
	ctx.r5.s64 = 104;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824061f0
	ctx.lr = 0x8254B160;
	sub_824061F0(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,-32171
	ctx.r11.s64 = -2108358656;
	// li r6,48
	ctx.r6.s64 = 48;
	// addi r4,r11,-20976
	ctx.r4.s64 = ctx.r11.s64 + -20976;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r30,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r30.u32);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r29,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r29.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r7,r5,72
	ctx.r7.s64 = ctx.r5.s64 + 72;
	// bl 0x82549e30
	ctx.lr = 0x8254B18C;
	sub_82549E30(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8254b1a8
	if (ctx.cr6.lt) goto loc_8254B1A8;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_8254B1A8:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8254b1c4
	if (ctx.cr6.eq) goto loc_8254B1C4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82549bb8
	ctx.lr = 0x8254B1C4;
	sub_82549BB8(ctx, base);
loc_8254B1C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82554BD8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x82554BE0;
	__savegprlr_23(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r23,28(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r27,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r27.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r27,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// stb r27,80(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 80, ctx.r27.u8);
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82554C18;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lwz r31,48(r23)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r23.u32 + 48);
	// li r25,4
	ctx.r25.s64 = 4;
	// li r24,1
	ctx.r24.s64 = 1;
	// li r26,2
	ctx.r26.s64 = 2;
	// lbz r11,17(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 17);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x82554ce8
	if (ctx.cr6.eq) goto loc_82554CE8;
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// beq cr6,0x82554ca4
	if (ctx.cr6.eq) goto loc_82554CA4;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bne cr6,0x82554d2c
	if (!ctx.cr6.eq) goto loc_82554D2C;
	// stw r27,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// cmplwi cr6,r28,4
	ctx.cr6.Compare<u32>(ctx.r28.u32, 4, ctx.xer);
	// stw r25,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r25.u32);
	// bge cr6,0x82554c6c
	if (!ctx.cr6.lt) goto loc_82554C6C;
loc_82554C5C:
	// lis r3,-32688
	ctx.r3.s64 = -2142240768;
	// ori r3,r3,23
	ctx.r3.u64 = ctx.r3.u64 | 23;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
loc_82554C6C:
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// bl 0x82550cd0
	ctx.lr = 0x82554C88;
	sub_82550CD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// stw r10,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r10.u32);
	// b 0x82554d28
	goto loc_82554D28;
loc_82554CA4:
	// sth r27,84(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 84, ctx.r27.u16);
	// cmplwi cr6,r28,2
	ctx.cr6.Compare<u32>(ctx.r28.u32, 2, ctx.xer);
	// stw r26,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// blt cr6,0x82554c5c
	if (ctx.cr6.lt) goto loc_82554C5C;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// bl 0x82550b50
	ctx.lr = 0x82554CD0;
	sub_82550B50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lhz r8,84(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 84);
	// addi r9,r11,2
	ctx.r9.s64 = ctx.r11.s64 + 2;
	// b 0x82554d24
	goto loc_82554D24;
loc_82554CE8:
	// cmplwi cr6,r28,1
	ctx.cr6.Compare<u32>(ctx.r28.u32, 1, ctx.xer);
	// stw r24,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// blt cr6,0x82554c5c
	if (ctx.cr6.lt) goto loc_82554C5C;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// bl 0x82550a40
	ctx.lr = 0x82554D10;
	sub_82550A40(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lbz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
loc_82554D24:
	// stw r8,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r8.u32);
loc_82554D28:
	// stw r9,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
loc_82554D2C:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lbz r11,19(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 19);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// stw r10,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r10.u32);
	// beq cr6,0x82554ddc
	if (ctx.cr6.eq) goto loc_82554DDC;
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// beq cr6,0x82554d98
	if (ctx.cr6.eq) goto loc_82554D98;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bne cr6,0x82554e20
	if (!ctx.cr6.eq) goto loc_82554E20;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// stw r27,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// stw r25,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r25.u32);
	// cmplw cr6,r30,r28
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r28.u32, ctx.xer);
	// bgt cr6,0x82554c5c
	if (ctx.cr6.gt) goto loc_82554C5C;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82550cd0
	ctx.lr = 0x82554D7C;
	sub_82550CD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// stw r10,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r10.u32);
	// b 0x82554e1c
	goto loc_82554E1C;
loc_82554D98:
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// sth r27,84(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 84, ctx.r27.u16);
	// stw r26,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// cmplw cr6,r30,r28
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r28.u32, ctx.xer);
	// bgt cr6,0x82554c5c
	if (ctx.cr6.gt) goto loc_82554C5C;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82550b50
	ctx.lr = 0x82554DC4;
	sub_82550B50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lhz r8,84(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 84);
	// addi r9,r11,2
	ctx.r9.s64 = ctx.r11.s64 + 2;
	// b 0x82554e18
	goto loc_82554E18;
loc_82554DDC:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stw r24,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// cmplw cr6,r30,r28
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r28.u32, ctx.xer);
	// bgt cr6,0x82554c5c
	if (ctx.cr6.gt) goto loc_82554C5C;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82550a40
	ctx.lr = 0x82554E04;
	sub_82550A40(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lbz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
loc_82554E18:
	// stw r8,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r8.u32);
loc_82554E1C:
	// stw r9,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
loc_82554E20:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lbz r11,18(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 18);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// stw r10,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
	// beq cr6,0x82554ed0
	if (ctx.cr6.eq) goto loc_82554ED0;
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// beq cr6,0x82554e8c
	if (ctx.cr6.eq) goto loc_82554E8C;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bne cr6,0x82554f14
	if (!ctx.cr6.eq) goto loc_82554F14;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// stw r27,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// stw r25,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r25.u32);
	// cmplw cr6,r30,r28
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r28.u32, ctx.xer);
	// bgt cr6,0x82554c5c
	if (ctx.cr6.gt) goto loc_82554C5C;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82550cd0
	ctx.lr = 0x82554E70;
	sub_82550CD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// stw r10,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// b 0x82554f10
	goto loc_82554F10;
loc_82554E8C:
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// sth r27,84(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 84, ctx.r27.u16);
	// stw r26,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// cmplw cr6,r30,r28
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r28.u32, ctx.xer);
	// bgt cr6,0x82554c5c
	if (ctx.cr6.gt) goto loc_82554C5C;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82550b50
	ctx.lr = 0x82554EB8;
	sub_82550B50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lhz r8,84(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 84);
	// addi r9,r11,2
	ctx.r9.s64 = ctx.r11.s64 + 2;
	// b 0x82554f0c
	goto loc_82554F0C;
loc_82554ED0:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stw r24,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// cmplw cr6,r30,r28
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r28.u32, ctx.xer);
	// bgt cr6,0x82554c5c
	if (ctx.cr6.gt) goto loc_82554C5C;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82550a40
	ctx.lr = 0x82554EF8;
	sub_82550A40(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lbz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
loc_82554F0C:
	// stw r8,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r8.u32);
loc_82554F10:
	// stw r9,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
loc_82554F14:
	// addi r30,r30,6
	ctx.r30.s64 = ctx.r30.s64 + 6;
	// li r11,6
	ctx.r11.s64 = 6;
	// cmplw cr6,r30,r28
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r28.u32, ctx.xer);
	// stw r11,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bgt cr6,0x82554c5c
	if (ctx.cr6.gt) goto loc_82554C5C;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r31,52
	ctx.r4.s64 = ctx.r31.s64 + 52;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82550cd0
	ctx.lr = 0x82554F40;
	sub_82550CD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// addi r4,r31,64
	ctx.r4.s64 = ctx.r31.s64 + 64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82550b50
	ctx.lr = 0x82554F6C;
	sub_82550B50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r9,r11,2
	ctx.r9.s64 = ctx.r11.s64 + 2;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r9,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// beq cr6,0x82554f98
	if (ctx.cr6.eq) goto loc_82554F98;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82554c5c
	if (!ctx.cr6.eq) goto loc_82554C5C;
loc_82554F98:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// stw r27,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r27.u32);
	// stb r27,26(r31)
	REX_STORE_U8(ctx.r31.u32 + 26, ctx.r27.u8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stb r27,27(r31)
	REX_STORE_U8(ctx.r31.u32 + 27, ctx.r27.u8);
	// stw r24,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r24.u32);
	// beq cr6,0x82555024
	if (ctx.cr6.eq) goto loc_82555024;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// stw r24,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// cmplw cr6,r11,r28
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r28.u32, ctx.xer);
	// bgt cr6,0x82554c5c
	if (ctx.cr6.gt) goto loc_82554C5C;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82550a40
	ctx.lr = 0x82554FDC;
	sub_82550A40(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82555024
	if (ctx.cr6.lt) goto loc_82555024;
	// lbz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r11,r9,26,6,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0x3FFFFFF;
	// stb r11,26(r31)
	REX_STORE_U8(ctx.r31.u32 + 26, ctx.r11.u8);
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// stw r10,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r10.u32);
	// beq cr6,0x82555008
	if (ctx.cr6.eq) goto loc_82555008;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x82554c5c
	if (!ctx.cr6.eq) goto loc_82554C5C;
loc_82555008:
	// clrlwi r9,r9,26
	ctx.r9.u64 = ctx.r9.u32 & 0x3F;
	// stb r11,27(r31)
	REX_STORE_U8(ctx.r31.u32 + 27, ctx.r11.u8);
	// stw r9,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r9.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82554c5c
	if (ctx.cr6.eq) goto loc_82554C5C;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_82555024:
	// lis r11,-32688
	ctx.r11.s64 = -2142240768;
	// ori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 | 1;
	// cmplw cr6,r3,r10
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82555050
	if (!ctx.cr6.eq) goto loc_82555050;
	// lwz r11,4(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 4);
	// li r9,5
	ctx.r9.s64 = 5;
	// ld r10,24(r23)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r23.u32 + 24);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stw r9,80(r23)
	REX_STORE_U32(ctx.r23.u32 + 80, ctx.r9.u32);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r8,32(r23)
	REX_STORE_U64(ctx.r23.u32 + 32, ctx.r8.u64);
loc_82555050:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82583C30) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405038
	ctx.lr = 0x82583C38;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,276(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 276);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x82583cc4
	if (!ctx.cr6.gt) goto loc_82583CC4;
	// lwz r31,260(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 260);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// subf r27,r6,r11
	ctx.r27.u64 = ctx.r11.u64 - ctx.r6.u64;
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
loc_82583C70:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x82583c94
	if (!ctx.cr6.gt) goto loc_82583C94;
	// subf r11,r31,r27
	ctx.r11.u64 = ctx.r27.u64 - ctx.r31.u64;
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
loc_82583C88:
	// lbzux r9,r11,r31
	ea = ctx.r11.u32 + ctx.r31.u32;
	ctx.r9.u64 = REX_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82583c88
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82583C88;
loc_82583C94:
	// bl 0x825837b8
	ctx.lr = 0x82583C98;
	sub_825837B8(ctx, base);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x82583cb8
	if (!ctx.cr6.gt) goto loc_82583CB8;
	// addi r11,r3,-4
	ctx.r11.s64 = ctx.r3.s64 + -4;
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// subf r10,r31,r28
	ctx.r10.u64 = ctx.r28.u64 - ctx.r31.u64;
loc_82583CAC:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stbux r9,r10,r31
	ea = ctx.r10.u32 + ctx.r31.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82583cac
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82583CAC;
loc_82583CB8:
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// bne 0x82583c70
	if (!ctx.cr0.eq) goto loc_82583C70;
loc_82583CC4:
	// lwz r26,244(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r31,268(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 268);
	// lwz r4,252(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 252);
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// ble cr6,0x82583d98
	if (!ctx.cr6.gt) goto loc_82583D98;
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// subf r28,r29,r25
	ctx.r28.u64 = ctx.r25.u64 - ctx.r29.u64;
loc_82583CE0:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x82583d04
	if (!ctx.cr6.gt) goto loc_82583D04;
	// subf r11,r31,r28
	ctx.r11.u64 = ctx.r28.u64 - ctx.r31.u64;
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_82583CF8:
	// lbzux r9,r11,r31
	ea = ctx.r11.u32 + ctx.r31.u32;
	ctx.r9.u64 = REX_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82583cf8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82583CF8;
loc_82583D04:
	// bl 0x825837b8
	ctx.lr = 0x82583D08;
	sub_825837B8(ctx, base);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x82583d28
	if (!ctx.cr6.gt) goto loc_82583D28;
	// addi r11,r3,-4
	ctx.r11.s64 = ctx.r3.s64 + -4;
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// subf r10,r31,r29
	ctx.r10.u64 = ctx.r29.u64 - ctx.r31.u64;
loc_82583D1C:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stbux r9,r10,r31
	ea = ctx.r10.u32 + ctx.r31.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82583d1c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82583D1C;
loc_82583D28:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bne 0x82583ce0
	if (!ctx.cr0.eq) goto loc_82583CE0;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// ble cr6,0x82583d98
	if (!ctx.cr6.gt) goto loc_82583D98;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// subf r29,r30,r24
	ctx.r29.u64 = ctx.r24.u64 - ctx.r30.u64;
loc_82583D44:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x82583d68
	if (!ctx.cr6.gt) goto loc_82583D68;
	// subf r11,r31,r29
	ctx.r11.u64 = ctx.r29.u64 - ctx.r31.u64;
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
loc_82583D5C:
	// lbzux r9,r11,r31
	ea = ctx.r11.u32 + ctx.r31.u32;
	ctx.r9.u64 = REX_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82583d5c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82583D5C;
loc_82583D68:
	// bl 0x825837b8
	ctx.lr = 0x82583D6C;
	sub_825837B8(ctx, base);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x82583d8c
	if (!ctx.cr6.gt) goto loc_82583D8C;
	// addi r11,r3,-4
	ctx.r11.s64 = ctx.r3.s64 + -4;
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// subf r10,r31,r30
	ctx.r10.u64 = ctx.r30.u64 - ctx.r31.u64;
loc_82583D80:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stbux r9,r10,r31
	ea = ctx.r10.u32 + ctx.r31.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82583d80
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82583D80;
loc_82583D8C:
	// addic. r28,r28,-1
	ctx.xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bne 0x82583d44
	if (!ctx.cr0.eq) goto loc_82583D44;
loc_82583D98:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8258DFC0) {
	REX_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8258dfd4
	if (!ctx.cr6.eq) goto loc_8258DFD4;
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_8258DFD4:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bge cr6,0x8258dfe0
	if (!ctx.cr6.lt) goto loc_8258DFE0;
	// neg r4,r4
	ctx.r4.s64 = static_cast<i64>(-ctx.r4.u64);
loc_8258DFE0:
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// bge cr6,0x8258dfec
	if (!ctx.cr6.lt) goto loc_8258DFEC;
	// neg r5,r5
	ctx.r5.s64 = static_cast<i64>(-ctx.r5.u64);
loc_8258DFEC:
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// bge cr6,0x8258dff8
	if (!ctx.cr6.lt) goto loc_8258DFF8;
	// neg r6,r6
	ctx.r6.s64 = static_cast<i64>(-ctx.r6.u64);
loc_8258DFF8:
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// bge cr6,0x8258e004
	if (!ctx.cr6.lt) goto loc_8258E004;
	// neg r7,r7
	ctx.r7.s64 = static_cast<i64>(-ctx.r7.u64);
loc_8258E004:
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r4,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r4.u32);
	// stw r5,15356(r11)
	REX_STORE_U32(ctx.r11.u32 + 15356, ctx.r5.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r6,15360(r11)
	REX_STORE_U32(ctx.r11.u32 + 15360, ctx.r6.u32);
	// stw r7,15364(r11)
	REX_STORE_U32(ctx.r11.u32 + 15364, ctx.r7.u32);
	// stw r10,15368(r11)
	REX_STORE_U32(ctx.r11.u32 + 15368, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82591F38) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f29,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f29.u64);
	// stfd f30,-40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -40, ctx.f30.u64);
	// stfd f31,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// lfs f0,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f3,f0
	ctx.cr6.Compare(ctx.f3.f64, ctx.f0.f64);
	// bgt cr6,0x82592008
	if (ctx.cr6.gt) goto loc_82592008;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82592b98
	if (!ctx.cr6.gt) goto loc_82592B98;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f13,2668(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2668);
	ctx.f13.f64 = f64(temp.f32);
	// fadds f12,f1,f13
	ctx.f12.f64 = f64(f32(ctx.f1.f64 + ctx.f13.f64));
	// lfd f0,-16112(r8)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r8.u32 + -16112);
	// fsubs f11,f1,f13
	ctx.f11.f64 = f64(f32(ctx.f1.f64 - ctx.f13.f64));
	// fadd f10,f1,f0
	ctx.f10.f64 = ctx.f1.f64 + ctx.f0.f64;
	// fadd f9,f12,f0
	ctx.f9.f64 = ctx.f12.f64 + ctx.f0.f64;
	// fadd f8,f11,f0
	ctx.f8.f64 = ctx.f11.f64 + ctx.f0.f64;
	// fctiwz f7,f10
	ctx.f7.s64 = std::isnan(ctx.f10.f64) ? i64(INT_MIN) : (ctx.f10.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f7,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// fctiwz f6,f9
	ctx.f6.s64 = std::isnan(ctx.f9.f64) ? i64(INT_MIN) : (ctx.f9.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f9.f64));
	// stfd f6,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.f6.u64);
	// fctiwz f5,f8
	ctx.f5.s64 = std::isnan(ctx.f8.f64) ? i64(INT_MIN) : (ctx.f8.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f5,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.f5.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r7,92(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
loc_82591FD0:
	// lwz r6,20(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwx r8,r6,r11
	REX_STORE_U32(ctx.r6.u32 + ctx.r11.u32, ctx.r8.u32);
	// lwz r5,24(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// stwx r9,r5,r11
	REX_STORE_U32(ctx.r5.u32 + ctx.r11.u32, ctx.r9.u32);
	// lwz r4,28(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// stwx r7,r4,r11
	REX_STORE_U32(ctx.r4.u32 + ctx.r11.u32, ctx.r7.u32);
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// stwx r9,r11,r3
	REX_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r9.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r10,r6
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x82591fd0
	if (ctx.cr6.lt) goto loc_82591FD0;
	// b 0x82592b98
	goto loc_82592B98;
loc_82592008:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfs f0,-16692(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -16692);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f3,f0
	ctx.cr6.Compare(ctx.f3.f64, ctx.f0.f64);
	// blt cr6,0x82592088
	if (ctx.cr6.lt) goto loc_82592088;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82592b98
	if (!ctx.cr6.gt) goto loc_82592B98;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// li r11,0
	ctx.r11.s64 = 0;
	// lfd f0,-16112(r9)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r9.u32 + -16112);
	// fadd f0,f31,f0
	ctx.f0.f64 = ctx.f31.f64 + ctx.f0.f64;
	// fctiwz f13,f0
	ctx.f13.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.f13.u64);
	// lwz r9,92(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
loc_82592044:
	// lwz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwx r7,r8,r11
	REX_STORE_U32(ctx.r8.u32 + ctx.r11.u32, ctx.r7.u32);
	// lwz r6,24(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// stwx r9,r6,r11
	REX_STORE_U32(ctx.r6.u32 + ctx.r11.u32, ctx.r9.u32);
	// lwz r5,28(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r8,-1
	ctx.r4.s64 = ctx.r8.s64 + -1;
	// stwx r4,r5,r11
	REX_STORE_U32(ctx.r5.u32 + ctx.r11.u32, ctx.r4.u32);
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// stwx r9,r11,r3
	REX_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r9.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r10,r8
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x82592044
	if (ctx.cr6.lt) goto loc_82592044;
	// b 0x82592b98
	goto loc_82592B98;
loc_82592088:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// extsw r7,r9
	ctx.r7.s64 = ctx.r9.s32;
	// std r8,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// std r7,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f0,-792(r10)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r10.u32 + -792);
	// fmul f1,f3,f0
	ctx.f1.f64 = ctx.f3.f64 * ctx.f0.f64;
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.f12.f64 = f64(ctx.f0.s64);
	// fcfid f11,f13
	ctx.f11.f64 = f64(ctx.f13.s64);
	// frsp f10,f12
	ctx.f10.f64 = f64(f32(ctx.f12.f64));
	// frsp f9,f11
	ctx.f9.f64 = f64(f32(ctx.f11.f64));
	// fdivs f29,f9,f10
	ctx.f29.f64 = f64(f32(ctx.f9.f64 / ctx.f10.f64));
	// bl 0x82406300
	ctx.lr = 0x825920CC;
	sub_82406300(ctx, base);
	// lwz r6,0(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// frsp f10,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f10.f64 = f64(f32(ctx.f1.f64));
	// extsw r5,r6
	ctx.r5.s64 = ctx.r6.s32;
	// std r5,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r5.u64);
	// fcmpu cr6,f10,f29
	ctx.cr6.Compare(ctx.f10.f64, ctx.f29.f64);
	// lfd f8,88(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f7,f8
	ctx.f7.f64 = f64(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = f64(f32(ctx.f7.f64));
	// fneg f12,f6
	ctx.f12.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// bge cr6,0x825920fc
	if (!ctx.cr6.lt) goto loc_825920FC;
	// fmuls f0,f12,f10
	ctx.f0.f64 = f64(f32(ctx.f12.f64 * ctx.f10.f64));
	// b 0x82592118
	goto loc_82592118;
loc_825920FC:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// std r10,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f11,f13
	ctx.f11.f64 = f64(f32(ctx.f13.f64));
	// fneg f0,f11
	ctx.f0.u64 = ctx.f11.u64 ^ 0x8000000000000000;
loc_82592118:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fsubs f11,f30,f0
	ctx.f11.f64 = f64(f32(ctx.f30.f64 - ctx.f0.f64));
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// extsw r9,r10
	ctx.r9.s64 = ctx.r10.s32;
	// lfd f0,-16112(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + -16112);
	// std r9,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// fadd f13,f31,f0
	ctx.f13.f64 = ctx.f31.f64 + ctx.f0.f64;
	// lfd f8,80(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f7,f8
	ctx.f7.f64 = f64(ctx.f8.s64);
	// fctiwz f9,f13
	ctx.f9.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f9,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.f9.u64);
	// frsp f13,f7
	ctx.f13.f64 = f64(f32(ctx.f7.f64));
	// fcmpu cr6,f30,f13
	ctx.cr6.Compare(ctx.f30.f64, ctx.f13.f64);
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r7.u64);
	// lfd f6,88(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f5,f6
	ctx.f5.f64 = f64(ctx.f6.s64);
	// frsp f4,f5
	ctx.f4.f64 = f64(f32(ctx.f5.f64));
	// fadds f12,f4,f12
	ctx.f12.f64 = f64(f32(ctx.f4.f64 + ctx.f12.f64));
	// bgt cr6,0x82592170
	if (ctx.cr6.gt) goto loc_82592170;
	// fmr f13,f30
	ctx.f13.f64 = ctx.f30.f64;
loc_82592170:
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.f13.u64);
	// lwz r6,92(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// li r4,4
	ctx.r4.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,-4
	ctx.r5.s64 = -4;
	// cmpwi cr6,r6,4
	ctx.cr6.Compare<i32>(ctx.r6.s32, 4, ctx.xer);
	// blt cr6,0x8259227c
	if (ctx.cr6.lt) goto loc_8259227C;
	// addi r9,r6,-4
	ctx.r9.s64 = ctx.r6.s64 + -4;
	// li r10,2
	ctx.r10.s64 = 2;
	// rlwinm r9,r9,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_825921A8:
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// addi r3,r10,-1
	ctx.r3.s64 = ctx.r10.s64 + -1;
	// std r8,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// extsw r30,r10
	ctx.r30.s64 = ctx.r10.s32;
	// std r3,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// extsw r3,r8
	ctx.r3.s64 = ctx.r8.s32;
	// std r30,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r30.u64);
	// lfd f8,80(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// std r3,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r3.u64);
	// fcfid f7,f8
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f8.s64);
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// frsp f1,f7
	ctx.f1.f64 = f64(f32(ctx.f7.f64));
	// fcfid f9,f13
	ctx.f9.f64 = f64(ctx.f13.s64);
	// lfd f6,96(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// lfd f5,104(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// fcfid f3,f5
	ctx.f3.f64 = f64(ctx.f5.s64);
	// addi r8,r9,12
	ctx.r8.s64 = ctx.r9.s64 + 12;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// fsubs f7,f1,f30
	ctx.f7.f64 = f64(f32(ctx.f1.f64 - ctx.f30.f64));
	// frsp f2,f9
	ctx.f2.f64 = f64(f32(ctx.f9.f64));
	// frsp f13,f4
	ctx.f13.f64 = f64(f32(ctx.f4.f64));
	// frsp f9,f3
	ctx.f9.f64 = f64(f32(ctx.f3.f64));
	// fmadds f3,f7,f10,f31
	ctx.f3.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f10.f64, ctx.f31.f64)));
	// fsubs f8,f2,f30
	ctx.f8.f64 = f64(f32(ctx.f2.f64 - ctx.f30.f64));
	// fsubs f6,f13,f30
	ctx.f6.f64 = f64(f32(ctx.f13.f64 - ctx.f30.f64));
	// fsubs f5,f9,f30
	ctx.f5.f64 = f64(f32(ctx.f9.f64 - ctx.f30.f64));
	// fadd f9,f3,f0
	ctx.f9.f64 = ctx.f3.f64 + ctx.f0.f64;
	// fmadds f4,f8,f10,f31
	ctx.f4.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f10.f64, ctx.f31.f64)));
	// fmadds f2,f6,f10,f31
	ctx.f2.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f10.f64, ctx.f31.f64)));
	// fmadds f1,f5,f10,f31
	ctx.f1.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f10.f64, ctx.f31.f64)));
	// fctiwz f5,f9
	ctx.f5.s64 = std::isnan(ctx.f9.f64) ? i64(INT_MIN) : (ctx.f9.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f9.f64));
	// fadd f13,f4,f0
	ctx.f13.f64 = ctx.f4.f64 + ctx.f0.f64;
	// fadd f8,f2,f0
	ctx.f8.f64 = ctx.f2.f64 + ctx.f0.f64;
	// fadd f7,f1,f0
	ctx.f7.f64 = ctx.f1.f64 + ctx.f0.f64;
	// fctiwz f6,f13
	ctx.f6.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfiwx f6,r9,r7
	REX_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.f6.u32);
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// stfiwx f5,r7,r4
	REX_STORE_U32(ctx.r7.u32 + ctx.r4.u32, ctx.f5.u32);
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// add r3,r8,r7
	ctx.r3.u64 = ctx.r8.u64 + ctx.r7.u64;
	// fctiwz f4,f8
	ctx.f4.s64 = std::isnan(ctx.f8.f64) ? i64(INT_MIN) : (ctx.f8.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfiwx f4,r3,r5
	REX_STORE_U32(ctx.r3.u32 + ctx.r5.u32, ctx.f4.u32);
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// fctiwz f3,f7
	ctx.f3.s64 = std::isnan(ctx.f7.f64) ? i64(INT_MIN) : (ctx.f7.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f7.f64));
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// stfiwx f3,r8,r7
	REX_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.f3.u32);
	// bdnz 0x825921a8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825921A8;
loc_8259227C:
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x825922c8
	if (!ctx.cr6.lt) goto loc_825922C8;
	// subf r9,r11,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_82592290:
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// lwz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// std r9,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r9.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f9,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f9.f64 = f64(ctx.f13.s64);
	// frsp f8,f9
	ctx.f8.f64 = f64(f32(ctx.f9.f64));
	// fsubs f7,f8,f30
	ctx.f7.f64 = f64(f32(ctx.f8.f64 - ctx.f30.f64));
	// fmadds f6,f7,f10,f31
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f10.f64, ctx.f31.f64)));
	// fadd f5,f6,f0
	ctx.f5.f64 = ctx.f6.f64 + ctx.f0.f64;
	// fctiwz f4,f5
	ctx.f4.s64 = std::isnan(ctx.f5.f64) ? i64(INT_MIN) : (ctx.f5.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f5.f64));
	// stfiwx f4,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.f4.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82592290
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82592290;
loc_825922C8:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// extsw r9,r10
	ctx.r9.s64 = ctx.r10.s32;
	// std r9,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r9.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f9,f13
	ctx.f9.f64 = f64(ctx.f13.s64);
	// frsp f13,f9
	ctx.f13.f64 = f64(f32(ctx.f9.f64));
	// fcmpu cr6,f11,f13
	ctx.cr6.Compare(ctx.f11.f64, ctx.f13.f64);
	// bgt cr6,0x825922ec
	if (ctx.cr6.gt) goto loc_825922EC;
	// fmr f13,f11
	ctx.f13.f64 = ctx.f11.f64;
loc_825922EC:
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f13.u64);
	// lwz r6,108(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x825923a8
	if (!ctx.cr6.lt) goto loc_825923A8;
	// subf r10,r11,r6
	ctx.r10.u64 = ctx.r6.u64 - ctx.r11.u64;
	// cmpwi cr6,r10,4
	ctx.cr6.Compare<i32>(ctx.r10.s32, 4, ctx.xer);
	// blt cr6,0x82592370
	if (ctx.cr6.lt) goto loc_82592370;
	// fadd f13,f12,f0
	ctx.f13.f64 = ctx.f12.f64 + ctx.f0.f64;
	// subf r9,r11,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// rlwinm r9,r9,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// fctiwz f9,f13
	ctx.f9.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f9,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f9.u64);
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_8259233C:
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// addi r8,r10,12
	ctx.r8.s64 = ctx.r10.s64 + 12;
	// stwx r9,r10,r7
	REX_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u32);
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// add r3,r10,r7
	ctx.r3.u64 = ctx.r10.u64 + ctx.r7.u64;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stw r9,-4(r7)
	REX_STORE_U32(ctx.r7.u32 + -4, ctx.r9.u32);
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// stwx r9,r8,r3
	REX_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r9.u32);
	// bdnz 0x8259233c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8259233C;
loc_82592370:
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x825923a8
	if (!ctx.cr6.lt) goto loc_825923A8;
	// fadd f13,f12,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = ctx.f12.f64 + ctx.f0.f64;
	// subf r9,r11,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// fctiwz f12,f13
	ctx.f12.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f12.u64);
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_82592398:
	// lwz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// stwx r9,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82592398
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82592398;
loc_825923A8:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// lfs f9,2668(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2668);
	ctx.f9.f64 = f64(temp.f32);
	// bge cr6,0x825923f0
	if (!ctx.cr6.lt) goto loc_825923F0;
	// fadds f13,f31,f9
	ctx.f13.f64 = f64(f32(ctx.f31.f64 + ctx.f9.f64));
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// fadd f12,f13,f0
	ctx.f12.f64 = ctx.f13.f64 + ctx.f0.f64;
	// fctiwz f8,f12
	ctx.f8.s64 = std::isnan(ctx.f12.f64) ? i64(INT_MIN) : (ctx.f12.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f8,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f8.u64);
	// lwz r8,108(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_825923D4:
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r8,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x825923d4
	if (ctx.cr6.lt) goto loc_825923D4;
loc_825923F0:
	// extsw r11,r9
	ctx.r11.s64 = ctx.r9.s32;
	// std r11,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f12,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f13,f12
	ctx.f13.f64 = f64(f32(ctx.f12.f64));
	// fcmpu cr6,f30,f13
	ctx.cr6.Compare(ctx.f30.f64, ctx.f13.f64);
	// bgt cr6,0x82592410
	if (ctx.cr6.gt) goto loc_82592410;
	// fmr f13,f30
	ctx.f13.f64 = ctx.f30.f64;
loc_82592410:
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f13.u64);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r6,108(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// cmpwi cr6,r6,4
	ctx.cr6.Compare<i32>(ctx.r6.s32, 4, ctx.xer);
	// blt cr6,0x82592484
	if (ctx.cr6.lt) goto loc_82592484;
	// fadd f13,f31,f0
	ctx.f13.f64 = ctx.f31.f64 + ctx.f0.f64;
	// addi r11,r6,-4
	ctx.r11.s64 = ctx.r6.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// fctiwz f12,f13
	ctx.f12.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f12.u64);
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_82592450:
	// lwz r7,24(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// addi r8,r10,12
	ctx.r8.s64 = ctx.r10.s64 + 12;
	// stwx r9,r10,r7
	REX_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u32);
	// lwz r7,24(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// add r3,r10,r7
	ctx.r3.u64 = ctx.r10.u64 + ctx.r7.u64;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// lwz r7,24(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stw r9,-4(r7)
	REX_STORE_U32(ctx.r7.u32 + -4, ctx.r9.u32);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// stwx r9,r8,r3
	REX_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r9.u32);
	// bdnz 0x82592450
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82592450;
loc_82592484:
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x825924bc
	if (!ctx.cr6.lt) goto loc_825924BC;
	// fadd f13,f31,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = ctx.f31.f64 + ctx.f0.f64;
	// subf r9,r11,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// fctiwz f12,f13
	ctx.f12.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f12.u64);
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_825924AC:
	// lwz r8,24(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// stwx r9,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x825924ac
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825924AC;
loc_825924BC:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// extsw r9,r10
	ctx.r9.s64 = ctx.r10.s32;
	// std r9,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r9.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f12,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f13,f12
	ctx.f13.f64 = f64(f32(ctx.f12.f64));
	// fcmpu cr6,f11,f13
	ctx.cr6.Compare(ctx.f11.f64, ctx.f13.f64);
	// bgt cr6,0x825924e0
	if (ctx.cr6.gt) goto loc_825924E0;
	// fmr f13,f11
	ctx.f13.f64 = ctx.f11.f64;
loc_825924E0:
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f13.u64);
	// lwz r6,108(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x82592644
	if (!ctx.cr6.lt) goto loc_82592644;
	// subf r10,r11,r6
	ctx.r10.u64 = ctx.r6.u64 - ctx.r11.u64;
	// cmpwi cr6,r10,4
	ctx.cr6.Compare<i32>(ctx.r10.s32, 4, ctx.xer);
	// blt cr6,0x825925f4
	if (ctx.cr6.lt) goto loc_825925F4;
	// subf r10,r11,r6
	ctx.r10.u64 = ctx.r6.u64 - ctx.r11.u64;
	// fdivs f13,f9,f10
	ctx.f13.f64 = f64(f32(ctx.f9.f64 / ctx.f10.f64));
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// rlwinm r8,r8,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_82592520:
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// lwz r7,24(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// addi r3,r10,-1
	ctx.r3.s64 = ctx.r10.s64 + -1;
	// std r8,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r8.u64);
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// std r8,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r8.u64);
	// addi r30,r10,1
	ctx.r30.s64 = ctx.r10.s64 + 1;
	// std r3,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r3.u64);
	// lfd f7,88(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// extsw r3,r30
	ctx.r3.s64 = ctx.r30.s32;
	// fcfid f5,f7
	ctx.fpscr.DisableFlushMode();
	ctx.f5.f64 = f64(ctx.f7.s64);
	// lfd f12,104(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// std r3,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// fcfid f11,f12
	ctx.f11.f64 = f64(ctx.f12.s64);
	// lfd f8,96(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f6,f8
	ctx.f6.f64 = f64(ctx.f8.s64);
	// addi r8,r9,12
	ctx.r8.s64 = ctx.r9.s64 + 12;
	// frsp f12,f5
	ctx.f12.f64 = f64(f32(ctx.f5.f64));
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// frsp f2,f11
	ctx.f2.f64 = f64(f32(ctx.f11.f64));
	// frsp f1,f6
	ctx.f1.f64 = f64(f32(ctx.f6.f64));
	// fsubs f6,f12,f30
	ctx.f6.f64 = f64(f32(ctx.f12.f64 - ctx.f30.f64));
	// lfd f4,80(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fsubs f8,f2,f30
	ctx.f8.f64 = f64(f32(ctx.f2.f64 - ctx.f30.f64));
	// fcfid f3,f4
	ctx.f3.f64 = f64(ctx.f4.s64);
	// fnmsubs f2,f6,f13,f31
	ctx.f2.f64 = f64(f32(-std::fma(ctx.f6.f64, ctx.f13.f64, -ctx.f31.f64)));
	// fsubs f7,f1,f30
	ctx.f7.f64 = f64(f32(ctx.f1.f64 - ctx.f30.f64));
	// fnmsubs f4,f8,f13,f31
	ctx.f4.f64 = f64(f32(-std::fma(ctx.f8.f64, ctx.f13.f64, -ctx.f31.f64)));
	// frsp f11,f3
	ctx.f11.f64 = f64(f32(ctx.f3.f64));
	// fadd f8,f2,f0
	ctx.f8.f64 = ctx.f2.f64 + ctx.f0.f64;
	// fnmsubs f3,f7,f13,f31
	ctx.f3.f64 = f64(f32(-std::fma(ctx.f7.f64, ctx.f13.f64, -ctx.f31.f64)));
	// fadd f12,f4,f0
	ctx.f12.f64 = ctx.f4.f64 + ctx.f0.f64;
	// fsubs f5,f11,f30
	ctx.f5.f64 = f64(f32(ctx.f11.f64 - ctx.f30.f64));
	// fadd f11,f3,f0
	ctx.f11.f64 = ctx.f3.f64 + ctx.f0.f64;
	// fctiwz f6,f12
	ctx.f6.s64 = std::isnan(ctx.f12.f64) ? i64(INT_MIN) : (ctx.f12.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfiwx f6,r9,r7
	REX_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.f6.u32);
	// fnmsubs f1,f5,f13,f31
	ctx.f1.f64 = f64(f32(-std::fma(ctx.f5.f64, ctx.f13.f64, -ctx.f31.f64)));
	// fctiwz f5,f8
	ctx.f5.s64 = std::isnan(ctx.f8.f64) ? i64(INT_MIN) : (ctx.f8.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// fctiwz f4,f11
	ctx.f4.s64 = std::isnan(ctx.f11.f64) ? i64(INT_MIN) : (ctx.f11.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// fadd f7,f1,f0
	ctx.f7.f64 = ctx.f1.f64 + ctx.f0.f64;
	// lwz r7,24(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// fctiwz f3,f7
	ctx.f3.s64 = std::isnan(ctx.f7.f64) ? i64(INT_MIN) : (ctx.f7.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f7.f64));
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// stfiwx f5,r7,r4
	REX_STORE_U32(ctx.r7.u32 + ctx.r4.u32, ctx.f5.u32);
	// lwz r7,24(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// add r3,r8,r7
	ctx.r3.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stfiwx f4,r3,r5
	REX_STORE_U32(ctx.r3.u32 + ctx.r5.u32, ctx.f4.u32);
	// lwz r7,24(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// stfiwx f3,r8,r7
	REX_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.f3.u32);
	// bdnz 0x82592520
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82592520;
loc_825925F4:
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x82592644
	if (!ctx.cr6.lt) goto loc_82592644;
	// subf r9,r11,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r11.u64;
	// fdivs f13,f9,f10
	ctx.f13.f64 = f64(f32(ctx.f9.f64 / ctx.f10.f64));
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_8259260C:
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// lwz r8,24(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// std r9,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r9.u64);
	// lfd f12,104(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f11,f12
	ctx.fpscr.DisableFlushMode();
	ctx.f11.f64 = f64(ctx.f12.s64);
	// frsp f8,f11
	ctx.f8.f64 = f64(f32(ctx.f11.f64));
	// fsubs f7,f8,f30
	ctx.f7.f64 = f64(f32(ctx.f8.f64 - ctx.f30.f64));
	// fnmsubs f6,f7,f13,f31
	ctx.f6.f64 = f64(f32(-std::fma(ctx.f7.f64, ctx.f13.f64, -ctx.f31.f64)));
	// fadd f5,f6,f0
	ctx.f5.f64 = ctx.f6.f64 + ctx.f0.f64;
	// fctiwz f4,f5
	ctx.f4.s64 = std::isnan(ctx.f5.f64) ? i64(INT_MIN) : (ctx.f5.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f5.f64));
	// stfiwx f4,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.f4.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x8259260c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8259260C;
loc_82592644:
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x82592680
	if (!ctx.cr6.lt) goto loc_82592680;
	// fadd f13,f31,f0
	ctx.f13.f64 = ctx.f31.f64 + ctx.f0.f64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// fctiwz f12,f13
	ctx.f12.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f12.u64);
	// lwz r8,108(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_82592664:
	// lwz r9,24(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r8,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82592664
	if (ctx.cr6.lt) goto loc_82592664;
loc_82592680:
	// fcmpu cr6,f10,f29
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f10.f64, ctx.f29.f64);
	// bge cr6,0x825926a4
	if (!ctx.cr6.lt) goto loc_825926A4;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// std r10,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f12,f13
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f13,f12
	ctx.f13.f64 = f64(f32(ctx.f12.f64));
	// b 0x825926bc
	goto loc_825926BC;
loc_825926A4:
	// extsw r11,r9
	ctx.r11.s64 = ctx.r9.s32;
	// std r11,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f12,f13
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = f64(f32(ctx.f12.f64));
	// fdivs f13,f11,f10
	ctx.f13.f64 = f64(f32(ctx.f11.f64 / ctx.f10.f64));
loc_825926BC:
	// extsw r10,r9
	ctx.r10.s64 = ctx.r9.s32;
	// fadd f12,f31,f0
	ctx.f12.f64 = ctx.f31.f64 + ctx.f0.f64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// fmuls f11,f13,f10
	ctx.f11.f64 = f64(f32(ctx.f13.f64 * ctx.f10.f64));
	// std r10,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// std r9,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// fctiwz f8,f12
	ctx.f8.s64 = std::isnan(ctx.f12.f64) ? i64(INT_MIN) : (ctx.f12.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f8,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.f8.u64);
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// lfd f7,104(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// std r7,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r7.u64);
	// lfd f6,96(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// fsubs f12,f30,f11
	ctx.f12.f64 = f64(f32(ctx.f30.f64 - ctx.f11.f64));
	// frsp f13,f5
	ctx.f13.f64 = f64(f32(ctx.f5.f64));
	// frsp f1,f4
	ctx.f1.f64 = f64(f32(ctx.f4.f64));
	// lfd f3,104(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f2,f3
	ctx.f2.f64 = f64(ctx.f3.s64);
	// fcmpu cr6,f12,f13
	ctx.cr6.Compare(ctx.f12.f64, ctx.f13.f64);
	// frsp f11,f2
	ctx.f11.f64 = f64(f32(ctx.f2.f64));
	// fadds f11,f11,f1
	ctx.f11.f64 = f64(f32(ctx.f11.f64 + ctx.f1.f64));
	// bgt cr6,0x82592724
	if (ctx.cr6.gt) goto loc_82592724;
	// fmr f13,f12
	ctx.f13.f64 = ctx.f12.f64;
loc_82592724:
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f13.u64);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r6,108(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// cmpwi cr6,r6,4
	ctx.cr6.Compare<i32>(ctx.r6.s32, 4, ctx.xer);
	// blt cr6,0x8259279c
	if (ctx.cr6.lt) goto loc_8259279C;
	// fsubs f13,f31,f9
	ctx.f13.f64 = f64(f32(ctx.f31.f64 - ctx.f9.f64));
	// addi r11,r6,-4
	ctx.r11.s64 = ctx.r6.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// fadd f8,f13,f0
	ctx.f8.f64 = ctx.f13.f64 + ctx.f0.f64;
	// fctiwz f7,f8
	ctx.f7.s64 = std::isnan(ctx.f8.f64) ? i64(INT_MIN) : (ctx.f8.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f7.u64);
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_82592768:
	// lwz r7,28(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// addi r8,r10,12
	ctx.r8.s64 = ctx.r10.s64 + 12;
	// stwx r9,r10,r7
	REX_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u32);
	// lwz r7,28(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// add r3,r10,r7
	ctx.r3.u64 = ctx.r10.u64 + ctx.r7.u64;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// lwz r7,28(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stw r9,-4(r7)
	REX_STORE_U32(ctx.r7.u32 + -4, ctx.r9.u32);
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// stwx r9,r8,r3
	REX_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r9.u32);
	// bdnz 0x82592768
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82592768;
loc_8259279C:
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x825927d8
	if (!ctx.cr6.lt) goto loc_825927D8;
	// fsubs f13,f31,f9
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(f32(ctx.f31.f64 - ctx.f9.f64));
	// subf r9,r11,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// fadd f8,f13,f0
	ctx.f8.f64 = ctx.f13.f64 + ctx.f0.f64;
	// fctiwz f7,f8
	ctx.f7.s64 = std::isnan(ctx.f8.f64) ? i64(INT_MIN) : (ctx.f8.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f7.u64);
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_825927C8:
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// stwx r9,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x825927c8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825927C8;
loc_825927D8:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// extsw r9,r10
	ctx.r9.s64 = ctx.r10.s32;
	// std r9,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r9.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f8,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f8.f64 = f64(ctx.f13.s64);
	// frsp f13,f8
	ctx.f13.f64 = f64(f32(ctx.f8.f64));
	// fcmpu cr6,f30,f13
	ctx.cr6.Compare(ctx.f30.f64, ctx.f13.f64);
	// bgt cr6,0x825927fc
	if (ctx.cr6.gt) goto loc_825927FC;
	// fmr f13,f30
	ctx.f13.f64 = ctx.f30.f64;
loc_825927FC:
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f13.u64);
	// lwz r6,108(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x825928b8
	if (!ctx.cr6.lt) goto loc_825928B8;
	// subf r10,r11,r6
	ctx.r10.u64 = ctx.r6.u64 - ctx.r11.u64;
	// cmpwi cr6,r10,4
	ctx.cr6.Compare<i32>(ctx.r10.s32, 4, ctx.xer);
	// blt cr6,0x82592880
	if (ctx.cr6.lt) goto loc_82592880;
	// fadd f13,f11,f0
	ctx.f13.f64 = ctx.f11.f64 + ctx.f0.f64;
	// subf r9,r11,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// rlwinm r9,r9,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// fctiwz f8,f13
	ctx.f8.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f8,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f8.u64);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_8259284C:
	// lwz r7,28(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// addi r8,r10,12
	ctx.r8.s64 = ctx.r10.s64 + 12;
	// stwx r9,r10,r7
	REX_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u32);
	// lwz r7,28(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// add r3,r10,r7
	ctx.r3.u64 = ctx.r10.u64 + ctx.r7.u64;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// lwz r7,28(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stw r9,-4(r7)
	REX_STORE_U32(ctx.r7.u32 + -4, ctx.r9.u32);
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// stwx r9,r8,r3
	REX_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r9.u32);
	// bdnz 0x8259284c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8259284C;
loc_82592880:
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x825928b8
	if (!ctx.cr6.lt) goto loc_825928B8;
	// fadd f13,f11,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = ctx.f11.f64 + ctx.f0.f64;
	// subf r9,r11,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// fctiwz f11,f13
	ctx.f11.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f11,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f11.u64);
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_825928A8:
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// stwx r9,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x825928a8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825928A8;
loc_825928B8:
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x82592908
	if (!ctx.cr6.lt) goto loc_82592908;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_825928C8:
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// std r9,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r9.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f11,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f11.f64 = f64(ctx.f13.s64);
	// frsp f8,f11
	ctx.f8.f64 = f64(f32(ctx.f11.f64));
	// fsubs f7,f8,f30
	ctx.f7.f64 = f64(f32(ctx.f8.f64 - ctx.f30.f64));
	// fmadds f6,f7,f10,f31
	ctx.f6.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f10.f64, ctx.f31.f64)));
	// fadd f5,f6,f0
	ctx.f5.f64 = ctx.f6.f64 + ctx.f0.f64;
	// fctiwz f4,f5
	ctx.f4.s64 = std::isnan(ctx.f5.f64) ? i64(INT_MIN) : (ctx.f5.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f5.f64));
	// stfiwx f4,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.f4.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x825928c8
	if (ctx.cr6.lt) goto loc_825928C8;
loc_82592908:
	// extsw r11,r9
	ctx.r11.s64 = ctx.r9.s32;
	// std r11,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f11,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f11.f64 = f64(ctx.f13.s64);
	// frsp f13,f11
	ctx.f13.f64 = f64(f32(ctx.f11.f64));
	// fcmpu cr6,f12,f13
	ctx.cr6.Compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x82592928
	if (ctx.cr6.gt) goto loc_82592928;
	// fmr f13,f12
	ctx.f13.f64 = ctx.f12.f64;
loc_82592928:
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f13.u64);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r6,108(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// cmpwi cr6,r6,4
	ctx.cr6.Compare<i32>(ctx.r6.s32, 4, ctx.xer);
	// blt cr6,0x8259299c
	if (ctx.cr6.lt) goto loc_8259299C;
	// fadd f13,f31,f0
	ctx.f13.f64 = ctx.f31.f64 + ctx.f0.f64;
	// addi r11,r6,-4
	ctx.r11.s64 = ctx.r6.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// fctiwz f12,f13
	ctx.f12.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f12.u64);
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_82592968:
	// lwz r7,32(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// addi r8,r10,12
	ctx.r8.s64 = ctx.r10.s64 + 12;
	// stwx r9,r10,r7
	REX_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u32);
	// lwz r7,32(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// add r3,r10,r7
	ctx.r3.u64 = ctx.r10.u64 + ctx.r7.u64;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// lwz r7,32(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stw r9,-4(r7)
	REX_STORE_U32(ctx.r7.u32 + -4, ctx.r9.u32);
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// stwx r9,r8,r3
	REX_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r9.u32);
	// bdnz 0x82592968
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82592968;
loc_8259299C:
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x825929d4
	if (!ctx.cr6.lt) goto loc_825929D4;
	// fadd f13,f31,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = ctx.f31.f64 + ctx.f0.f64;
	// subf r9,r11,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// fctiwz f12,f13
	ctx.f12.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f12.u64);
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_825929C4:
	// lwz r8,32(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// stwx r9,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x825929c4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825929C4;
loc_825929D4:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// extsw r9,r10
	ctx.r9.s64 = ctx.r10.s32;
	// std r9,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r9.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f12,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f13,f12
	ctx.f13.f64 = f64(f32(ctx.f12.f64));
	// fcmpu cr6,f30,f13
	ctx.cr6.Compare(ctx.f30.f64, ctx.f13.f64);
	// bgt cr6,0x825929f8
	if (ctx.cr6.gt) goto loc_825929F8;
	// fmr f13,f30
	ctx.f13.f64 = ctx.f30.f64;
loc_825929F8:
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f13.u64);
	// lwz r6,108(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x82592b5c
	if (!ctx.cr6.lt) goto loc_82592B5C;
	// subf r10,r11,r6
	ctx.r10.u64 = ctx.r6.u64 - ctx.r11.u64;
	// cmpwi cr6,r10,4
	ctx.cr6.Compare<i32>(ctx.r10.s32, 4, ctx.xer);
	// blt cr6,0x82592b0c
	if (ctx.cr6.lt) goto loc_82592B0C;
	// subf r10,r11,r6
	ctx.r10.u64 = ctx.r6.u64 - ctx.r11.u64;
	// fdivs f13,f9,f10
	ctx.f13.f64 = f64(f32(ctx.f9.f64 / ctx.f10.f64));
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// rlwinm r8,r8,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_82592A38:
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// lwz r7,32(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// addi r3,r10,-1
	ctx.r3.s64 = ctx.r10.s64 + -1;
	// std r8,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r8.u64);
	// addi r30,r10,1
	ctx.r30.s64 = ctx.r10.s64 + 1;
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// std r3,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r3.u64);
	// extsw r3,r30
	ctx.r3.s64 = ctx.r30.s32;
	// std r8,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r8.u64);
	// addi r8,r9,12
	ctx.r8.s64 = ctx.r9.s64 + 12;
	// std r3,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lfd f12,104(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f11,f12
	ctx.fpscr.DisableFlushMode();
	ctx.f11.f64 = f64(ctx.f12.s64);
	// lfd f7,88(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// lfd f8,96(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// lfd f4,80(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f6,f8
	ctx.f6.f64 = f64(ctx.f8.s64);
	// fcfid f3,f4
	ctx.f3.f64 = f64(ctx.f4.s64);
	// frsp f2,f11
	ctx.f2.f64 = f64(f32(ctx.f11.f64));
	// frsp f12,f5
	ctx.f12.f64 = f64(f32(ctx.f5.f64));
	// frsp f1,f6
	ctx.f1.f64 = f64(f32(ctx.f6.f64));
	// frsp f11,f3
	ctx.f11.f64 = f64(f32(ctx.f3.f64));
	// fsubs f8,f2,f30
	ctx.f8.f64 = f64(f32(ctx.f2.f64 - ctx.f30.f64));
	// fsubs f6,f12,f30
	ctx.f6.f64 = f64(f32(ctx.f12.f64 - ctx.f30.f64));
	// fsubs f7,f1,f30
	ctx.f7.f64 = f64(f32(ctx.f1.f64 - ctx.f30.f64));
	// fsubs f5,f11,f30
	ctx.f5.f64 = f64(f32(ctx.f11.f64 - ctx.f30.f64));
	// fnmsubs f4,f8,f13,f31
	ctx.f4.f64 = f64(f32(-std::fma(ctx.f8.f64, ctx.f13.f64, -ctx.f31.f64)));
	// fnmsubs f2,f6,f13,f31
	ctx.f2.f64 = f64(f32(-std::fma(ctx.f6.f64, ctx.f13.f64, -ctx.f31.f64)));
	// fnmsubs f3,f7,f13,f31
	ctx.f3.f64 = f64(f32(-std::fma(ctx.f7.f64, ctx.f13.f64, -ctx.f31.f64)));
	// fnmsubs f1,f5,f13,f31
	ctx.f1.f64 = f64(f32(-std::fma(ctx.f5.f64, ctx.f13.f64, -ctx.f31.f64)));
	// fadd f12,f4,f0
	ctx.f12.f64 = ctx.f4.f64 + ctx.f0.f64;
	// fadd f8,f2,f0
	ctx.f8.f64 = ctx.f2.f64 + ctx.f0.f64;
	// fadd f11,f3,f0
	ctx.f11.f64 = ctx.f3.f64 + ctx.f0.f64;
	// fadd f7,f1,f0
	ctx.f7.f64 = ctx.f1.f64 + ctx.f0.f64;
	// fctiwz f6,f12
	ctx.f6.s64 = std::isnan(ctx.f12.f64) ? i64(INT_MIN) : (ctx.f12.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfiwx f6,r9,r7
	REX_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.f6.u32);
	// lwz r7,32(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// fctiwz f5,f8
	ctx.f5.s64 = std::isnan(ctx.f8.f64) ? i64(INT_MIN) : (ctx.f8.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfiwx f5,r7,r4
	REX_STORE_U32(ctx.r7.u32 + ctx.r4.u32, ctx.f5.u32);
	// lwz r7,32(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// add r3,r8,r7
	ctx.r3.u64 = ctx.r8.u64 + ctx.r7.u64;
	// fctiwz f4,f11
	ctx.f4.s64 = std::isnan(ctx.f11.f64) ? i64(INT_MIN) : (ctx.f11.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfiwx f4,r3,r5
	REX_STORE_U32(ctx.r3.u32 + ctx.r5.u32, ctx.f4.u32);
	// lwz r7,32(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// fctiwz f3,f7
	ctx.f3.s64 = std::isnan(ctx.f7.f64) ? i64(INT_MIN) : (ctx.f7.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f7.f64));
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// stfiwx f3,r8,r7
	REX_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.f3.u32);
	// bdnz 0x82592a38
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82592A38;
loc_82592B0C:
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x82592b5c
	if (!ctx.cr6.lt) goto loc_82592B5C;
	// subf r9,r11,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r11.u64;
	// fdivs f13,f9,f10
	ctx.f13.f64 = f64(f32(ctx.f9.f64 / ctx.f10.f64));
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_82592B24:
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// lwz r8,32(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// std r9,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r9.u64);
	// lfd f12,104(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f11,f12
	ctx.fpscr.DisableFlushMode();
	ctx.f11.f64 = f64(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = f64(f32(ctx.f11.f64));
	// fsubs f9,f10,f30
	ctx.f9.f64 = f64(f32(ctx.f10.f64 - ctx.f30.f64));
	// fnmsubs f8,f9,f13,f31
	ctx.f8.f64 = f64(f32(-std::fma(ctx.f9.f64, ctx.f13.f64, -ctx.f31.f64)));
	// fadd f7,f8,f0
	ctx.f7.f64 = ctx.f8.f64 + ctx.f0.f64;
	// fctiwz f6,f7
	ctx.f6.s64 = std::isnan(ctx.f7.f64) ? i64(INT_MIN) : (ctx.f7.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f7.f64));
	// stfiwx f6,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.f6.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82592b24
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82592B24;
loc_82592B5C:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82592b98
	if (!ctx.cr6.lt) goto loc_82592B98;
	// fadd f0,f31,f0
	ctx.f0.f64 = ctx.f31.f64 + ctx.f0.f64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// fctiwz f13,f0
	ctx.f13.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.f13.u64);
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
loc_82592B7C:
	// lwz r8,32(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r9,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r7,4(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r11,r7
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x82592b7c
	if (ctx.cr6.lt) goto loc_82592B7C;
loc_82592B98:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f29,-48(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f30,-40(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825EB790) {
	REX_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825eb7ac
	if (ctx.cr6.eq) goto loc_825EB7AC;
	// cmplwi cr6,r9,3
	ctx.cr6.Compare<u32>(ctx.r9.u32, 3, ctx.xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// bne cr6,0x825eb7b0
	if (!ctx.cr6.eq) goto loc_825EB7B0;
loc_825EB7AC:
	// li r6,1
	ctx.r6.s64 = 1;
loc_825EB7B0:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,12849
	ctx.r10.s64 = 842072064;
	// lis r8,12338
	ctx.r8.s64 = 808583168;
	// ori r10,r10,22105
	ctx.r10.u64 = ctx.r10.u64 | 22105;
	// lis r7,22101
	ctx.r7.s64 = 1448411136;
	// ori r8,r8,13385
	ctx.r8.u64 = ctx.r8.u64 | 13385;
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// ori r7,r7,22857
	ctx.r7.u64 = ctx.r7.u64 | 22857;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x825eb858
	if (ctx.cr6.gt) goto loc_825EB858;
	// beq cr6,0x825eb878
	if (ctx.cr6.eq) goto loc_825EB878;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x825eb878
	if (ctx.cr6.eq) goto loc_825EB878;
	// lis r10,12593
	ctx.r10.s64 = 825294848;
	// ori r7,r10,13392
	ctx.r7.u64 = ctx.r10.u64 | 13392;
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x825eb870
	if (!ctx.cr6.eq) goto loc_825EB870;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// bne cr6,0x825eb880
	if (!ctx.cr6.eq) goto loc_825EB880;
	// lis r11,12889
	ctx.r11.s64 = 844693504;
	// ori r10,r11,21849
	ctx.r10.u64 = ctx.r11.u64 | 21849;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825eb820
	if (!ctx.cr6.eq) goto loc_825EB820;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r10,r11,-22032
	ctx.r10.s64 = ctx.r11.s64 + -22032;
	// stw r10,14664(r3)
	REX_STORE_U32(ctx.r3.u32 + 14664, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_825EB820:
	// lis r11,22101
	ctx.r11.s64 = 1448411136;
	// ori r10,r11,22857
	ctx.r10.u64 = ctx.r11.u64 | 22857;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x825eb838
	if (ctx.cr6.eq) goto loc_825EB838;
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x825eb880
	if (!ctx.cr6.eq) goto loc_825EB880;
loc_825EB838:
	// lwz r11,14620(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 14620);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x825eb880
	if (ctx.cr6.eq) goto loc_825EB880;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r10,r11,-12792
	ctx.r10.s64 = ctx.r11.s64 + -12792;
	// stw r10,14660(r3)
	REX_STORE_U32(ctx.r3.u32 + 14660, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_825EB858:
	// lis r5,12850
	ctx.r5.s64 = 842137600;
	// ori r4,r5,13392
	ctx.r4.u64 = ctx.r5.u64 | 13392;
	// cmplw cr6,r11,r4
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x825eb8f8
	if (ctx.cr6.eq) goto loc_825EB8F8;
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x825eb878
	if (ctx.cr6.eq) goto loc_825EB878;
loc_825EB870:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_825EB878:
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x825eb888
	if (ctx.cr6.eq) goto loc_825EB888;
loc_825EB880:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_825EB888:
	// lis r11,12889
	ctx.r11.s64 = 844693504;
	// ori r6,r11,21849
	ctx.r6.u64 = ctx.r11.u64 | 21849;
	// cmplw cr6,r9,r6
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r6.u32, ctx.xer);
	// bne cr6,0x825eb8cc
	if (!ctx.cr6.eq) goto loc_825EB8CC;
	// lwz r11,14620(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 14620);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x825eb8b8
	if (!ctx.cr6.eq) goto loc_825EB8B8;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r10,r11,-21704
	ctx.r10.s64 = ctx.r11.s64 + -21704;
	// stw r10,14664(r3)
	REX_STORE_U32(ctx.r3.u32 + 14664, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_825EB8B8:
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r10,r11,-19392
	ctx.r10.s64 = ctx.r11.s64 + -19392;
	// stw r10,14664(r3)
	REX_STORE_U32(ctx.r3.u32 + 14664, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_825EB8CC:
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x825eb8e4
	if (ctx.cr6.eq) goto loc_825EB8E4;
	// cmplw cr6,r9,r7
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x825eb8e4
	if (ctx.cr6.eq) goto loc_825EB8E4;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825eb880
	if (!ctx.cr6.eq) goto loc_825EB880;
loc_825EB8E4:
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r10,r11,-8616
	ctx.r10.s64 = ctx.r11.s64 + -8616;
	// stw r10,14660(r3)
	REX_STORE_U32(ctx.r3.u32 + 14660, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_825EB8F8:
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// bne cr6,0x825eb880
	if (!ctx.cr6.eq) goto loc_825EB880;
	// lis r11,12889
	ctx.r11.s64 = 844693504;
	// ori r8,r11,21849
	ctx.r8.u64 = ctx.r11.u64 | 21849;
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x825eb924
	if (!ctx.cr6.eq) goto loc_825EB924;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r10,r11,-20576
	ctx.r10.s64 = ctx.r11.s64 + -20576;
	// stw r10,14664(r3)
	REX_STORE_U32(ctx.r3.u32 + 14664, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_825EB924:
	// lis r11,12338
	ctx.r11.s64 = 808583168;
	// ori r8,r11,13385
	ctx.r8.u64 = ctx.r11.u64 | 13385;
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x825eb94c
	if (ctx.cr6.eq) goto loc_825EB94C;
	// lis r11,22101
	ctx.r11.s64 = 1448411136;
	// ori r8,r11,22857
	ctx.r8.u64 = ctx.r11.u64 | 22857;
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x825eb94c
	if (ctx.cr6.eq) goto loc_825EB94C;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825eb880
	if (!ctx.cr6.eq) goto loc_825EB880;
loc_825EB94C:
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r10,r11,-10344
	ctx.r10.s64 = ctx.r11.s64 + -10344;
	// stw r10,14660(r3)
	REX_STORE_U32(ctx.r3.u32 + 14660, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825F0990) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x825F0998;
	__savegprlr_14(ctx, base);
	// stwu r1,-960(r1)
	ea = -960 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1060(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1060);
	// mr r19,r9
	ctx.r19.u64 = ctx.r9.u64;
	// stw r9,1028(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 1028, ctx.r9.u32);
	// rlwinm r9,r8,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r11,r11,8
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// stw r4,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r4.u32);
	// rlwinm r30,r8,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r6,1004(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 1004, ctx.r6.u32);
	// mullw r29,r11,r19
	ctx.r29.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r19.s32);
	// vspltisb v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_set1_epi8(char(0x0)));
	// vspltish v12,2
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_set1_epi16(short(0x2)));
	// stw r5,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r5.u32);
	// vspltish v0,3
	simde_mm_store_si128((simde__m128i*)ctx.v0.s16, simde_mm_set1_epi16(short(0x3)));
	// add r31,r9,r4
	ctx.r31.u64 = ctx.r9.u64 + ctx.r4.u64;
	// add r30,r8,r30
	ctx.r30.u64 = ctx.r8.u64 + ctx.r30.u64;
	// add r3,r29,r3
	ctx.r3.u64 = ctx.r29.u64 + ctx.r3.u64;
	// stw r31,16(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 16, ctx.r31.u32);
	// add r26,r4,r8
	ctx.r26.u64 = ctx.r4.u64 + ctx.r8.u64;
	// rlwinm r9,r6,0,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFC0;
	// add r29,r5,r7
	ctx.r29.u64 = ctx.r5.u64 + ctx.r7.u64;
	// stw r26,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// rlwinm r20,r8,2,0,29
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r21,r30,r4
	ctx.r21.u64 = ctx.r30.u64 + ctx.r4.u64;
	// stw r29,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// stw r20,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r20.u32);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r23,1
	ctx.r23.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x825f0b28
	if (!ctx.cr6.gt) goto loc_825F0B28;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// addi r8,r3,1
	ctx.r8.s64 = ctx.r3.s64 + 1;
	// rlwinm r7,r9,26,6,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0x3FFFFFF;
	// addi r9,r5,32
	ctx.r9.s64 = ctx.r5.s64 + 32;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// mr r22,r11
	ctx.r22.u64 = ctx.r11.u64;
	// rlwinm r4,r7,4,0,27
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r30,r7,6,0,25
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r23,r4,1
	ctx.r23.s64 = ctx.r4.s64 + 1;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_825F0A48:
	// addi r7,r8,-1
	ctx.r7.s64 = ctx.r8.s64 + -1;
	// lvrx128 v63,r22,r8
	temp.u32 = ctx.r22.u32 + ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v62,r0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r27,r9,-32
	ctx.r27.s64 = ctx.r9.s64 + -32;
	// vor128 v9,v62,v63
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8)));
	// addi r24,r9,-16
	ctx.r24.s64 = ctx.r9.s64 + -16;
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// lvrx128 v61,r11,r7
	temp.u32 = ctx.r11.u32 + ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v60,r0,r7
	temp.u32 = ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vmrghb v10,v13,v9
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vor128 v11,v60,v61
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)ctx.v61.u8)));
	// vmrglb v9,v13,v9
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// addi r7,r9,16
	ctx.r7.s64 = ctx.r9.s64 + 16;
	// vaddshs v6,v10,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// vmrghb v8,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v5,v9,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vmrglb v7,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v2,v6,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// vaddshs v4,v8,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// vaddshs v3,v7,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vaddshs v1,v5,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vaddshs v31,v8,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// vaddshs v30,v4,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// vaddshs v29,v3,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vaddshs v28,v3,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vaddshs v27,v4,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// vaddshs v26,v30,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// vaddshs v25,v29,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v25.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vaddshs v24,v7,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vsrah v23,v28,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v28.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v22,v27,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v21,v26,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v26.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v21.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v20,v25,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v25.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v20.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v19,v24,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v24.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v18,v31,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vpkshus v9,v22,v23
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v23.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.s16), simde_mm_load_si128((simde__m128i*)ctx.v22.s16)));
	// vpkshus v10,v21,v20
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v20.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v20.s16), simde_mm_load_si128((simde__m128i*)ctx.v21.s16)));
	// vpkshus v8,v18,v19
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v19.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v19.s16), simde_mm_load_si128((simde__m128i*)ctx.v18.s16)));
	// vmrghb v7,v11,v9
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// vmrglb v11,v11,v9
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// vmrghb v9,v10,v8
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	// vmrglb v10,v10,v8
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	// vmrghb v17,v7,v9
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vmrglb v16,v7,v9
	simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vmrghb v15,v11,v10
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// vmrglb v14,v11,v10
	simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// stvlx v17,0,r27
	// stvrx v17,r27,r11
	ea = ctx.r27.u32;
	temp.u32 = ctx.r27.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorPair(REX_RAW_ADDR(ea), ea, REX_RAW_ADDR(temp.u32 & ~0xF), temp.u32, simde_mm_load_si128((simde__m128i*)ctx.v17.u8));
	// stvlx v16,0,r24
	// stvrx v16,r24,r11
	ea = ctx.r24.u32;
	temp.u32 = ctx.r24.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorPair(REX_RAW_ADDR(ea), ea, REX_RAW_ADDR(temp.u32 & ~0xF), temp.u32, simde_mm_load_si128((simde__m128i*)ctx.v16.u8));
	// stvlx v15,0,r9
	// stvrx v15,r9,r11
	ea = ctx.r9.u32;
	temp.u32 = ctx.r9.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorPair(REX_RAW_ADDR(ea), ea, REX_RAW_ADDR(temp.u32 & ~0xF), temp.u32, simde_mm_load_si128((simde__m128i*)ctx.v15.u8));
	// addi r9,r9,64
	ctx.r9.s64 = ctx.r9.s64 + 64;
	// stvlx v14,0,r7
	// stvrx v14,r7,r11
	ea = ctx.r7.u32;
	temp.u32 = ctx.r7.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorPair(REX_RAW_ADDR(ea), ea, REX_RAW_ADDR(temp.u32 & ~0xF), temp.u32, simde_mm_load_si128((simde__m128i*)ctx.v14.u8));
	// bdnz 0x825f0a48
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825F0A48;
loc_825F0B28:
	// cmpw cr6,r30,r6
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x825f0bac
	if (!ctx.cr6.lt) goto loc_825F0BAC;
	// subf r8,r30,r6
	ctx.r8.u64 = ctx.r6.u64 - ctx.r30.u64;
	// add r7,r23,r3
	ctx.r7.u64 = ctx.r23.u64 + ctx.r3.u64;
	// addi r9,r8,-1
	ctx.r9.s64 = ctx.r8.s64 + -1;
	// addi r24,r7,-1
	ctx.r24.s64 = ctx.r7.s64 + -1;
	// rlwinm r8,r9,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// add r9,r30,r5
	ctx.r9.u64 = ctx.r30.u64 + ctx.r5.u64;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r7,r30
	ctx.r30.u64 = ctx.r7.u64 + ctx.r30.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_825F0B5C:
	// lbzx r22,r4,r3
	ctx.r22.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r3.u32);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// lbzu r27,1(r24)
	ea = 1 + ctx.r24.u32;
	ctx.r27.u64 = REX_LOAD_U8(ea);
	ctx.r24.u32 = ea;
	// rotlwi r23,r22,1
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r22.u32, 1);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// rotlwi r27,r27,1
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r27.u32, 1);
	// add r23,r22,r23
	ctx.r23.u64 = ctx.r22.u64 + ctx.r23.u64;
	// stb r22,1(r9)
	REX_STORE_U8(ctx.r9.u32 + 1, ctx.r22.u8);
	// add r27,r7,r27
	ctx.r27.u64 = ctx.r7.u64 + ctx.r27.u64;
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// add r23,r23,r7
	ctx.r23.u64 = ctx.r23.u64 + ctx.r7.u64;
	// add r7,r7,r22
	ctx.r7.u64 = ctx.r7.u64 + ctx.r22.u64;
	// add r8,r27,r8
	ctx.r8.u64 = ctx.r27.u64 + ctx.r8.u64;
	// srawi r27,r23,2
	ctx.xer.ca = (ctx.r23.s32 < 0) & ((ctx.r23.u32 & 0x3) != 0);
	ctx.r27.s64 = ctx.r23.s32 >> 2;
	// srawi r7,r7,1
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 1;
	// srawi r8,r8,2
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// stb r27,2(r9)
	REX_STORE_U8(ctx.r9.u32 + 2, ctx.r27.u8);
	// stb r7,3(r9)
	REX_STORE_U8(ctx.r9.u32 + 3, ctx.r7.u8);
	// stbu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x825f0b5c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825F0B5C;
loc_825F0BAC:
	// lbzx r7,r4,r3
	ctx.r7.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r3.u32);
	// add r9,r30,r5
	ctx.r9.u64 = ctx.r30.u64 + ctx.r5.u64;
	// lwz r8,1044(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1044);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// add r22,r3,r19
	ctx.r22.u64 = ctx.r3.u64 + ctx.r19.u64;
	// cmpw cr6,r8,r10
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r10.s32, ctx.xer);
	// stw r22,56(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 56, ctx.r22.u32);
	// stbx r7,r30,r5
	REX_STORE_U8(ctx.r30.u32 + ctx.r5.u32, ctx.r7.u8);
	// stb r7,1(r9)
	REX_STORE_U8(ctx.r9.u32 + 1, ctx.r7.u8);
	// stb r7,2(r9)
	REX_STORE_U8(ctx.r9.u32 + 2, ctx.r7.u8);
	// stb r7,3(r9)
	REX_STORE_U8(ctx.r9.u32 + 3, ctx.r7.u8);
	// bge cr6,0x825f1988
	if (!ctx.cr6.lt) goto loc_825F1988;
	// subf r10,r8,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r8.u64;
	// subf r5,r31,r21
	ctx.r5.u64 = ctx.r21.u64 - ctx.r31.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r5,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r5.u32);
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// stw r9,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
loc_825F0BF8:
	// rlwinm r10,r6,0,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFC0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x825f14c8
	if (!ctx.cr6.gt) goto loc_825F14C8;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// add r9,r5,r31
	ctx.r9.u64 = ctx.r5.u64 + ctx.r31.u64;
	// rlwinm r10,r10,26,6,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x3FFFFFF;
	// subf r8,r29,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r29.u64;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// stw r8,76(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 76, ctx.r8.u32);
	// subf r7,r26,r9
	ctx.r7.u64 = ctx.r9.u64 - ctx.r26.u64;
	// rlwinm r3,r6,4,0,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r10,r31,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r31.u64;
	// stw r7,52(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 52, ctx.r7.u32);
	// addi r8,r3,1
	ctx.r8.s64 = ctx.r3.s64 + 1;
	// stw r3,36(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 36, ctx.r3.u32);
	// stw r10,64(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 64, ctx.r10.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r8,68(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 68, ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// addi r4,r22,1
	ctx.r4.s64 = ctx.r22.s64 + 1;
	// addi r7,r26,16
	ctx.r7.s64 = ctx.r26.s64 + 16;
	// addi r8,r29,48
	ctx.r8.s64 = ctx.r29.s64 + 48;
	// addi r10,r28,32
	ctx.r10.s64 = ctx.r28.s64 + 32;
	// subf r21,r28,r29
	ctx.r21.u64 = ctx.r29.u64 - ctx.r28.u64;
	// subf r20,r28,r25
	ctx.r20.u64 = ctx.r25.u64 - ctx.r28.u64;
	// subf r19,r28,r26
	ctx.r19.u64 = ctx.r26.u64 - ctx.r28.u64;
	// subf r18,r28,r31
	ctx.r18.u64 = ctx.r31.u64 - ctx.r28.u64;
	// subf r17,r28,r9
	ctx.r17.u64 = ctx.r9.u64 - ctx.r28.u64;
	// subf r16,r29,r25
	ctx.r16.u64 = ctx.r25.u64 - ctx.r29.u64;
	// subf r15,r29,r26
	ctx.r15.u64 = ctx.r26.u64 - ctx.r29.u64;
	// subf r14,r29,r31
	ctx.r14.u64 = ctx.r31.u64 - ctx.r29.u64;
	// rlwinm r27,r6,6,0,25
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 6) & 0xFFFFFFC0;
loc_825F0C84:
	// addi r3,r4,-1
	ctx.r3.s64 = ctx.r4.s64 + -1;
	// lvlx128 v59,r0,r4
	temp.u32 = ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v58,r11,r4
	temp.u32 = ctx.r11.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// li r9,16
	ctx.r9.s64 = 16;
	// vor128 v10,v59,v58
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)ctx.v58.u8)));
	// addi r30,r10,-32
	ctx.r30.s64 = ctx.r10.s64 + -32;
	// addi r24,r10,-16
	ctx.r24.s64 = ctx.r10.s64 + -16;
	// lvlx128 v57,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r23,r8,-48
	ctx.r23.s64 = ctx.r8.s64 + -48;
	// lvrx128 v56,r11,r10
	temp.u32 = ctx.r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v55,r0,r3
	temp.u32 = ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r6,r1,624
	ctx.r6.s64 = ctx.r1.s64 + 624;
	// lvrx128 v54,r11,r3
	temp.u32 = ctx.r11.u32 + ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vmrghb v8,v13,v10
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vor128 v11,v55,v54
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v55.u8), simde_mm_load_si128((simde__m128i*)ctx.v54.u8)));
	// vmrglb v7,v13,v10
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// addi r3,r10,16
	ctx.r3.s64 = ctx.r10.s64 + 16;
	// lvrx128 v53,r9,r30
	temp.u32 = ctx.r9.u32 + ctx.r30.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvrx128 v49,r9,r24
	temp.u32 = ctx.r9.u32 + ctx.r24.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v49.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v31,v57,v56
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)ctx.v56.u8)));
	// vaddshs v4,v8,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// lvlx128 v52,r0,r30
	temp.u32 = ctx.r30.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vmrghb v10,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v3,v7,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vmrglb v9,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// lvlx128 v51,r0,r24
	temp.u32 = ctx.r24.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v51.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v50,r11,r3
	temp.u32 = ctx.r11.u32 + ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v50.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// add r9,r21,r10
	ctx.r9.u64 = ctx.r21.u64 + ctx.r10.u64;
	// vaddshs v2,v4,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// lvlx128 v48,r0,r3
	temp.u32 = ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vaddshs v6,v10,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// addi r3,r8,-32
	ctx.r3.s64 = ctx.r8.s64 + -32;
	// vaddshs v5,v9,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vaddshs v1,v3,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vaddshs v30,v10,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// vaddshs v29,v6,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// vaddshs v28,v5,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vaddshs v26,v6,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vaddshs v27,v5,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// vaddshs v25,v29,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v25.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// vaddshs v24,v9,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vaddshs v23,v28,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v23.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vsrah v21,v26,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v26.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v21.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v22,v27,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v20,v25,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v25.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v20.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v18,v24,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v24.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v17,v30,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v19,v23,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v23.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vpkshus v9,v21,v22
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v22.s16), simde_mm_load_si128((simde__m128i*)ctx.v21.s16)));
	// vor128 v3,v52,v53
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v52.u8), simde_mm_load_si128((simde__m128i*)ctx.v53.u8)));
	// vor128 v1,v51,v49
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v51.u8), simde_mm_load_si128((simde__m128i*)ctx.v49.u8)));
	// vpkshus v8,v17,v18
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v18.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v17.s16)));
	// vor128 v30,v48,v50
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v48.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8)));
	// vpkshus v10,v20,v19
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v19.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v19.s16), simde_mm_load_si128((simde__m128i*)ctx.v20.s16)));
	// vmrghb v7,v11,v9
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// vmrglb v6,v11,v9
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// vmrghb v16,v13,v3
	simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrghb v9,v10,v8
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	// vmrglb v8,v10,v8
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	// vmrglb v15,v13,v3
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrghb v14,v13,v1
	simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrghb v11,v7,v9
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vmrglb v10,v7,v9
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vmrghb v9,v6,v8
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	// vmrglb v8,v6,v8
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	// vmrghb v7,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrghb v6,v13,v10
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrghb v4,v13,v9
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvlx v11,0,r23
	ea = ctx.r23.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v11.u8));
	// vmrglb v3,v13,v9
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvrx v11,r23,r11
	ea = ctx.r23.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v11.u8));
	// vmrglb v11,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvlx v10,0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v10.u8));
	// vmrglb v5,v13,v10
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v26,v7,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vmrghb v2,v13,v8
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrglb v29,v13,v8
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v24,v6,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// vaddshs v25,v11,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v25.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// stvrx v10,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v10.u8));
	// vmrglb v28,v13,v1
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvlx v9,r21,r10
	ea = ctx.r21.u32 + ctx.r10.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v9.u8));
	// vaddshs v10,v26,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// stvrx v9,r9,r11
	ea = ctx.r9.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v9.u8));
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// stvlx v8,0,r8
	ea = ctx.r8.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v8.u8));
	// vaddshs v9,v25,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// stvrx v8,r8,r11
	ea = ctx.r8.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v8.u8));
	// vor v1,v29,v29
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)ctx.v29.u8));
	// stvx128 v10,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v17,v26,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v17.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// vor v10,v16,v16
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v16.u8));
	// vmrghb v16,v13,v31
	simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v22,v4,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v22.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vmrglb v29,v13,v31
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v8,v24,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// stvx128 v9,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v31,v25,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// vor v9,v15,v15
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v15.u8));
	// vmrghb v15,v13,v30
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrglb v27,v13,v30
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vor128 v47,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v47.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// std r27,128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 128, ctx.r27.u64);
	// addi r27,r1,560
	ctx.r27.s64 = ctx.r1.s64 + 560;
	// vaddshs v13,v22,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v22.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// addi r9,r1,688
	ctx.r9.s64 = ctx.r1.s64 + 688;
	// vaddshs v30,v24,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// addi r6,r1,544
	ctx.r6.s64 = ctx.r1.s64 + 544;
	// vaddshs v19,v1,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v19.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v1.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// std r28,144(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 144, ctx.r28.u64);
	// vaddshs v23,v5,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v23.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// addi r28,r1,592
	ctx.r28.s64 = ctx.r1.s64 + 592;
	// stvx128 v13,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// stvx128 v30,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v20,v2,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v20.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// vaddshs v30,v19,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v19.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// stvx128 v8,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v8,v23,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// std r29,160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 160, ctx.r29.u64);
	// stvx128 v31,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r29,r1,528
	ctx.r29.s64 = ctx.r1.s64 + 528;
	// vaddshs v31,v20,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v20.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// std r22,120(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 120, ctx.r22.u64);
	// stvx128 v30,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v18,v10,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v18.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// lvx128 v45,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v45.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v21,v3,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v21.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// stvx128 v8,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,720
	ctx.r6.s64 = ctx.r1.s64 + 720;
	// addi r30,r1,608
	ctx.r30.s64 = ctx.r1.s64 + 608;
	// vor v8,v14,v14
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)ctx.v14.u8));
	// addi r22,r1,192
	ctx.r22.s64 = ctx.r1.s64 + 192;
	// stvx128 v17,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// std r21,168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 168, ctx.r21.u64);
	// addi r24,r1,576
	ctx.r24.s64 = ctx.r1.s64 + 576;
	// addi r23,r1,640
	ctx.r23.s64 = ctx.r1.s64 + 640;
	// vaddshs v17,v21,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v17.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v21.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// stvx128 v31,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v31,v28,v28
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_load_si128((simde__m128i*)ctx.v28.u8));
	// lvx128 v46,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v46.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,784
	ctx.r6.s64 = ctx.r1.s64 + 784;
	// vaddshs v28,v18,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// addi r21,r1,224
	ctx.r21.s64 = ctx.r1.s64 + 224;
	// vaddshs v14,v29,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v14.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v29.s16)));
	// std r14,24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 24, ctx.r14.u64);
	// vor v30,v16,v16
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_load_si128((simde__m128i*)ctx.v16.u8));
	// stvx128 v17,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v13,v27,v27
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.s16), simde_mm_load_si128((simde__m128i*)ctx.v27.s16)));
	// addi r14,r1,304
	ctx.r14.s64 = ctx.r1.s64 + 304;
	// stvx128 v28,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v28,v15,v15
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_load_si128((simde__m128i*)ctx.v15.u8));
	// stvx128 v14,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,288
	ctx.r9.s64 = ctx.r1.s64 + 288;
	// stvx128 v46,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v46.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v17,v9,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v17.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// stvx128 v45,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v45.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v16,v8,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v16.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// vaddshs v15,v31,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v15.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v31.s16), simde_mm_load_si128((simde__m128i*)ctx.v31.s16)));
	// stvx128 v13,r0,r21
	ea = (ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v14,v30,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v14.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v30.s16)));
	// lvx128 v44,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v44.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,368
	ctx.r6.s64 = ctx.r1.s64 + 368;
	// vor128 v43,v12,v12
	simde_mm_store_si128((simde__m128i*)ctx.v43.u8, simde_mm_load_si128((simde__m128i*)ctx.v12.u8));
	// addi r30,r1,368
	ctx.r30.s64 = ctx.r1.s64 + 368;
	// vaddshs v12,v16,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v16.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// vaddshs v13,v17,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// addi r24,r1,336
	ctx.r24.s64 = ctx.r1.s64 + 336;
	// vor128 v42,v8,v8
	simde_mm_store_si128((simde__m128i*)ctx.v42.u8, simde_mm_load_si128((simde__m128i*)ctx.v8.u8));
	// addi r23,r1,224
	ctx.r23.s64 = ctx.r1.s64 + 224;
	// vaddshs v8,v15,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v15.s16), simde_mm_load_si128((simde__m128i*)ctx.v31.s16)));
	// stvx128 v44,r0,r14
	ea = (ctx.r14.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v44.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v12,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,288
	ctx.r6.s64 = ctx.r1.s64 + 288;
	// stvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor128 v38,v10,v10
	simde_mm_store_si128((simde__m128i*)ctx.v38.u8, simde_mm_load_si128((simde__m128i*)ctx.v10.u8));
	// lvx128 v13,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,304
	ctx.r9.s64 = ctx.r1.s64 + 304;
	// stvx128 v8,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor128 v39,v27,v27
	simde_mm_store_si128((simde__m128i*)ctx.v39.u8, simde_mm_load_si128((simde__m128i*)ctx.v27.u8));
	// lvx128 v12,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor128 v40,v31,v31
	simde_mm_store_si128((simde__m128i*)ctx.v40.u8, simde_mm_load_si128((simde__m128i*)ctx.v31.u8));
	// lvx128 v10,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r29,r1,256
	ctx.r29.s64 = ctx.r1.s64 + 256;
	// lvx128 v8,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,256
	ctx.r30.s64 = ctx.r1.s64 + 256;
	// vaddshs v8,v8,v27
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v27.s16)));
	// lvx128 v27,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,400
	ctx.r9.s64 = ctx.r1.s64 + 400;
	// vaddshs v31,v28,v28
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v28.s16)));
	// addi r24,r1,400
	ctx.r24.s64 = ctx.r1.s64 + 400;
	// stvx128 v8,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v31,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,416
	ctx.r30.s64 = ctx.r1.s64 + 416;
	// addi r27,r1,448
	ctx.r27.s64 = ctx.r1.s64 + 448;
	// vaddshs v8,v18,v27
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v27.s16)));
	// vaddshs v13,v16,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v16.s16), simde_mm_load_si128((simde__m128i*)ctx.v13.s16)));
	// addi r6,r1,448
	ctx.r6.s64 = ctx.r1.s64 + 448;
	// addi r21,r1,416
	ctx.r21.s64 = ctx.r1.s64 + 416;
	// stvx128 v8,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// vor128 v41,v30,v30
	simde_mm_store_si128((simde__m128i*)ctx.v41.u8, simde_mm_load_si128((simde__m128i*)ctx.v30.u8));
	// addi r23,r1,272
	ctx.r23.s64 = ctx.r1.s64 + 272;
	// vaddshs v30,v14,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v14.s16), simde_mm_load_si128((simde__m128i*)ctx.v30.s16)));
	// stvx128 v13,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r24,r1,320
	ctx.r24.s64 = ctx.r1.s64 + 320;
	// addi r22,r1,320
	ctx.r22.s64 = ctx.r1.s64 + 320;
	// vaddshs v10,v17,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// vaddshs v12,v15,v12
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v15.s16), simde_mm_load_si128((simde__m128i*)ctx.v12.s16)));
	// addi r28,r1,496
	ctx.r28.s64 = ctx.r1.s64 + 496;
	// stvx128 v30,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// lvx128 v31,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r23,r1,192
	ctx.r23.s64 = ctx.r1.s64 + 192;
	// vor128 v37,v9,v9
	simde_mm_store_si128((simde__m128i*)ctx.v37.u8, simde_mm_load_si128((simde__m128i*)ctx.v9.u8));
	// lvx128 v27,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v12,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,464
	ctx.r9.s64 = ctx.r1.s64 + 464;
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// lvx128 v30,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v10,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lvx128 v10,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r22,r1,192
	ctx.r22.s64 = ctx.r1.s64 + 192;
	// lvx128 v9,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,464
	ctx.r30.s64 = ctx.r1.s64 + 464;
	// vaddshs v9,v9,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v29.s16)));
	// lvx128 v13,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor128 v36,v29,v29
	simde_mm_store_si128((simde__m128i*)ctx.v36.u8, simde_mm_load_si128((simde__m128i*)ctx.v29.u8));
	// addi r24,r1,480
	ctx.r24.s64 = ctx.r1.s64 + 480;
	// vor128 v35,v24,v24
	simde_mm_store_si128((simde__m128i*)ctx.v35.u8, simde_mm_load_si128((simde__m128i*)ctx.v24.u8));
	// addi r29,r1,352
	ctx.r29.s64 = ctx.r1.s64 + 352;
	// vor128 v34,v26,v26
	simde_mm_store_si128((simde__m128i*)ctx.v34.u8, simde_mm_load_si128((simde__m128i*)ctx.v26.u8));
	// addi r28,r1,432
	ctx.r28.s64 = ctx.r1.s64 + 432;
	// lvx128 v29,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v24,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r27,r1,384
	ctx.r27.s64 = ctx.r1.s64 + 384;
	// lvx128 v26,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v9,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v8,r0,r21
	ea = (ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v9,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v17,v17,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v17.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v13.s16)));
	// vaddshs v9,v29,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// addi r9,r1,480
	ctx.r9.s64 = ctx.r1.s64 + 480;
	// vaddshs v18,v18,v12
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v18.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v12.s16)));
	// addi r6,r1,352
	ctx.r6.s64 = ctx.r1.s64 + 352;
	// vaddshs v16,v16,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v16.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v16.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// vaddshs v15,v15,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v15.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v15.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// addi r30,r1,512
	ctx.r30.s64 = ctx.r1.s64 + 512;
	// stvx128 v9,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v11,v17,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v11.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v7,v18,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// addi r29,r1,640
	ctx.r29.s64 = ctx.r1.s64 + 640;
	// vaddshs v31,v14,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v14.s16), simde_mm_load_si128((simde__m128i*)ctx.v31.s16)));
	// addi r23,r1,576
	ctx.r23.s64 = ctx.r1.s64 + 576;
	// vaddshs v9,v30,v28
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v28.s16)));
	// lvx128 v18,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v6,v16,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v16.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// vsrah v16,v7,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v16.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// lvx128 v7,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v31,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsrah v17,v11,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vaddshs v5,v15,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v15.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// lvx128 v15,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v9,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r28,r1,432
	ctx.r28.s64 = ctx.r1.s64 + 432;
	// addi r9,r1,256
	ctx.r9.s64 = ctx.r1.s64 + 256;
	// vaddshs v30,v24,v27
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.s16), simde_mm_load_si128((simde__m128i*)ctx.v27.s16)));
	// addi r6,r1,256
	ctx.r6.s64 = ctx.r1.s64 + 256;
	// vpkshus128 v33,v16,v17
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v17.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v33.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v16.s16)));
	// lvx128 v17,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r9,32(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 32, ctx.r9.u32);
	// lwz r29,32(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 32);
	// addi r24,r1,608
	ctx.r24.s64 = ctx.r1.s64 + 608;
	// lvx128 v12,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r6,32(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 32, ctx.r6.u32);
	// lwz r28,32(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 32);
	// vaddshs v11,v14,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v11.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v14.s16), simde_mm_load_si128((simde__m128i*)ctx.v15.s16)));
	// lvx128 v16,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,672
	ctx.r30.s64 = ctx.r1.s64 + 672;
	// lvx128 v15,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r24,r1,496
	ctx.r24.s64 = ctx.r1.s64 + 496;
	// stvx128 v30,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r27,r1,384
	ctx.r27.s64 = ctx.r1.s64 + 384;
	// lvx128 v13,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// subf r9,r31,r25
	ctx.r9.u64 = ctx.r25.u64 - ctx.r31.u64;
	// addi r29,r1,448
	ctx.r29.s64 = ctx.r1.s64 + 448;
	// vaddshs v7,v26,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// lvx128 v10,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v4,v11,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// lvx128 v14,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// lvx128 v9,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r23,r1,624
	ctx.r23.s64 = ctx.r1.s64 + 624;
	// lvx128 v31,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v7,v7,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// lvx128 v11,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r6,r9,r5
	ctx.r6.u64 = ctx.r9.u64 + ctx.r5.u64;
	// vaddshs v10,v10,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// addi r30,r1,688
	ctx.r30.s64 = ctx.r1.s64 + 688;
	// lvx128 v8,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsrah v5,v5,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvlx128 v33,r9,r5
	ea = ctx.r9.u32 + ctx.r5.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v33.u8));
	// subf r9,r26,r25
	ctx.r9.u64 = ctx.r25.u64 - ctx.r26.u64;
	// lvx128 v3,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r29,r1,768
	ctx.r29.s64 = ctx.r1.s64 + 768;
	// lvx128 v9,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsrah v6,v6,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v7,v7,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvx128 v3,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v3,v13,v12
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v12.s16)));
	// stvrx128 v33,r6,r11
	ea = ctx.r6.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v33.u8));
	// subf r6,r26,r31
	ctx.r6.u64 = ctx.r31.u64 - ctx.r26.u64;
	// lvx128 v13,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r3,r9,r7
	ctx.r3.u64 = ctx.r9.u64 + ctx.r7.u64;
	// vaddshs v12,v8,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// lvx128 v8,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r24,r6,r7
	ctx.r24.u64 = ctx.r6.u64 + ctx.r7.u64;
	// stw r3,20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// vpkshus128 v32,v6,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v32.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// addi r30,r1,736
	ctx.r30.s64 = ctx.r1.s64 + 736;
	// lvx128 v6,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v11,v11,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v11.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.s16), simde_mm_load_si128((simde__m128i*)ctx.v31.s16)));
	// vaddshs v2,v12,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v12.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// addi r23,r1,352
	ctx.r23.s64 = ctx.r1.s64 + 352;
	// vaddshs v12,v6,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// addi r28,r1,384
	ctx.r28.s64 = ctx.r1.s64 + 384;
	// vaddshs v1,v10,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// addi r22,r1,288
	ctx.r22.s64 = ctx.r1.s64 + 288;
	// stvx128 v11,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r29,r1,480
	ctx.r29.s64 = ctx.r1.s64 + 480;
	// lvx128 v10,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsrah v10,v10,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v12,v12,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v12.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// addi r30,r1,416
	ctx.r30.s64 = ctx.r1.s64 + 416;
	// addi r27,r1,592
	ctx.r27.s64 = ctx.r1.s64 + 592;
	// vsrah v1,v1,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v2,v2,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// lvx128 v9,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v11,v23,v18
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v18.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v11.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.s16), simde_mm_load_si128((simde__m128i*)ctx.v18.s16)));
	// addi r21,r1,656
	ctx.r21.s64 = ctx.r1.s64 + 656;
	// vpkshus128 v61,v12,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v12.s16)));
	// lvx128 v12,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r23,r1,304
	ctx.r23.s64 = ctx.r1.s64 + 304;
	// vaddshs v18,v13,v18
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v18.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v18.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v18.s16)));
	// vaddshs v5,v20,v14
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v14.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v20.s16), simde_mm_load_si128((simde__m128i*)ctx.v14.s16)));
	// lvx128 v13,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r28,r1,560
	ctx.r28.s64 = ctx.r1.s64 + 560;
	// vaddshs v14,v3,v14
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v14.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v14.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v14.s16)));
	// lvx128 v3,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v13,v13,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// lvx128 v10,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpkshus128 v62,v2,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v1.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// addi r22,r1,704
	ctx.r22.s64 = ctx.r1.s64 + 704;
	// lvx128 v2,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,528
	ctx.r30.s64 = ctx.r1.s64 + 528;
	// lvx128 v1,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r29,r1,336
	ctx.r29.s64 = ctx.r1.s64 + 336;
	// stvx128 v1,r0,r21
	ea = (ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r27,r1,368
	ctx.r27.s64 = ctx.r1.s64 + 368;
	// vsrah v4,v4,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v4.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stw r24,40(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 40, ctx.r24.u32);
	// lvx128 v1,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r24,20(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// addi r28,r1,272
	ctx.r28.s64 = ctx.r1.s64 + 272;
	// vsrah v18,v18,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v18.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvx128 v3,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsrah v13,v13,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v13.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// lvx128 v3,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v31,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,400
	ctx.r30.s64 = ctx.r1.s64 + 400;
	// addi r23,r1,432
	ctx.r23.s64 = ctx.r1.s64 + 432;
	// lvx128 v30,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r29,r1,464
	ctx.r29.s64 = ctx.r1.s64 + 464;
	// vpkshus128 v63,v4,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// stvlx128 v32,r9,r7
	ea = ctx.r9.u32 + ctx.r7.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v32.u8));
	// vaddshs v7,v22,v16
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v16.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v22.s16), simde_mm_load_si128((simde__m128i*)ctx.v16.s16)));
	// stvrx128 v32,r24,r11
	ea = ctx.r24.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v32.u8));
	// vpkshus128 v60,v13,v18
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v18.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v13.s16)));
	// vaddshs v16,v10,v16
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v16.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v16.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v16.s16)));
	// lvx128 v10,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r0,r21
	ea = (ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v6,v21,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v21.s16), simde_mm_load_si128((simde__m128i*)ctx.v15.s16)));
	// vaddshs v15,v12,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v15.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v12.s16), simde_mm_load_si128((simde__m128i*)ctx.v15.s16)));
	// lvx128 v18,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v4,v19,v17
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v17.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v19.s16), simde_mm_load_si128((simde__m128i*)ctx.v17.s16)));
	// addi r3,r7,-16
	ctx.r3.s64 = ctx.r7.s64 + -16;
	// vsrah v16,v16,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v16.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v16.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// add r9,r20,r10
	ctx.r9.u64 = ctx.r20.u64 + ctx.r10.u64;
	// vaddshs v17,v9,v17
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v17.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v17.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v17.s16)));
	// vsrah v15,v15,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v15.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vaddshs v18,v18,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v18.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// lvx128 v12,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpkshus128 v59,v16,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v15.s16), simde_mm_load_si128((simde__m128i*)ctx.v16.s16)));
	// lvx128 v15,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v13,v13,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// vaddshs v9,v31,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v31.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v8,v30,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vaddshs v16,v10,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v16.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vaddshs v12,v12,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v12.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// lvx128 v10,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsrah v17,v17,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v17.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvlx128 v63,r20,r10
	ea = ctx.r20.u32 + ctx.r10.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v63.u8));
	// vsrah v14,v14,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v14.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v14.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvrx128 v63,r9,r11
	ea = ctx.r9.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v63.u8));
	// add r9,r16,r8
	ctx.r9.u64 = ctx.r16.u64 + ctx.r8.u64;
	// stvlx128 v62,r16,r8
	ea = ctx.r16.u32 + ctx.r8.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v62.u8));
	// vsrah v18,v18,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v18.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v13,v13,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v13.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// add r30,r10,r17
	ctx.r30.u64 = ctx.r10.u64 + ctx.r17.u64;
	// vpkshus128 v58,v14,v17
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v17.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v14.s16)));
	// vsrah v9,v9,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v8,v8,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v8.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stw r30,48(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 48, ctx.r30.u32);
	// stvrx128 v62,r9,r11
	ea = ctx.r9.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v62.u8));
	// add r9,r19,r10
	ctx.r9.u64 = ctx.r19.u64 + ctx.r10.u64;
	// stvlx128 v61,r0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v61.u8));
	// vpkshus128 v57,v13,v18
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v18.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v13.s16)));
	// stvrx128 v61,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v61.u8));
	// lwz r3,52(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 52);
	// stvlx128 v60,r0,r7
	ea = ctx.r7.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v60.u8));
	// vpkshus128 v56,v8,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// stvrx128 v60,r7,r11
	ea = ctx.r7.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v60.u8));
	// vaddshs v10,v10,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// stvlx128 v59,r19,r10
	ea = ctx.r19.u32 + ctx.r10.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v59.u8));
	// add r3,r7,r3
	ctx.r3.u64 = ctx.r7.u64 + ctx.r3.u64;
	// stvrx128 v59,r9,r11
	ea = ctx.r9.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v59.u8));
	// add r9,r15,r8
	ctx.r9.u64 = ctx.r15.u64 + ctx.r8.u64;
	// stvlx128 v58,r15,r8
	ea = ctx.r15.u32 + ctx.r8.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v58.u8));
	// vaddshs v15,v15,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v15.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v15.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// stw r3,20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// vsrah v10,v10,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v16,v16,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v16.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v16.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// lwz r30,40(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 40);
	// vor128 v26,v34,v34
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_load_si128((simde__m128i*)ctx.v34.u8));
	// ld r14,24(r1)
	ctx.r14.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 24);
	// stvrx128 v58,r9,r11
	ea = ctx.r9.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v58.u8));
	// lwz r9,76(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 76);
	// stvlx128 v57,r0,r5
	ea = ctx.r5.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v57.u8));
	// vsrah v15,v15,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v15.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvrx128 v57,r5,r11
	ea = ctx.r5.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v57.u8));
	// add r3,r8,r9
	ctx.r3.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stvlx128 v56,r6,r7
	ea = ctx.r6.u32 + ctx.r7.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v56.u8));
	// lwz r6,64(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 64);
	// vsrah v12,v12,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v12.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stw r3,32(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 32, ctx.r3.u32);
	// vpkshus128 v55,v16,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v16.s16)));
	// vor128 v24,v35,v35
	simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_load_si128((simde__m128i*)ctx.v35.u8));
	// add r3,r6,r5
	ctx.r3.u64 = ctx.r6.u64 + ctx.r5.u64;
	// vaddshs v14,v25,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v14.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// vaddshs v3,v26,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// stvrx128 v56,r30,r11
	ea = ctx.r30.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v56.u8));
	// vor128 v9,v37,v37
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v37.u8));
	// vpkshus128 v54,v12,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v15.s16), simde_mm_load_si128((simde__m128i*)ctx.v12.s16)));
	// vor128 v10,v38,v38
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v38.u8));
	// stw r3,40(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 40, ctx.r3.u32);
	// add r3,r18,r10
	ctx.r3.u64 = ctx.r18.u64 + ctx.r10.u64;
	// vaddshs v2,v23,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v1,v24,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// lwz r24,52(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 52);
	// vaddshs v26,v21,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v21.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// stvlx128 v55,r18,r10
	ea = ctx.r18.u32 + ctx.r10.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v55.u8));
	// vaddshs v25,v22,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v25.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v22.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// vaddshs v24,v9,v14
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v14.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v14.s16)));
	// vaddshs v23,v10,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v23.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// stvrx128 v55,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v55.u8));
	// vor128 v31,v40,v40
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_load_si128((simde__m128i*)ctx.v40.u8));
	// add r3,r14,r8
	ctx.r3.u64 = ctx.r14.u64 + ctx.r8.u64;
	// vor128 v8,v42,v42
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)ctx.v42.u8));
	// stvlx128 v54,r14,r8
	ea = ctx.r14.u32 + ctx.r8.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v54.u8));
	// vor128 v29,v36,v36
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_load_si128((simde__m128i*)ctx.v36.u8));
	// vor128 v30,v41,v41
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_load_si128((simde__m128i*)ctx.v41.u8));
	// vaddshs v22,v19,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v22.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v19.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vaddshs v21,v20,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v21.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v20.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vaddshs v20,v31,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v20.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v31.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// vaddshs v19,v8,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v19.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vaddshs v18,v29,v26
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v26.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v18.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v26.s16)));
	// vaddshs v17,v30,v25
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v17.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v25.s16)));
	// vsrah v16,v24,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v24.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v16.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v15,v23,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v23.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vor128 v27,v39,v39
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_load_si128((simde__m128i*)ctx.v39.u8));
	// vpkshus128 v53,v15,v16
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v16.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v16.s16), simde_mm_load_si128((simde__m128i*)ctx.v15.s16)));
	// vaddshs v11,v28,v21
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v21.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v11.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v21.s16)));
	// lwz r29,40(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 40);
	// vsrah v10,v20,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v20.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvrx128 v54,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v54.u8));
	// vsrah v9,v19,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v19.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// lwz r3,20(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// vaddshs v14,v27,v22
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v14.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.s16), simde_mm_load_si128((simde__m128i*)ctx.v22.s16)));
	// lwz r30,48(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 48);
	// vsrah v8,v18,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v18.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v8.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// lwz r23,32(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 32);
	// vsrah v7,v17,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v17.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// ld r28,144(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 144);
	// vsrah v5,v11,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vpkshus128 v52,v9,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vsrah v6,v14,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v14.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvlx128 v53,r6,r5
	// stvrx128 v53,r29,r11
	ea = ctx.r6.u32 + ctx.r5.u32;
	temp.u32 = ctx.r29.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorPair(REX_RAW_ADDR(ea), ea, REX_RAW_ADDR(temp.u32 & ~0xF), temp.u32, simde_mm_load_si128((simde__m128i*)ctx.v53.u8));
	// ld r29,160(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 160);
	// vpkshus128 v51,v7,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v51.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// ld r27,128(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 128);
	// ld r22,120(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 120);
	// addi r5,r5,64
	ctx.r5.s64 = ctx.r5.s64 + 64;
	// vpkshus128 v50,v5,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v50.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// ld r21,168(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 168);
	// vor128 v13,v47,v47
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v47.u8));
	// stvlx128 v52,r7,r24
	ea = ctx.r7.u32 + ctx.r24.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v52.u8));
	// addi r7,r7,64
	ctx.r7.s64 = ctx.r7.s64 + 64;
	// stvrx128 v52,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v52.u8));
	// vor128 v12,v43,v43
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v43.u8));
	// stvlx128 v51,r10,r17
	ea = ctx.r10.u32 + ctx.r17.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v51.u8));
	// addi r10,r10,64
	ctx.r10.s64 = ctx.r10.s64 + 64;
	// stvrx128 v51,r30,r11
	ea = ctx.r30.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v51.u8));
	// stvlx128 v50,r8,r9
	ea = ctx.r8.u32 + ctx.r9.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v50.u8));
	// addi r8,r8,64
	ctx.r8.s64 = ctx.r8.s64 + 64;
	// stvrx128 v50,r23,r11
	ea = ctx.r23.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v50.u8));
	// bdnz 0x825f0c84
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825F0C84;
	// lwz r4,68(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 68);
	// lwz r20,104(r1)
	ctx.r20.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r7,36(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 36);
	// lwz r6,1004(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1004);
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
loc_825F14C8:
	// cmpw cr6,r27,r6
	ctx.cr6.Compare<i32>(ctx.r27.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x825f1878
	if (!ctx.cr6.lt) goto loc_825F1878;
	// subf r10,r27,r6
	ctx.r10.u64 = ctx.r6.u64 - ctx.r27.u64;
	// subf r3,r28,r25
	ctx.r3.u64 = ctx.r25.u64 - ctx.r28.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// add r6,r5,r31
	ctx.r6.u64 = ctx.r5.u64 + ctx.r31.u64;
	// stw r3,52(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 52, ctx.r3.u32);
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// subf r30,r28,r26
	ctx.r30.u64 = ctx.r26.u64 - ctx.r28.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r30,152(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, ctx.r30.u32);
	// subf r3,r28,r6
	ctx.r3.u64 = ctx.r6.u64 - ctx.r28.u64;
	// rlwinm r24,r10,2,0,29
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r30,r29,r25
	ctx.r30.u64 = ctx.r25.u64 - ctx.r29.u64;
	// stw r3,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r3.u32);
	// subf r3,r29,r31
	ctx.r3.u64 = ctx.r31.u64 - ctx.r29.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// subf r10,r28,r31
	ctx.r10.u64 = ctx.r31.u64 - ctx.r28.u64;
	// stw r30,48(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 48, ctx.r30.u32);
	// subf r30,r29,r6
	ctx.r30.u64 = ctx.r6.u64 - ctx.r29.u64;
	// stw r10,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// subf r10,r29,r26
	ctx.r10.u64 = ctx.r26.u64 - ctx.r29.u64;
	// stw r3,168(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, ctx.r3.u32);
	// subf r3,r25,r31
	ctx.r3.u64 = ctx.r31.u64 - ctx.r25.u64;
	// stw r10,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// subf r10,r25,r26
	ctx.r10.u64 = ctx.r26.u64 - ctx.r25.u64;
	// stw r30,76(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 76, ctx.r30.u32);
	// subf r30,r25,r6
	ctx.r30.u64 = ctx.r6.u64 - ctx.r25.u64;
	// stw r10,176(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 176, ctx.r10.u32);
	// subf r10,r31,r26
	ctx.r10.u64 = ctx.r26.u64 - ctx.r31.u64;
	// add r9,r27,r25
	ctx.r9.u64 = ctx.r27.u64 + ctx.r25.u64;
	// stw r3,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r3.u32);
	// add r8,r27,r29
	ctx.r8.u64 = ctx.r27.u64 + ctx.r29.u64;
	// stw r30,24(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 24, ctx.r30.u32);
	// add r5,r27,r28
	ctx.r5.u64 = ctx.r27.u64 + ctx.r28.u64;
	// stw r10,40(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 40, ctx.r10.u32);
	// add r4,r4,r22
	ctx.r4.u64 = ctx.r4.u64 + ctx.r22.u64;
	// subf r6,r31,r6
	ctx.r6.u64 = ctx.r6.u64 - ctx.r31.u64;
	// add r26,r24,r27
	ctx.r26.u64 = ctx.r24.u64 + ctx.r27.u64;
	// addi r3,r9,3
	ctx.r3.s64 = ctx.r9.s64 + 3;
	// stw r6,64(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 64, ctx.r6.u32);
	// add r30,r27,r31
	ctx.r30.u64 = ctx.r27.u64 + ctx.r31.u64;
	// stw r26,32(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 32, ctx.r26.u32);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// addi r9,r4,-1
	ctx.r9.s64 = ctx.r4.s64 + -1;
	// addi r10,r5,1
	ctx.r10.s64 = ctx.r5.s64 + 1;
	// subf r16,r28,r29
	ctx.r16.u64 = ctx.r29.u64 - ctx.r28.u64;
	// b 0x825f158c
	goto loc_825F158C;
loc_825F1588:
	// lwz r9,68(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 68);
loc_825F158C:
	// lbzx r15,r7,r22
	ctx.r15.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r22.u32);
	// addi r5,r7,1
	ctx.r5.s64 = ctx.r7.s64 + 1;
	// lbzu r7,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r7.u64 = REX_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// rotlwi r6,r15,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r15.u32, 1);
	// lbz r20,-1(r10)
	ctx.r20.u64 = REX_LOAD_U8(ctx.r10.u32 + -1);
	// stw r5,36(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// mr r31,r15
	ctx.r31.u64 = ctx.r15.u64;
	// add r6,r15,r6
	ctx.r6.u64 = ctx.r15.u64 + ctx.r6.u64;
	// lbz r18,0(r10)
	ctx.r18.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// rotlwi r5,r20,3
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r20.u32, 3);
	// lbz r17,1(r10)
	ctx.r17.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// stw r9,68(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 68, ctx.r9.u32);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// rotlwi r7,r7,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// lbz r14,2(r10)
	ctx.r14.u64 = REX_LOAD_U8(ctx.r10.u32 + 2);
	// add r4,r9,r6
	ctx.r4.u64 = ctx.r9.u64 + ctx.r6.u64;
	// lwz r28,48(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 48);
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lwz r27,40(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 40);
	// add r9,r9,r15
	ctx.r9.u64 = ctx.r9.u64 + ctx.r15.u64;
	// lwz r19,52(r1)
	ctx.r19.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 52);
	// srawi r4,r4,2
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x3) != 0);
	ctx.r4.s64 = ctx.r4.s32 >> 2;
	// stb r15,-2(r8)
	REX_STORE_U8(ctx.r8.u32 + -2, ctx.r15.u8);
	// srawi r24,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r24.s64 = ctx.r9.s32 >> 1;
	// stw r14,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r14.u32);
	// subf r9,r20,r5
	ctx.r9.u64 = ctx.r5.u64 - ctx.r20.u64;
	// stw r28,44(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 44, ctx.r28.u32);
	// add r26,r7,r15
	ctx.r26.u64 = ctx.r7.u64 + ctx.r15.u64;
	// stw r27,72(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 72, ctx.r27.u32);
	// add r9,r9,r15
	ctx.r9.u64 = ctx.r9.u64 + ctx.r15.u64;
	// rotlwi r25,r18,3
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r18.u32, 3);
	// stw r9,20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 20, ctx.r9.u32);
	// clrlwi r7,r4,16
	ctx.r7.u64 = ctx.r4.u32 & 0xFFFF;
	// srawi r4,r26,2
	ctx.xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x3) != 0);
	ctx.r4.s64 = ctx.r26.s32 >> 2;
	// rotlwi r23,r17,3
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r17.u32, 3);
	// stbx r7,r10,r16
	REX_STORE_U8(ctx.r10.u32 + ctx.r16.u32, ctx.r7.u8);
	// subf r26,r18,r25
	ctx.r26.u64 = ctx.r25.u64 - ctx.r18.u64;
	// clrlwi r5,r24,16
	ctx.r5.u64 = ctx.r24.u32 & 0xFFFF;
	// rotlwi r25,r20,2
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r20.u32, 2);
	// subf r24,r17,r23
	ctx.r24.u64 = ctx.r23.u64 - ctx.r17.u64;
	// stb r5,0(r8)
	REX_STORE_U8(ctx.r8.u32 + 0, ctx.r5.u8);
	// mr r21,r14
	ctx.r21.u64 = ctx.r14.u64;
	// add r21,r26,r7
	ctx.r21.u64 = ctx.r26.u64 + ctx.r7.u64;
	// add r26,r20,r25
	ctx.r26.u64 = ctx.r20.u64 + ctx.r25.u64;
	// add r25,r24,r5
	ctx.r25.u64 = ctx.r24.u64 + ctx.r5.u64;
	// rlwinm r23,r7,1,15,30
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1FFFE;
	// clrlwi r4,r4,16
	ctx.r4.u64 = ctx.r4.u32 & 0xFFFF;
	// rotlwi r22,r14,3
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r14.u32, 3);
	// stb r4,1(r8)
	REX_STORE_U8(ctx.r8.u32 + 1, ctx.r4.u8);
	// add r6,r26,r6
	ctx.r6.u64 = ctx.r26.u64 + ctx.r6.u64;
	// subf r9,r14,r22
	ctx.r9.u64 = ctx.r22.u64 - ctx.r14.u64;
	// rotlwi r22,r18,2
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r18.u32, 2);
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
	// lwz r24,20(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// mr r27,r17
	ctx.r27.u64 = ctx.r17.u64;
	// stw r25,20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 20, ctx.r25.u32);
	// add r25,r18,r22
	ctx.r25.u64 = ctx.r18.u64 + ctx.r22.u64;
	// srawi r24,r24,3
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x7) != 0);
	ctx.r24.s64 = ctx.r24.s32 >> 3;
	// lwz r26,20(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// srawi r21,r21,3
	ctx.xer.ca = (ctx.r21.s32 < 0) & ((ctx.r21.u32 & 0x7) != 0);
	ctx.r21.s64 = ctx.r21.s32 >> 3;
	// stw r24,60(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 60, ctx.r24.u32);
	// add r24,r7,r23
	ctx.r24.u64 = ctx.r7.u64 + ctx.r23.u64;
	// lwz r23,60(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 60);
	// srawi r26,r26,3
	ctx.xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x7) != 0);
	ctx.r26.s64 = ctx.r26.s32 >> 3;
	// stbx r21,r10,r19
	REX_STORE_U8(ctx.r10.u32 + ctx.r19.u32, ctx.r21.u8);
	// srawi r9,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 3;
	// lwz r19,44(r1)
	ctx.r19.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 44);
	// srawi r6,r6,3
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 3;
	// stb r9,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, ctx.r9.u8);
	// add r25,r24,r25
	ctx.r25.u64 = ctx.r24.u64 + ctx.r25.u64;
	// rlwinm r9,r5,1,15,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0x1FFFE;
	// stb r23,-3(r3)
	REX_STORE_U8(ctx.r3.u32 + -3, ctx.r23.u8);
	// srawi r21,r25,3
	ctx.xer.ca = (ctx.r25.s32 < 0) & ((ctx.r25.u32 & 0x7) != 0);
	ctx.r21.s64 = ctx.r25.s32 >> 3;
	// stbx r26,r8,r19
	REX_STORE_U8(ctx.r8.u32 + ctx.r19.u32, ctx.r26.u8);
	// rotlwi r26,r17,2
	ctx.r26.u64 = __builtin_rotateleft32(ctx.r17.u32, 2);
	// lwz r19,72(r1)
	ctx.r19.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 72);
	// stw r26,44(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 44, ctx.r26.u32);
	// stbx r6,r19,r30
	REX_STORE_U8(ctx.r19.u32 + ctx.r30.u32, ctx.r6.u8);
	// add r6,r5,r9
	ctx.r6.u64 = ctx.r5.u64 + ctx.r9.u64;
	// rotlwi r9,r26,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r26.u32, 0);
	// lwz r24,136(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r22,112(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// rotlwi r25,r20,1
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r20.u32, 1);
	// add r9,r17,r9
	ctx.r9.u64 = ctx.r17.u64 + ctx.r9.u64;
	// lwz r19,168(r1)
	ctx.r19.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r23,176(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	// rlwinm r26,r4,1,15,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0x1FFFE;
	// add r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 + ctx.r9.u64;
	// lwz r20,152(r1)
	ctx.r20.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// stw r24,44(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 44, ctx.r24.u32);
	// rotlwi r6,r14,2
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r14.u32, 2);
	// stw r9,72(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 72, ctx.r9.u32);
	// rotlwi r9,r14,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r14.u32, 0);
	// stw r22,60(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 60, ctx.r22.u32);
	// rotlwi r22,r18,1
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r18.u32, 1);
	// stw r19,20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 20, ctx.r19.u32);
	// add r19,r29,r25
	ctx.r19.u64 = ctx.r29.u64 + ctx.r25.u64;
	// stw r23,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// rlwinm r23,r7,2,14,29
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0x3FFFC;
	// lwz r25,128(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// rotlwi r24,r15,2
	ctx.r24.u64 = __builtin_rotateleft32(ctx.r15.u32, 2);
	// lwz r18,76(r1)
	ctx.r18.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 76);
	// add r6,r9,r6
	ctx.r6.u64 = ctx.r9.u64 + ctx.r6.u64;
	// stbx r21,r10,r20
	REX_STORE_U8(ctx.r10.u32 + ctx.r20.u32, ctx.r21.u8);
	// add r26,r4,r26
	ctx.r26.u64 = ctx.r4.u64 + ctx.r26.u64;
	// rotlwi r20,r17,1
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r17.u32, 1);
	// std r11,208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 208, ctx.r11.u64);
	// rlwinm r21,r5,2,14,29
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x3FFFC;
	// lwz r11,120(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// add r17,r7,r23
	ctx.r17.u64 = ctx.r7.u64 + ctx.r23.u64;
	// stw r25,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r25.u32);
	// stw r18,160(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, ctx.r18.u32);
	// add r25,r15,r24
	ctx.r25.u64 = ctx.r15.u64 + ctx.r24.u64;
	// add r23,r28,r22
	ctx.r23.u64 = ctx.r28.u64 + ctx.r22.u64;
	// std r16,240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 240, ctx.r16.u64);
	// rotlwi r18,r14,1
	ctx.r18.u64 = __builtin_rotateleft32(ctx.r14.u32, 1);
	// lwz r16,64(r1)
	ctx.r16.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 64);
	// add r14,r26,r6
	ctx.r14.u64 = ctx.r26.u64 + ctx.r6.u64;
	// rotlwi r22,r15,3
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r15.u32, 3);
	// add r26,r5,r21
	ctx.r26.u64 = ctx.r5.u64 + ctx.r21.u64;
	// add r21,r19,r25
	ctx.r21.u64 = ctx.r19.u64 + ctx.r25.u64;
	// add r25,r9,r18
	ctx.r25.u64 = ctx.r9.u64 + ctx.r18.u64;
	// subf r31,r31,r22
	ctx.r31.u64 = ctx.r22.u64 - ctx.r31.u64;
	// rlwinm r24,r4,2,14,29
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FFFC;
	// lwz r15,72(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 72);
	// add r6,r27,r20
	ctx.r6.u64 = ctx.r27.u64 + ctx.r20.u64;
	// add r24,r4,r24
	ctx.r24.u64 = ctx.r4.u64 + ctx.r24.u64;
	// srawi r18,r15,3
	ctx.xer.ca = (ctx.r15.s32 < 0) & ((ctx.r15.u32 & 0x7) != 0);
	ctx.r18.s64 = ctx.r15.s32 >> 3;
	// lwz r15,44(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 44);
	// srawi r22,r14,3
	ctx.xer.ca = (ctx.r14.s32 < 0) & ((ctx.r14.u32 & 0x7) != 0);
	ctx.r22.s64 = ctx.r14.s32 >> 3;
	// rlwinm r19,r5,3,13,28
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0x7FFF8;
	// add r23,r17,r23
	ctx.r23.u64 = ctx.r17.u64 + ctx.r23.u64;
	// add r26,r26,r6
	ctx.r26.u64 = ctx.r26.u64 + ctx.r6.u64;
	// stbx r18,r8,r15
	REX_STORE_U8(ctx.r8.u32 + ctx.r15.u32, ctx.r18.u8);
	// rlwinm r20,r7,3,13,28
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0x7FFF8;
	// lwz r15,80(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// srawi r21,r21,3
	ctx.xer.ca = (ctx.r21.s32 < 0) & ((ctx.r21.u32 & 0x7) != 0);
	ctx.r21.s64 = ctx.r21.s32 >> 3;
	// add r25,r24,r25
	ctx.r25.u64 = ctx.r24.u64 + ctx.r25.u64;
	// subf r6,r5,r19
	ctx.r6.u64 = ctx.r19.u64 - ctx.r5.u64;
	// srawi r24,r23,3
	ctx.xer.ca = (ctx.r23.s32 < 0) & ((ctx.r23.u32 & 0x7) != 0);
	ctx.r24.s64 = ctx.r23.s32 >> 3;
	// rlwinm r5,r4,3,13,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0x7FFF8;
	// stbx r22,r3,r15
	REX_STORE_U8(ctx.r3.u32 + ctx.r15.u32, ctx.r22.u8);
	// subf r7,r7,r20
	ctx.r7.u64 = ctx.r20.u64 - ctx.r7.u64;
	// lwz r15,60(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 60);
	// subf r5,r4,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r4.u64;
	// add r31,r31,r29
	ctx.r31.u64 = ctx.r31.u64 + ctx.r29.u64;
	// stb r21,0(r30)
	REX_STORE_U8(ctx.r30.u32 + 0, ctx.r21.u8);
	// srawi r29,r26,3
	ctx.xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x7) != 0);
	ctx.r29.s64 = ctx.r26.s32 >> 3;
	// add r7,r7,r28
	ctx.r7.u64 = ctx.r7.u64 + ctx.r28.u64;
	// srawi r28,r25,3
	ctx.xer.ca = (ctx.r25.s32 < 0) & ((ctx.r25.u32 & 0x7) != 0);
	ctx.r28.s64 = ctx.r25.s32 >> 3;
	// stbx r24,r10,r15
	REX_STORE_U8(ctx.r10.u32 + ctx.r15.u32, ctx.r24.u8);
	// add r6,r6,r27
	ctx.r6.u64 = ctx.r6.u64 + ctx.r27.u64;
	// lwz r15,20(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// srawi r4,r31,3
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r31.s32 >> 3;
	// add r5,r5,r9
	ctx.r5.u64 = ctx.r5.u64 + ctx.r9.u64;
	// stbx r28,r3,r11
	REX_STORE_U8(ctx.r3.u32 + ctx.r11.u32, ctx.r28.u8);
	// srawi r7,r7,3
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 3;
	// srawi r6,r6,3
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 3;
	// srawi r5,r5,3
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7) != 0);
	ctx.r5.s64 = ctx.r5.s32 >> 3;
	// stbx r29,r8,r15
	REX_STORE_U8(ctx.r8.u32 + ctx.r15.u32, ctx.r29.u8);
	// lwz r15,144(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	// stbx r4,r16,r30
	REX_STORE_U8(ctx.r16.u32 + ctx.r30.u32, ctx.r4.u8);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// ld r11,208(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 208);
	// ld r16,240(r1)
	ctx.r16.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 240);
	// lwz r22,56(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 56);
	// stbx r7,r10,r15
	REX_STORE_U8(ctx.r10.u32 + ctx.r15.u32, ctx.r7.u8);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r15,160(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	// lwz r7,36(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 36);
	// stbx r6,r8,r15
	REX_STORE_U8(ctx.r8.u32 + ctx.r15.u32, ctx.r6.u8);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lwz r6,24(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 24);
	// stbx r5,r6,r3
	REX_STORE_U8(ctx.r6.u32 + ctx.r3.u32, ctx.r5.u8);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bdnz 0x825f1588
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825F1588;
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r27,32(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 32);
	// lwz r28,108(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r31,16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 16);
	// lwz r6,1004(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1004);
	// lwz r25,96(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r20,104(r1)
	ctx.r20.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r29,100(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r26,84(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_825F1878:
	// lbzx r30,r27,r28
	ctx.r30.u64 = REX_LOAD_U8(ctx.r27.u32 + ctx.r28.u32);
	// add r10,r27,r25
	ctx.r10.u64 = ctx.r27.u64 + ctx.r25.u64;
	// lbzx r19,r7,r22
	ctx.r19.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r22.u32);
	// add r21,r5,r27
	ctx.r21.u64 = ctx.r5.u64 + ctx.r27.u64;
	// rotlwi r3,r30,3
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r30.u32, 3);
	// lwz r18,92(r1)
	ctx.r18.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// rotlwi r7,r19,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r19.u32, 1);
	// lwz r17,1028(r1)
	ctx.r17.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1028);
	// subf r24,r30,r3
	ctx.r24.u64 = ctx.r3.u64 - ctx.r30.u64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// rotlwi r4,r30,2
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r30.u32, 2);
	// stbx r19,r27,r29
	REX_STORE_U8(ctx.r27.u32 + ctx.r29.u32, ctx.r19.u8);
	// rotlwi r30,r30,1
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r30.u32, 1);
	// add r23,r19,r7
	ctx.r23.u64 = ctx.r19.u64 + ctx.r7.u64;
	// add r7,r8,r4
	ctx.r7.u64 = ctx.r8.u64 + ctx.r4.u64;
	// add r4,r8,r30
	ctx.r4.u64 = ctx.r8.u64 + ctx.r30.u64;
	// add r30,r24,r19
	ctx.r30.u64 = ctx.r24.u64 + ctx.r19.u64;
	// rotlwi r3,r19,2
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r19.u32, 2);
	// rotlwi r24,r19,3
	ctx.r24.u64 = __builtin_rotateleft32(ctx.r19.u32, 3);
	// mr r9,r19
	ctx.r9.u64 = ctx.r19.u64;
	// add r3,r19,r3
	ctx.r3.u64 = ctx.r19.u64 + ctx.r3.u64;
	// subf r9,r9,r24
	ctx.r9.u64 = ctx.r24.u64 - ctx.r9.u64;
	// add r7,r23,r7
	ctx.r7.u64 = ctx.r23.u64 + ctx.r7.u64;
	// add r4,r3,r4
	ctx.r4.u64 = ctx.r3.u64 + ctx.r4.u64;
	// add r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 + ctx.r8.u64;
	// srawi r3,r30,3
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x7) != 0);
	ctx.r3.s64 = ctx.r30.s32 >> 3;
	// add r9,r27,r26
	ctx.r9.u64 = ctx.r27.u64 + ctx.r26.u64;
	// srawi r7,r7,3
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 3;
	// srawi r4,r4,3
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r4.s32 >> 3;
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r24,r7,24
	ctx.r24.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r23,r4,24
	ctx.r23.u64 = ctx.r4.u32 & 0xFF;
	// stb r3,1(r10)
	REX_STORE_U8(ctx.r10.u32 + 1, ctx.r3.u8);
	// add r7,r27,r31
	ctx.r7.u64 = ctx.r27.u64 + ctx.r31.u64;
	// stb r3,2(r10)
	REX_STORE_U8(ctx.r10.u32 + 2, ctx.r3.u8);
	// srawi r30,r8,3
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r30.s64 = ctx.r8.s32 >> 3;
	// stb r3,3(r10)
	REX_STORE_U8(ctx.r10.u32 + 3, ctx.r3.u8);
	// stbx r3,r27,r25
	REX_STORE_U8(ctx.r27.u32 + ctx.r25.u32, ctx.r3.u8);
	// add r8,r21,r31
	ctx.r8.u64 = ctx.r21.u64 + ctx.r31.u64;
	// stbx r24,r27,r26
	REX_STORE_U8(ctx.r27.u32 + ctx.r26.u32, ctx.r24.u8);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stb r24,1(r9)
	REX_STORE_U8(ctx.r9.u32 + 1, ctx.r24.u8);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// stb r24,2(r9)
	REX_STORE_U8(ctx.r9.u32 + 2, ctx.r24.u8);
	// addic. r4,r18,-1
	ctx.xer.ca = ctx.r18.u32 > 0;
	ctx.r4.s64 = ctx.r18.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// stb r24,3(r9)
	REX_STORE_U8(ctx.r9.u32 + 3, ctx.r24.u8);
	// clrlwi r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	// stbx r23,r27,r31
	REX_STORE_U8(ctx.r27.u32 + ctx.r31.u32, ctx.r23.u8);
	// add r25,r20,r25
	ctx.r25.u64 = ctx.r20.u64 + ctx.r25.u64;
	// add r26,r20,r26
	ctx.r26.u64 = ctx.r20.u64 + ctx.r26.u64;
	// stb r23,1(r7)
	REX_STORE_U8(ctx.r7.u32 + 1, ctx.r23.u8);
	// add r31,r20,r31
	ctx.r31.u64 = ctx.r20.u64 + ctx.r31.u64;
	// stb r23,2(r7)
	REX_STORE_U8(ctx.r7.u32 + 2, ctx.r23.u8);
	// add r22,r22,r17
	ctx.r22.u64 = ctx.r22.u64 + ctx.r17.u64;
	// stb r23,3(r7)
	REX_STORE_U8(ctx.r7.u32 + 3, ctx.r23.u8);
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// stw r4,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r4.u32);
	// stw r29,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// stw r10,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r25,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// stw r26,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// stw r31,16(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 16, ctx.r31.u32);
	// stw r22,56(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 56, ctx.r22.u32);
	// stb r9,0(r8)
	REX_STORE_U8(ctx.r8.u32 + 0, ctx.r9.u8);
	// stb r9,1(r8)
	REX_STORE_U8(ctx.r8.u32 + 1, ctx.r9.u8);
	// stb r9,2(r8)
	REX_STORE_U8(ctx.r8.u32 + 2, ctx.r9.u8);
	// stb r9,3(r8)
	REX_STORE_U8(ctx.r8.u32 + 3, ctx.r9.u8);
	// bne 0x825f0bf8
	if (!ctx.cr0.eq) goto loc_825F0BF8;
loc_825F1988:
	// rlwinm r10,r6,0,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFC0;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r16,1
	ctx.r16.s64 = 1;
	// li r23,0
	ctx.r23.s64 = 0;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x825f1d4c
	if (!ctx.cr6.gt) goto loc_825F1D4C;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r9,r29,48
	ctx.r9.s64 = ctx.r29.s64 + 48;
	// rlwinm r10,r10,26,6,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x3FFFFFF;
	// subf r24,r28,r29
	ctx.r24.u64 = ctx.r29.u64 - ctx.r28.u64;
	// addi r4,r10,1
	ctx.r4.s64 = ctx.r10.s64 + 1;
	// subf r19,r29,r25
	ctx.r19.u64 = ctx.r25.u64 - ctx.r29.u64;
	// rlwinm r27,r4,4,0,27
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r7,r22,1
	ctx.r7.s64 = ctx.r22.s64 + 1;
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// addi r8,r26,16
	ctx.r8.s64 = ctx.r26.s64 + 16;
	// addi r10,r28,32
	ctx.r10.s64 = ctx.r28.s64 + 32;
	// subf r21,r28,r25
	ctx.r21.u64 = ctx.r25.u64 - ctx.r28.u64;
	// subf r20,r28,r26
	ctx.r20.u64 = ctx.r26.u64 - ctx.r28.u64;
	// subf r29,r29,r26
	ctx.r29.u64 = ctx.r26.u64 - ctx.r29.u64;
	// subf r18,r26,r25
	ctx.r18.u64 = ctx.r25.u64 - ctx.r26.u64;
	// addi r16,r27,1
	ctx.r16.s64 = ctx.r27.s64 + 1;
	// rlwinm r23,r4,6,0,25
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 6) & 0xFFFFFFC0;
	// mr r17,r11
	ctx.r17.u64 = ctx.r11.u64;
loc_825F19EC:
	// addi r4,r7,-1
	ctx.r4.s64 = ctx.r7.s64 + -1;
	// lvlx128 v49,r0,r7
	temp.u32 = ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v49.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v48,r11,r7
	temp.u32 = ctx.r11.u32 + ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// addi r3,r10,-32
	ctx.r3.s64 = ctx.r10.s64 + -32;
	// vor128 v10,v49,v48
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)ctx.v48.u8)));
	// addi r31,r10,-16
	ctx.r31.s64 = ctx.r10.s64 + -16;
	// lvlx128 v47,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v47.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r30,r9,-48
	ctx.r30.s64 = ctx.r9.s64 + -48;
	// lvrx128 v46,r11,r10
	temp.u32 = ctx.r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v46.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v45,r0,r4
	temp.u32 = ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v45.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v2,v47,v46
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v47.u8), simde_mm_load_si128((simde__m128i*)ctx.v46.u8)));
	// lvrx128 v44,r11,r4
	temp.u32 = ctx.r11.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v44.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vmrghb v8,v13,v10
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vor128 v11,v45,v44
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v45.u8), simde_mm_load_si128((simde__m128i*)ctx.v44.u8)));
	// vmrglb v7,v13,v10
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// lvrx128 v43,r11,r3
	temp.u32 = ctx.r11.u32 + ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v43.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v42,r0,r3
	temp.u32 = ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v42.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// add r3,r24,r10
	ctx.r3.u64 = ctx.r24.u64 + ctx.r10.u64;
	// vaddshs v4,v8,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// lvrx128 v41,r17,r31
	temp.u32 = ctx.r17.u32 + ctx.r31.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v41.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vmrghb v10,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v3,v7,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vmrglb v9,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// lvlx128 v40,r0,r31
	temp.u32 = ctx.r31.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v40.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v39,r11,r4
	temp.u32 = ctx.r11.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v39.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vaddshs v1,v4,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// lvlx128 v38,r0,r4
	temp.u32 = ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v38.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vaddshs v6,v10,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// addi r4,r9,-32
	ctx.r4.s64 = ctx.r9.s64 + -32;
	// vaddshs v5,v9,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vaddshs v31,v3,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vaddshs v30,v10,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vaddshs v29,v6,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// vaddshs v28,v5,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vaddshs v27,v6,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vaddshs v26,v5,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// vmrghb v3,v13,v2
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v25,v29,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v25.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// vmrglb v2,v13,v2
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v24,v9,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v31.s16)));
	// vaddshs v23,v28,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v23.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vsrah v21,v27,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v21.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v22,v26,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v26.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v17,v30,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v19,v23,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v23.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v18,v24,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v24.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v20,v25,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v25.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v20.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vpkshus v9,v21,v22
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v22.s16), simde_mm_load_si128((simde__m128i*)ctx.v21.s16)));
	// vor128 v6,v42,v43
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v42.u8), simde_mm_load_si128((simde__m128i*)ctx.v43.u8)));
	// vor128 v4,v40,v41
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v40.u8), simde_mm_load_si128((simde__m128i*)ctx.v41.u8)));
	// vpkshus v8,v17,v18
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v18.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v17.s16)));
	// vor128 v1,v38,v39
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v38.u8), simde_mm_load_si128((simde__m128i*)ctx.v39.u8)));
	// vpkshus v10,v20,v19
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v19.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v19.s16), simde_mm_load_si128((simde__m128i*)ctx.v20.s16)));
	// vmrghb v7,v11,v9
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// vmrglb v5,v11,v9
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// vmrghb v16,v13,v1
	simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrghb v9,v10,v8
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	// vmrglb v8,v10,v8
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	// vmrglb v31,v13,v1
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vor v1,v16,v16
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)ctx.v16.u8));
	// vmrghb v11,v7,v9
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vmrglb v10,v7,v9
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vmrghb v9,v5,v8
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	// vmrglb v8,v5,v8
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	// vmrghb v7,v13,v6
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrghb v5,v13,v4
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrglb v6,v13,v6
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrglb v4,v13,v4
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvlx v11,0,r30
	// stvrx v11,r30,r11
	ea = ctx.r30.u32;
	temp.u32 = ctx.r30.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorPair(REX_RAW_ADDR(ea), ea, REX_RAW_ADDR(temp.u32 & ~0xF), temp.u32, simde_mm_load_si128((simde__m128i*)ctx.v11.u8));
	// vmrghb v15,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvlx v10,0,r4
	ea = ctx.r4.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v10.u8));
	// vaddshs v30,v7,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vmrglb v14,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v29,v6,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// vmrghb v19,v13,v10
	simde_mm_store_si128((simde__m128i*)ctx.v19.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v28,v5,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vmrglb v18,v13,v10
	simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v27,v4,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vmrghb v17,v13,v9
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvrx v10,r4,r11
	ea = ctx.r4.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v10.u8));
	// vaddshs v25,v2,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v25.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// stvlx v9,r24,r10
	ea = ctx.r24.u32 + ctx.r10.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v9.u8));
	// vmrglb v16,v13,v9
	simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvrx v9,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v9.u8));
	// vaddshs v26,v3,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// vaddshs v9,v29,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// vmrghb v10,v13,v8
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v11,v30,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v11.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// addi r6,r1,656
	ctx.r6.s64 = ctx.r1.s64 + 656;
	// vaddshs v6,v25,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// stvlx v8,0,r9
	ea = ctx.r9.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v8.u8));
	// vaddshs v7,v26,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// stvrx v8,r9,r11
	ea = ctx.r9.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v8.u8));
	// vaddshs v2,v29,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vmrglb v8,v13,v8
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vaddshs v3,v30,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// addi r30,r1,704
	ctx.r30.s64 = ctx.r1.s64 + 704;
	// vor v11,v15,v15
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)ctx.v15.u8));
	// add r4,r18,r8
	ctx.r4.u64 = ctx.r18.u64 + ctx.r8.u64;
	// stvx128 v10,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v10,v14,v14
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v14.u8));
	// vaddshs v29,v29,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// add r3,r21,r10
	ctx.r3.u64 = ctx.r21.u64 + ctx.r10.u64;
	// vaddshs v22,v30,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v22.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// add r31,r19,r9
	ctx.r31.u64 = ctx.r19.u64 + ctx.r9.u64;
	// vaddshs v23,v31,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v23.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v31.s16), simde_mm_load_si128((simde__m128i*)ctx.v31.s16)));
	// vaddshs v20,v27,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v20.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// stvx128 v8,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v15,v29,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v15.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// vaddshs v14,v22,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v14.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v22.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v4,v23,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.s16), simde_mm_load_si128((simde__m128i*)ctx.v31.s16)));
	// vaddshs v24,v1,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v1.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vsrah v31,v15,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v15.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v30,v14,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v14.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vaddshs v21,v28,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v21.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vaddshs v5,v24,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vor v9,v19,v19
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v19.u8));
	// vpkshus128 v37,v30,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v37.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v31.s16), simde_mm_load_si128((simde__m128i*)ctx.v30.s16)));
	// vaddshs v22,v27,v20
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v20.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v22.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.s16), simde_mm_load_si128((simde__m128i*)ctx.v20.s16)));
	// vaddshs v1,v28,v21
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v21.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v21.s16)));
	// vaddshs v19,v24,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v19.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vaddshs v20,v25,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v20.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// vaddshs v31,v23,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vor v8,v18,v18
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)ctx.v18.u8));
	// lvx128 v5,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v29,v27,v22
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.s16), simde_mm_load_si128((simde__m128i*)ctx.v22.s16)));
	// stvlx128 v37,r0,r5
	ea = ctx.r5.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v37.u8));
	// vaddshs v21,v26,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v21.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vaddshs v28,v28,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vaddshs v27,v25,v20
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v20.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.s16), simde_mm_load_si128((simde__m128i*)ctx.v20.s16)));
	// vaddshs v25,v23,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v25.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.s16), simde_mm_load_si128((simde__m128i*)ctx.v31.s16)));
	// vor v7,v17,v17
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)ctx.v17.u8));
	// vor v6,v16,v16
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_load_si128((simde__m128i*)ctx.v16.u8));
	// vaddshs v26,v26,v21
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v21.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v21.s16)));
	// vaddshs v23,v29,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v23.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// vaddshs v18,v28,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v18.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vaddshs v14,v11,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v14.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v17,v27,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v17.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// vaddshs v16,v26,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v16.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vaddshs v24,v24,v19
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v19.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.s16), simde_mm_load_si128((simde__m128i*)ctx.v19.s16)));
	// vaddshs v15,v10,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v15.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// vaddshs v30,v8,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// vsrah v23,v23,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v23.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v18,v18,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v18.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vor128 v34,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v34.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// vaddshs v14,v14,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v14.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v14.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v29,v9,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// lvx128 v4,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v28,v6,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// stvrx128 v37,r5,r11
	ea = ctx.r5.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v37.u8));
	// vaddshs v27,v7,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vaddshs v26,v4,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vpkshus128 v33,v18,v23
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v23.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v33.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.s16), simde_mm_load_si128((simde__m128i*)ctx.v18.s16)));
	// vaddshs v13,v5,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vaddshs v25,v25,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v25.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vaddshs v24,v24,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vsrah v17,v17,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v17.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v16,v16,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v16.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v16.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vaddshs v15,v15,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v15.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v15.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// vaddshs v11,v30,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v11.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// vaddshs v10,v29,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vpkshus128 v32,v16,v17
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v17.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v32.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v16.s16)));
	// vaddshs v9,v28,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// stvlx128 v33,r18,r8
	ea = ctx.r18.u32 + ctx.r8.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v33.u8));
	// vaddshs v8,v27,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// stvrx128 v33,r4,r11
	ea = ctx.r4.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v33.u8));
	// vaddshs v7,v2,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.s16), simde_mm_load_si128((simde__m128i*)ctx.v15.s16)));
	// addi r4,r8,-16
	ctx.r4.s64 = ctx.r8.s64 + -16;
	// vaddshs v6,v3,v14
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v14.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v14.s16)));
	// addi r7,r7,16
	ctx.r7.s64 = ctx.r7.s64 + 16;
	// vaddshs v4,v26,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// addi r5,r5,64
	ctx.r5.s64 = ctx.r5.s64 + 64;
	// vaddshs v3,v13,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vaddshs v2,v22,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v22.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// stvlx128 v32,r21,r10
	ea = ctx.r21.u32 + ctx.r10.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v32.u8));
	// vaddshs v1,v1,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v1.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// stvrx128 v32,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v32.u8));
	// vsrah v30,v25,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v25.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// add r3,r20,r10
	ctx.r3.u64 = ctx.r20.u64 + ctx.r10.u64;
	// vsrah v29,v24,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v24.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vaddshs v27,v21,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v21.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// vaddshs v28,v20,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v20.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vsrah v26,v7,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v26.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v25,v6,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v25.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vpkshus128 v63,v29,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v29.s16)));
	// vaddshs v23,v19,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v23.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v19.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// vaddshs v24,v31,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v31.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vsrah v22,v2,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v21,v1,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v21.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vpkshus128 v62,v25,v26
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v26.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v25.s16)));
	// vsrah v20,v28,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v28.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v20.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v19,v27,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v18,v24,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v24.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvlx128 v63,r19,r9
	ea = ctx.r19.u32 + ctx.r9.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v63.u8));
	// vsrah v17,v23,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v23.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vpkshus128 v61,v21,v22
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v22.s16), simde_mm_load_si128((simde__m128i*)ctx.v21.s16)));
	// stvrx128 v63,r31,r11
	ea = ctx.r31.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v63.u8));
	// add r31,r29,r9
	ctx.r31.u64 = ctx.r29.u64 + ctx.r9.u64;
	// vpkshus128 v60,v19,v20
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v20.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v20.s16), simde_mm_load_si128((simde__m128i*)ctx.v19.s16)));
	// vor128 v13,v34,v34
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v34.u8));
	// stvlx128 v62,r0,r4
	ea = ctx.r4.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v62.u8));
	// vpkshus128 v59,v17,v18
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v18.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v17.s16)));
	// stvrx128 v62,r4,r11
	ea = ctx.r4.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v62.u8));
	// stvlx128 v61,r0,r8
	// stvrx128 v61,r8,r11
	ea = ctx.r8.u32;
	temp.u32 = ctx.r8.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorPair(REX_RAW_ADDR(ea), ea, REX_RAW_ADDR(temp.u32 & ~0xF), temp.u32, simde_mm_load_si128((simde__m128i*)ctx.v61.u8));
	// addi r8,r8,64
	ctx.r8.s64 = ctx.r8.s64 + 64;
	// stvlx128 v60,r20,r10
	ea = ctx.r20.u32 + ctx.r10.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v60.u8));
	// addi r10,r10,64
	ctx.r10.s64 = ctx.r10.s64 + 64;
	// stvrx128 v60,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v60.u8));
	// stvlx128 v59,r29,r9
	ea = ctx.r29.u32 + ctx.r9.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v59.u8));
	// addi r9,r9,64
	ctx.r9.s64 = ctx.r9.s64 + 64;
	// stvrx128 v59,r31,r11
	ea = ctx.r31.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v59.u8));
	// bdnz 0x825f19ec
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825F19EC;
	// lwz r6,1004(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1004);
loc_825F1D4C:
	// cmpw cr6,r23,r6
	ctx.cr6.Compare<i32>(ctx.r23.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x825f1ee8
	if (!ctx.cr6.lt) goto loc_825F1EE8;
	// subf r11,r23,r6
	ctx.r11.u64 = ctx.r6.u64 - ctx.r23.u64;
	// add r10,r23,r26
	ctx.r10.u64 = ctx.r23.u64 + ctx.r26.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// add r9,r23,r25
	ctx.r9.u64 = ctx.r23.u64 + ctx.r25.u64;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// add r8,r23,r28
	ctx.r8.u64 = ctx.r23.u64 + ctx.r28.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r7,r16,r22
	ctx.r7.u64 = ctx.r16.u64 + ctx.r22.u64;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r10,-1
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// add r6,r6,r23
	ctx.r6.u64 = ctx.r6.u64 + ctx.r23.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// addi r10,r9,2
	ctx.r10.s64 = ctx.r9.s64 + 2;
	// addi r24,r7,-1
	ctx.r24.s64 = ctx.r7.s64 + -1;
	// stw r6,32(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 32, ctx.r6.u32);
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
loc_825F1D94:
	// lbzx r8,r27,r22
	ctx.r8.u64 = REX_LOAD_U8(ctx.r27.u32 + ctx.r22.u32);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// lbzu r7,1(r24)
	ea = 1 + ctx.r24.u32;
	ctx.r7.u64 = REX_LOAD_U8(ea);
	ctx.r24.u32 = ea;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// lbz r3,-1(r11)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// rotlwi r6,r8,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// lbz r19,0(r11)
	ctx.r19.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// lbz r14,1(r11)
	ctx.r14.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// add r4,r9,r6
	ctx.r4.u64 = ctx.r9.u64 + ctx.r6.u64;
	// lbz r6,2(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// rotlwi r7,r7,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// add r31,r8,r9
	ctx.r31.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r30,r8,r4
	ctx.r30.u64 = ctx.r8.u64 + ctx.r4.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// sth r6,36(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 36, ctx.r6.u16);
	// rotlwi r7,r3,3
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r3.u32, 3);
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// srawi r30,r30,2
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 2;
	// subf r23,r3,r7
	ctx.r23.u64 = ctx.r7.u64 - ctx.r3.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// rotlwi r16,r3,2
	ctx.r16.u64 = __builtin_rotateleft32(ctx.r3.u32, 2);
	// srawi r31,r31,1
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 1;
	// srawi r3,r8,2
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r3.s64 = ctx.r8.s32 >> 2;
	// add r23,r23,r9
	ctx.r23.u64 = ctx.r23.u64 + ctx.r9.u64;
	// clrlwi r8,r3,16
	ctx.r8.u64 = ctx.r3.u32 & 0xFFFF;
	// clrlwi r6,r30,16
	ctx.r6.u64 = ctx.r30.u32 & 0xFFFF;
	// rotlwi r21,r19,3
	ctx.r21.u64 = __builtin_rotateleft32(ctx.r19.u32, 3);
	// clrlwi r7,r31,16
	ctx.r7.u64 = ctx.r31.u32 & 0xFFFF;
	// add r9,r29,r16
	ctx.r9.u64 = ctx.r29.u64 + ctx.r16.u64;
	// rotlwi r20,r14,3
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r14.u32, 3);
	// subf r15,r19,r21
	ctx.r15.u64 = ctx.r21.u64 - ctx.r19.u64;
	// rlwinm r18,r6,1,15,30
	ctx.r18.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0x1FFFE;
	// rlwinm r21,r7,1,15,30
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1FFFE;
	// subf r17,r14,r20
	ctx.r17.u64 = ctx.r20.u64 - ctx.r14.u64;
	// add r16,r15,r6
	ctx.r16.u64 = ctx.r15.u64 + ctx.r6.u64;
	// lhz r3,36(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 36);
	// add r4,r9,r4
	ctx.r4.u64 = ctx.r9.u64 + ctx.r4.u64;
	// rlwinm r9,r8,1,15,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1FFFE;
	// clrlwi r29,r3,16
	ctx.r29.u64 = ctx.r3.u32 & 0xFFFF;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// rotlwi r20,r29,3
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r29.u32, 3);
	// sth r3,36(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 36, ctx.r3.u16);
	// mr r30,r19
	ctx.r30.u64 = ctx.r19.u64;
	// sth r29,36(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 36, ctx.r29.u16);
	// add r29,r6,r18
	ctx.r29.u64 = ctx.r6.u64 + ctx.r18.u64;
	// add r6,r7,r21
	ctx.r6.u64 = ctx.r7.u64 + ctx.r21.u64;
	// add r18,r17,r7
	ctx.r18.u64 = ctx.r17.u64 + ctx.r7.u64;
	// lhz r7,36(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 36);
	// subf r20,r3,r20
	ctx.r20.u64 = ctx.r20.u64 - ctx.r3.u64;
	// rotlwi r7,r7,2
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 2);
	// add r21,r20,r8
	ctx.r21.u64 = ctx.r20.u64 + ctx.r8.u64;
	// add r8,r3,r7
	ctx.r8.u64 = ctx.r3.u64 + ctx.r7.u64;
	// rotlwi r19,r19,2
	ctx.r19.u64 = __builtin_rotateleft32(ctx.r19.u32, 2);
	// add r3,r9,r8
	ctx.r3.u64 = ctx.r9.u64 + ctx.r8.u64;
	// subf r9,r28,r25
	ctx.r9.u64 = ctx.r25.u64 - ctx.r28.u64;
	// srawi r8,r23,3
	ctx.xer.ca = (ctx.r23.s32 < 0) & ((ctx.r23.u32 & 0x7) != 0);
	ctx.r8.s64 = ctx.r23.s32 >> 3;
	// srawi r7,r16,3
	ctx.xer.ca = (ctx.r16.s32 < 0) & ((ctx.r16.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r16.s32 >> 3;
	// add r30,r30,r19
	ctx.r30.u64 = ctx.r30.u64 + ctx.r19.u64;
	// stb r8,-2(r10)
	REX_STORE_U8(ctx.r10.u32 + -2, ctx.r8.u8);
	// srawi r20,r18,3
	ctx.xer.ca = (ctx.r18.s32 < 0) & ((ctx.r18.u32 & 0x7) != 0);
	ctx.r20.s64 = ctx.r18.s32 >> 3;
	// stbx r7,r11,r9
	REX_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r7.u8);
	// add r30,r29,r30
	ctx.r30.u64 = ctx.r29.u64 + ctx.r30.u64;
	// subf r9,r28,r26
	ctx.r9.u64 = ctx.r26.u64 - ctx.r28.u64;
	// stb r20,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r20.u8);
	// srawi r29,r21,3
	ctx.xer.ca = (ctx.r21.s32 < 0) & ((ctx.r21.u32 & 0x7) != 0);
	ctx.r29.s64 = ctx.r21.s32 >> 3;
	// mr r31,r14
	ctx.r31.u64 = ctx.r14.u64;
	// rotlwi r23,r14,2
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r14.u32, 2);
	// stb r29,1(r10)
	REX_STORE_U8(ctx.r10.u32 + 1, ctx.r29.u8);
	// srawi r4,r4,3
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r4.s32 >> 3;
	// srawi r7,r30,3
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r30.s32 >> 3;
	// add r31,r31,r23
	ctx.r31.u64 = ctx.r31.u64 + ctx.r23.u64;
	// stbx r7,r11,r9
	REX_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r7.u8);
	// subf r9,r25,r26
	ctx.r9.u64 = ctx.r26.u64 - ctx.r25.u64;
	// add r6,r6,r31
	ctx.r6.u64 = ctx.r6.u64 + ctx.r31.u64;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// srawi r8,r6,3
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7) != 0);
	ctx.r8.s64 = ctx.r6.s32 >> 3;
	// srawi r4,r3,3
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r3.s32 >> 3;
	// stb r7,1(r5)
	REX_STORE_U8(ctx.r5.u32 + 1, ctx.r7.u8);
	// stbx r8,r10,r9
	REX_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stbu r4,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U8(ea, ctx.r4.u8);
	ctx.r5.u32 = ea;
	// bdnz 0x825f1d94
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825F1D94;
	// lwz r23,32(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 32);
loc_825F1EE8:
	// lbzx r6,r23,r28
	ctx.r6.u64 = REX_LOAD_U8(ctx.r23.u32 + ctx.r28.u32);
	// add r11,r23,r25
	ctx.r11.u64 = ctx.r23.u64 + ctx.r25.u64;
	// lbzx r5,r27,r22
	ctx.r5.u64 = REX_LOAD_U8(ctx.r27.u32 + ctx.r22.u32);
	// add r10,r23,r26
	ctx.r10.u64 = ctx.r23.u64 + ctx.r26.u64;
	// rotlwi r4,r6,3
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r6.u32, 3);
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// rotlwi r7,r5,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r5.u32, 1);
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// rotlwi r5,r6,2
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r6.u32, 2);
	// subf r6,r6,r4
	ctx.r6.u64 = ctx.r4.u64 - ctx.r6.u64;
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 + ctx.r5.u64;
	// add r3,r6,r8
	ctx.r3.u64 = ctx.r6.u64 + ctx.r8.u64;
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// srawi r8,r3,3
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7) != 0);
	ctx.r8.s64 = ctx.r3.s32 >> 3;
	// srawi r7,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r9.s32 >> 3;
	// clrlwi r4,r8,24
	ctx.r4.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r3,r7,24
	ctx.r3.u64 = ctx.r7.u32 & 0xFF;
	// stbx r4,r23,r25
	REX_STORE_U8(ctx.r23.u32 + ctx.r25.u32, ctx.r4.u8);
	// stb r4,1(r11)
	REX_STORE_U8(ctx.r11.u32 + 1, ctx.r4.u8);
	// stb r4,2(r11)
	REX_STORE_U8(ctx.r11.u32 + 2, ctx.r4.u8);
	// stb r4,3(r11)
	REX_STORE_U8(ctx.r11.u32 + 3, ctx.r4.u8);
	// stbx r3,r23,r26
	REX_STORE_U8(ctx.r23.u32 + ctx.r26.u32, ctx.r3.u8);
	// stb r3,1(r10)
	REX_STORE_U8(ctx.r10.u32 + 1, ctx.r3.u8);
	// stb r3,2(r10)
	REX_STORE_U8(ctx.r10.u32 + 2, ctx.r3.u8);
	// stb r3,3(r10)
	REX_STORE_U8(ctx.r10.u32 + 3, ctx.r3.u8);
	// addi r1,r1,960
	ctx.r1.s64 = ctx.r1.s64 + 960;
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8274B4D8) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// addi r3,r11,-19180
	ctx.r3.s64 = ctx.r11.s64 + -19180;
	// b 0x821dbf08
	REX_MUSTTAIL return sub_821DBF08(ctx, base);
}

DEFINE_REX_FUNC(sub_8274B658) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// addi r3,r11,-17596
	ctx.r3.s64 = ctx.r11.s64 + -17596;
	// b 0x821dbf08
	REX_MUSTTAIL return sub_821DBF08(ctx, base);
}

DEFINE_REX_FUNC(sub_8274B808) {
	REX_FUNC_PROLOGUE();
	// lis r10,-32128
	ctx.r10.s64 = -2105540608;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r10,-15776
	ctx.r3.s64 = ctx.r10.s64 + -15776;
	// addi r11,r11,-28268
	ctx.r11.s64 = ctx.r11.s64 + -28268;
	// stw r11,-15776(r10)
	REX_STORE_U32(ctx.r10.u32 + -15776, ctx.r11.u32);
	// b 0x82189c50
	REX_MUSTTAIL return sub_82189C50(ctx, base);
}

DEFINE_REX_FUNC(sub_8274BB50) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r3,r11,-21276
	ctx.r3.s64 = ctx.r11.s64 + -21276;
	// b 0x821dbf08
	REX_MUSTTAIL return sub_821DBF08(ctx, base);
}

DEFINE_REX_FUNC(sub_8274BEB8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// addi r3,r11,-22904
	ctx.r3.s64 = ctx.r11.s64 + -22904;
	// bl 0x823e4368
	ctx.lr = 0x8274BED0;
	sub_823E4368(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82768D28) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// vspltish v0,7
	simde_mm_store_si128((simde__m128i*)ctx.v0.s16, simde_mm_set1_epi16(short(0x7)));
	// li r9,1120
	ctx.r9.s64 = 1120;
	// vspltish v1,4
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_set1_epi16(short(0x4)));
	// addi r6,r7,1
	ctx.r6.s64 = ctx.r7.s64 + 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r3,r4,r3
	ctx.r3.u64 = ctx.r3.u64 - ctx.r4.u64;
	// lvx128 v13,r10,r9
	ea = (ctx.r10.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// vaddshs v2,v0,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v0.s16), simde_mm_load_si128((simde__m128i*)ctx.v13.s16)));
	// bl 0x82767fe0
	ctx.lr = 0x82768D64;
	sub_82767FE0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8276CE70) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r10,1104
	ctx.r10.s64 = 1104;
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lvx128 v1,r6,r10
	ea = (ctx.r6.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// b 0x8276afd8
	REX_MUSTTAIL return sub_8276AFD8(ctx, base);
}

DEFINE_REX_FUNC(sub_8276D6B0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r6,48
	ctx.r6.s64 = 48;
	// lvx128 v1,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r7,96
	ctx.r7.s64 = 96;
	// vpkshus v24,v1,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v1.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// li r8,144
	ctx.r8.s64 = 144;
	// li r9,192
	ctx.r9.s64 = 192;
	// li r10,240
	ctx.r10.s64 = 240;
	// li r11,288
	ctx.r11.s64 = 288;
	// lvx128 v2,r4,r6
	ea = (ctx.r4.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r12,336
	ctx.r12.s64 = 336;
	// lvx128 v3,r4,r7
	ea = (ctx.r4.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v4,r4,r8
	ea = (ctx.r4.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpkshus v25,v2,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// lvx128 v5,r4,r9
	ea = (ctx.r4.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpkshus v26,v3,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// lvx128 v6,r4,r10
	ea = (ctx.r4.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r6,r5,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// lvx128 v7,r4,r11
	ea = (ctx.r4.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpkshus v27,v4,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// lvx128 v8,r4,r12
	ea = (ctx.r4.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// stvewx v24,r0,r3
	ea = (ctx.r3.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v24.u32[3 - ((ea & 0xF) >> 2)]);
	// add r7,r5,r6
	ctx.r7.u64 = ctx.r5.u64 + ctx.r6.u64;
	// vpkshus v28,v5,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// rlwinm r8,r5,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// vpkshus v29,v6,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// add r9,r5,r8
	ctx.r9.u64 = ctx.r5.u64 + ctx.r8.u64;
	// vpkshus v30,v7,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// stvewx v24,r0,r4
	ea = (ctx.r4.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v24.u32[3 - ((ea & 0xF) >> 2)]);
	// add r10,r6,r8
	ctx.r10.u64 = ctx.r6.u64 + ctx.r8.u64;
	// stvewx v25,r3,r5
	ea = (ctx.r3.u32 + ctx.r5.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v25.u32[3 - ((ea & 0xF) >> 2)]);
	// vpkshus v31,v8,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// stvewx v25,r4,r5
	ea = (ctx.r4.u32 + ctx.r5.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v25.u32[3 - ((ea & 0xF) >> 2)]);
	// add r11,r7,r8
	ctx.r11.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stvewx v26,r3,r6
	ea = (ctx.r3.u32 + ctx.r6.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v26.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v26,r4,r6
	ea = (ctx.r4.u32 + ctx.r6.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v26.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v27,r3,r7
	ea = (ctx.r3.u32 + ctx.r7.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v27.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v27,r4,r7
	ea = (ctx.r4.u32 + ctx.r7.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v27.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v28,r3,r8
	ea = (ctx.r3.u32 + ctx.r8.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v28.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v28,r4,r8
	ea = (ctx.r4.u32 + ctx.r8.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v28.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v29,r3,r9
	ea = (ctx.r3.u32 + ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v29.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v29,r4,r9
	ea = (ctx.r4.u32 + ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v29.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v30,r3,r10
	ea = (ctx.r3.u32 + ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v30.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v30,r4,r10
	ea = (ctx.r4.u32 + ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v30.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v31,r3,r11
	ea = (ctx.r3.u32 + ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v31.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v31,r4,r11
	ea = (ctx.r4.u32 + ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v31.u32[3 - ((ea & 0xF) >> 2)]);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82772F28) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x82772F30;
	__savegprlr_26(ctx, base);
	// stwu r1,-912(r1)
	ea = -912 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,16
	ctx.r11.s64 = 16;
	// lvsl v7,r0,r3
	temp.u32 = ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lvx128 v62,r3,r4
	ea = (ctx.r3.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r9,r3,r4
	ctx.r9.u64 = ctx.r3.u64 + ctx.r4.u64;
	// vspltisb v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_set1_epi8(char(0x0)));
	// add r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 + ctx.r4.u64;
	// vspltish v13,1
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_set1_epi16(short(0x1)));
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// lvx128 v61,r3,r11
	ea = (ctx.r3.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r6,r4,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lvx128 v60,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm128 v6,v63,v61,v7
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// lvx128 v59,r9,r11
	ea = (ctx.r9.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// lvx128 v58,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,128
	ctx.r30.s64 = ctx.r1.s64 + 128;
	// lvx128 v57,r10,r11
	ea = (ctx.r10.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r29,r1,176
	ctx.r29.s64 = ctx.r1.s64 + 176;
	// lvx128 v56,r8,r11
	ea = (ctx.r8.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmrghb v8,v0,v6
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvsl v5,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// add r9,r6,r3
	ctx.r9.u64 = ctx.r6.u64 + ctx.r3.u64;
	// lvsl v4,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vperm128 v3,v62,v59,v5
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	// lvsl v2,r0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vperm128 v1,v60,v57,v4
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	// vperm128 v31,v58,v56,v2
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v58.u8), simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	// lvx128 v55,r6,r3
	ea = (ctx.r6.u32 + ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vslh v30,v8,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// addi r28,r1,224
	ctx.r28.s64 = ctx.r1.s64 + 224;
	// vmrghb v12,v0,v3
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v54,r9,r11
	ea = (ctx.r9.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmrghb v11,v0,v1
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvsl v7,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vmrghb v10,v0,v31
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r10,r7,1
	ctx.r10.s64 = ctx.r7.s64 + 1;
	// vperm128 v6,v55,v54,v7
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v55.u8), simde_mm_load_si128((simde__m128i*)ctx.v54.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vadduhm v5,v30,v8
	simde_mm_store_si128((simde__m128i*)ctx.v5.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.u16), simde_mm_load_si128((simde__m128i*)ctx.v8.u16)));
	// vslh v4,v12,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v4.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// rlwinm r7,r10,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// vslh v3,v11,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v2,v10,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// cmpwi cr6,r7,8
	ctx.cr6.Compare<i32>(ctx.r7.s32, 8, ctx.xer);
	// vmrghb v9,v0,v6
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vadduhm v1,v5,v12
	simde_mm_store_si128((simde__m128i*)ctx.v1.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.u16), simde_mm_load_si128((simde__m128i*)ctx.v12.u16)));
	// vadduhm v31,v4,v12
	simde_mm_store_si128((simde__m128i*)ctx.v31.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.u16), simde_mm_load_si128((simde__m128i*)ctx.v12.u16)));
	// vadduhm v30,v3,v11
	simde_mm_store_si128((simde__m128i*)ctx.v30.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.u16), simde_mm_load_si128((simde__m128i*)ctx.v11.u16)));
	// vadduhm v29,v2,v10
	simde_mm_store_si128((simde__m128i*)ctx.v29.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// stvx128 v1,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vadduhm v28,v31,v11
	simde_mm_store_si128((simde__m128i*)ctx.v28.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v31.u16), simde_mm_load_si128((simde__m128i*)ctx.v11.u16)));
	// vadduhm v27,v30,v10
	simde_mm_store_si128((simde__m128i*)ctx.v27.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// vadduhm v26,v29,v9
	simde_mm_store_si128((simde__m128i*)ctx.v26.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.u16), simde_mm_load_si128((simde__m128i*)ctx.v9.u16)));
	// stvx128 v28,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v27,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v26,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bne cr6,0x827730d8
	if (!ctx.cr6.eq) goto loc_827730D8;
	// add r10,r9,r4
	ctx.r10.u64 = ctx.r9.u64 + ctx.r4.u64;
	// lvx128 v53,r9,r4
	ea = (ctx.r9.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vslh v12,v9,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v12.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// rlwinm r8,r4,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 + ctx.r4.u64;
	// add r8,r8,r3
	ctx.r8.u64 = ctx.r8.u64 + ctx.r3.u64;
	// add r31,r9,r4
	ctx.r31.u64 = ctx.r9.u64 + ctx.r4.u64;
	// lvx128 v52,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vadduhm v9,v12,v9
	simde_mm_store_si128((simde__m128i*)ctx.v9.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v12.u16), simde_mm_load_si128((simde__m128i*)ctx.v9.u16)));
	// lvx128 v51,r10,r11
	ea = (ctx.r10.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v51.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,272
	ctx.r6.s64 = ctx.r1.s64 + 272;
	// lvx128 v50,r9,r4
	ea = (ctx.r9.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v50.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,320
	ctx.r30.s64 = ctx.r1.s64 + 320;
	// lvx128 v49,r9,r11
	ea = (ctx.r9.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v49.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r29,r1,368
	ctx.r29.s64 = ctx.r1.s64 + 368;
	// lvx128 v48,r31,r11
	ea = (ctx.r31.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r28,r1,416
	ctx.r28.s64 = ctx.r1.s64 + 416;
	// lvsl v7,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// lvsl v6,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vperm128 v5,v53,v51,v7
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v53.u8), simde_mm_load_si128((simde__m128i*)ctx.v51.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// lvsl v4,r0,r31
	temp.u32 = ctx.r31.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vperm128 v3,v52,v49,v6
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v52.u8), simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	// vperm128 v2,v50,v48,v4
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v50.u8), simde_mm_load_si128((simde__m128i*)ctx.v48.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	// lvx128 v47,r8,r11
	ea = (ctx.r8.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v47.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v46,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v46.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmrghb v12,v0,v5
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvsl v1,r0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vmrghb v11,v0,v3
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vmrghb v10,v0,v2
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v31,v46,v47,v1
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v46.u8), simde_mm_load_si128((simde__m128i*)ctx.v47.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	// vslh v30,v12,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v29,v11,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v28,v10,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vmrghb v27,v0,v31
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vadduhm v26,v9,v12
	simde_mm_store_si128((simde__m128i*)ctx.v26.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.u16), simde_mm_load_si128((simde__m128i*)ctx.v12.u16)));
	// vadduhm v25,v30,v12
	simde_mm_store_si128((simde__m128i*)ctx.v25.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.u16), simde_mm_load_si128((simde__m128i*)ctx.v12.u16)));
	// vadduhm v24,v29,v11
	simde_mm_store_si128((simde__m128i*)ctx.v24.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.u16), simde_mm_load_si128((simde__m128i*)ctx.v11.u16)));
	// vadduhm v23,v28,v10
	simde_mm_store_si128((simde__m128i*)ctx.v23.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// stvx128 v26,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vadduhm v22,v25,v11
	simde_mm_store_si128((simde__m128i*)ctx.v22.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.u16), simde_mm_load_si128((simde__m128i*)ctx.v11.u16)));
	// vadduhm v21,v24,v10
	simde_mm_store_si128((simde__m128i*)ctx.v21.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// vadduhm v20,v23,v27
	simde_mm_store_si128((simde__m128i*)ctx.v20.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.u16), simde_mm_load_si128((simde__m128i*)ctx.v27.u16)));
	// stvx128 v22,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v21,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v20,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// b 0x827730dc
	goto loc_827730DC;
loc_827730D8:
	// blt cr6,0x82773144
	if (ctx.cr6.lt) goto loc_82773144;
loc_827730DC:
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r3,8
	ctx.r10.s64 = ctx.r3.s64 + 8;
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// ble cr6,0x82773144
	if (!ctx.cr6.gt) goto loc_82773144;
	// addi r8,r7,-1
	ctx.r8.s64 = ctx.r7.s64 + -1;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r8,r8,31,1,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// subf r3,r9,r10
	ctx.r3.u64 = ctx.r10.u64 - ctx.r9.u64;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// subf r27,r9,r4
	ctx.r27.u64 = ctx.r4.u64 - ctx.r9.u64;
	// addi r10,r31,-48
	ctx.r10.s64 = ctx.r31.s64 + -48;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_82773110:
	// lbzux r8,r3,r9
	ea = ctx.r3.u32 + ctx.r9.u32;
	ctx.r8.u64 = REX_LOAD_U8(ea);
	ctx.r3.u32 = ea;
	// lbzx r6,r27,r11
	ctx.r6.u64 = REX_LOAD_U8(ctx.r27.u32 + ctx.r11.u32);
	// rotlwi r30,r8,1
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// lbz r31,0(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// rotlwi r29,r6,1
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// add r30,r8,r30
	ctx.r30.u64 = ctx.r8.u64 + ctx.r30.u64;
	// add r8,r6,r29
	ctx.r8.u64 = ctx.r6.u64 + ctx.r29.u64;
	// add r6,r30,r6
	ctx.r6.u64 = ctx.r30.u64 + ctx.r6.u64;
	// add r8,r8,r31
	ctx.r8.u64 = ctx.r8.u64 + ctx.r31.u64;
	// sth r6,48(r10)
	REX_STORE_U16(ctx.r10.u32 + 48, ctx.r6.u16);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// sthu r8,96(r10)
	ea = 96 + ctx.r10.u32;
	REX_STORE_U16(ea, ctx.r8.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82773110
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82773110;
loc_82773144:
	// li r11,1104
	ctx.r11.s64 = 1104;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lvx128 v1,r26,r11
	ea = (ctx.r26.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x827721b0
	ctx.lr = 0x82773158;
	sub_827721B0(ctx, base);
	// addi r1,r1,912
	ctx.r1.s64 = ctx.r1.s64 + 912;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8278A928) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// stvx128 v127,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v126,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v125,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v125.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v124,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v124.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v123,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v123.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v122,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v122.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v121,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v121.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v120,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v120.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v119,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v119.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v118,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v118.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v117,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v117.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v116,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v116.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v115,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v115.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v114,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v114.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v113,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v113.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v112,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v112.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v111,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v111.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v110,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v110.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v109,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v109.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v108,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v108.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v107,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v107.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v106,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v106.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v105,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v105.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v104,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v104.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v103,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v103.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v102,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v102.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v101,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v101.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v100,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v100.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v99,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v99.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v98,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v98.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v97,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v97.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v96,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v96.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v95,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v95.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v94,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v94.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v93,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v93.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v92,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v92.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v91,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v91.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v90,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v90.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v89,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v89.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v88,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v88.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v87,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v87.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v86,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v86.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v85,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v85.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v84,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v84.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v83,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v83.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v82,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v82.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v81,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v81.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v80,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v80.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v79,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v79.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v78,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v78.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v77,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v77.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v76,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v76.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v75,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v75.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v74,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v74.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v73,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v73.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v72,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v72.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v71,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v71.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v70,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v70.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v69,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v69.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v68,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v68.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v67,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v67.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v66,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v66.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v65,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v65.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v64,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v64.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v63,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v62,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v61,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v60,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v59,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v58,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v58.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v57,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v56,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v55,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v55.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v54,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v54.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v53,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v53.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v52,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v52.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v51,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v51.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v50,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v50.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v49,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v48,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v48.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v47,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v47.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v46,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v46.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v45,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v45.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v44,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v44.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v43,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v43.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v42,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v42.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v41,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v41.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v40,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v40.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v39,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v39.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v38,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v38.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v37,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v37.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v36,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v36.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v35,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v35.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v34,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v34.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v33,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v33.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stvx128 v32,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v32.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v64,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v64.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lvx128 v65,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v65.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lvx128 v66,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v66.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lvx128 v67,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v67.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lvx128 v68,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v68.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lvx128 v69,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v69.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lvx128 v70,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v70.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lvx128 v71,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v71.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lvx128 v72,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v72.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

