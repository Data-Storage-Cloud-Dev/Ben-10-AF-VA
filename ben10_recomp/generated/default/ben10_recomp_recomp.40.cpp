#include "ben10_recomp_funcs.40.h"

DEFINE_REX_FUNC(sub_82121448) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82199798
	ctx.lr = 0x82121478;
	sub_82199798(ctx, base);
	// li r10,6
	ctx.r10.s64 = 6;
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_82121488:
	// stdu r9,8(r11)
	ea = 8 + ctx.r11.u32;
	REX_STORE_U64(ea, ctx.r9.u64);
	ctx.r11.u32 = ea;
	// bdnz 0x82121488
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82121488;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8274c244
	ctx.lr = 0x82121498;
	__imp__XGetVideoMode(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// li r11,720
	ctx.r11.s64 = 720;
	// li r10,-1
	ctx.r10.s64 = -1;
	// subfc r11,r11,r6
	ctx.xer.ca = ctx.r6.u32 >= ctx.r11.u32;
	ctx.r11.u64 = ctx.r6.u64 - ctx.r11.u64;
	// lis r8,-32128
	ctx.r8.s64 = -2105540608;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + ctx.xer.ca < ~ctx.r10.u32;
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// lis r7,-32128
	ctx.r7.s64 = -2105540608;
	// subfic r5,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r5.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// subfe r4,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r4.u64 = ~ctx.r5.u64 + ctx.r5.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// subfic r3,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r3.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// rlwinm r9,r4,0,22,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x380;
	// subfe r10,r3,r3
	temp.u8 = (~ctx.r3.u32 + ctx.r3.u32 < ~ctx.r3.u32) | (~ctx.r3.u32 + ctx.r3.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r3.u64 + ctx.r3.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// addic r6,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r6.s64 = ctx.r11.s64 + -1;
	// rlwinm r10,r10,0,24,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xF0;
	// subfe r11,r6,r11
	temp.u8 = (~ctx.r6.u32 + ctx.r11.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r6.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r9,r9,0,24,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// addi r10,r10,480
	ctx.r10.s64 = ctx.r10.s64 + 480;
	// stw r11,-12848(r8)
	REX_STORE_U32(ctx.r8.u32 + -12848, ctx.r11.u32);
	// stw r11,-12876(r7)
	REX_STORE_U32(ctx.r7.u32 + -12876, ctx.r11.u32);
	// addi r11,r9,640
	ctx.r11.s64 = ctx.r9.s64 + 640;
	// extsw r5,r10
	ctx.r5.s64 = ctx.r10.s32;
	// extsw r4,r11
	ctx.r4.s64 = ctx.r11.s32;
	// std r5,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// std r4,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f0.s64);
	// fcfid f11,f13
	ctx.f11.f64 = f64(ctx.f13.s64);
	// frsp f31,f12
	ctx.f31.f64 = f64(f32(ctx.f12.f64));
	// frsp f1,f11
	ctx.f1.f64 = f64(f32(ctx.f11.f64));
	// bl 0x821995b0
	ctx.lr = 0x82121514;
	sub_821995B0(ctx, base);
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82199648
	ctx.lr = 0x8212151C;
	sub_82199648(ctx, base);
	// lis r31,-32128
	ctx.r31.s64 = -2105540608;
	// lwz r3,-19536(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19536);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82121558
	if (!ctx.cr6.eq) goto loc_82121558;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x82197b50
	ctx.lr = 0x82121534;
	sub_82197B50(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82121548
	if (ctx.cr6.eq) goto loc_82121548;
	// bl 0x823c7fe8
	ctx.lr = 0x82121540;
	sub_823C7FE8(ctx, base);
	// stw r3,-19536(r31)
	REX_STORE_U32(ctx.r31.u32 + -19536, ctx.r3.u32);
	// b 0x82121550
	goto loc_82121550;
loc_82121548:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-19536(r31)
	REX_STORE_U32(ctx.r31.u32 + -19536, ctx.r11.u32);
loc_82121550:
	// bl 0x82121318
	ctx.lr = 0x82121554;
	sub_82121318(ctx, base);
	// lwz r3,-19536(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19536);
loc_82121558:
	// bl 0x823c8320
	ctx.lr = 0x8212155C;
	sub_823C8320(ctx, base);
	// bl 0x82196770
	ctx.lr = 0x82121560;
	sub_82196770(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

DEFINE_REX_FUNC(sub_82130AF0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// bl 0x8212de10
	ctx.lr = 0x82130B28;
	sub_8212DE10(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r7,4(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f30,148(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// addi r8,r10,7888
	ctx.r8.s64 = ctx.r10.s64 + 7888;
	// stfs f29,152(r31)
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// stb r11,119(r31)
	REX_STORE_U8(ctx.r31.u32 + 119, ctx.r11.u8);
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// stb r30,217(r31)
	REX_STORE_U8(ctx.r31.u32 + 217, ctx.r30.u8);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stw r8,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,200(r31)
	REX_STORE_U32(ctx.r31.u32 + 200, ctx.r11.u32);
	// lbz r6,39(r7)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + 39);
	// stb r6,216(r31)
	REX_STORE_U8(ctx.r31.u32 + 216, ctx.r6.u8);
	// lhz r5,36(r7)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r7.u32 + 36);
	// ori r4,r5,512
	ctx.r4.u64 = ctx.r5.u64 | 512;
	// sth r4,36(r7)
	REX_STORE_U16(ctx.r7.u32 + 36, ctx.r4.u16);
	// bl 0x8212eef8
	ctx.lr = 0x82130B74;
	sub_8212EEF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

DEFINE_REX_FUNC(sub_821376F8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82137700;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-19380
	ctx.r3.s64 = ctx.r11.s64 + -19380;
	// li r4,20
	ctx.r4.s64 = 20;
	// bl 0x821a23e0
	ctx.lr = 0x8213771C;
	sub_821A23E0(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r31,-32128
	ctx.r31.s64 = -2105540608;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8213774c
	if (ctx.cr6.eq) goto loc_8213774C;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lwz r11,-19496(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + -19496);
	// addi r4,r11,52
	ctx.r4.s64 = ctx.r11.s64 + 52;
	// lwz r11,-3928(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -3928);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x8212ff38
	ctx.lr = 0x82137744;
	sub_8212FF38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82137750
	goto loc_82137750;
loc_8213774C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82137750:
	// lwz r11,-19496(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + -19496);
	// addi r3,r11,380
	ctx.r3.s64 = ctx.r11.s64 + 380;
	// bl 0x82133328
	ctx.lr = 0x8213775C;
	sub_82133328(ctx, base);
	// cmpwi cr6,r30,-1
	ctx.cr6.Compare<i32>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x8213777c
	if (ctx.cr6.eq) goto loc_8213777C;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-3784
	ctx.r11.s64 = ctx.r11.s64 + -3784;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r29,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r29.u16);
	// sth r29,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r29.u16);
loc_8213777C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8213A53C) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8213A810) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x8213A818;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 2);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stb r11,30(r3)
	REX_STORE_U8(ctx.r3.u32 + 30, ctx.r11.u8);
	// lbz r10,1(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 1);
	// stb r10,29(r3)
	REX_STORE_U8(ctx.r3.u32 + 29, ctx.r10.u8);
	// lbz r9,0(r4)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8213a868
	if (ctx.cr6.eq) goto loc_8213A868;
	// lbz r11,2(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 2);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8213a884
	if (!ctx.cr6.eq) goto loc_8213A884;
	// lwz r11,124(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 124);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8213a884
	if (ctx.cr6.eq) goto loc_8213A884;
	// bl 0x8213a770
	ctx.lr = 0x8213A85C;
	sub_8213A770(ctx, base);
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_8213A868:
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r29,28(r31)
	REX_STORE_U8(ctx.r31.u32 + 28, ctx.r29.u8);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8213a884
	if (ctx.cr6.eq) goto loc_8213A884;
	// bl 0x82126888
	ctx.lr = 0x8213A880;
	sub_82126888(ctx, base);
	// stw r29,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r29.u32);
loc_8213A884:
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8213CAE8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,28(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// cmpw cr6,r4,r11
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8213cb00
	if (!ctx.cr6.eq) goto loc_8213CB00;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// blr 
	return;
loc_8213CB00:
	// lwz r11,32(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// cmpw cr6,r4,r11
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r11.s32, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8213EB68) {
	REX_FUNC_PROLOGUE();
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8213eb78
	if (ctx.cr6.eq) goto loc_8213EB78;
	// b 0x8213ea98
	REX_MUSTTAIL return sub_8213EA98(ctx, base);
loc_8213EB78:
	// lwz r3,56(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// b 0x8213ee50
	REX_MUSTTAIL return sub_8213EE50(ctx, base);
}

DEFINE_REX_FUNC(sub_8213FE10) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8213FE34;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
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

DEFINE_REX_FUNC(sub_82141448) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82141450;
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
	ctx.lr = 0x82141468;
	sub_82224C70(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r29,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r28,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r9,14096
	ctx.r8.s64 = ctx.r9.s64 + 14096;
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// lfs f0,2652(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stfs f0,28(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stw r8,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// stw r11,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// beq cr6,0x821414bc
	if (ctx.cr6.eq) goto loc_821414BC;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82405cc0
	ctx.lr = 0x821414B0;
	sub_82405CC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_821414BC:
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r11,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stw r11,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82146CA0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82146CA8;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lis r4,-7825
	ctx.r4.s64 = -512819200;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r6,10
	ctx.r6.s64 = 10;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,14934
	ctx.r4.u64 = ctx.r4.u64 | 14934;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d5570
	ctx.lr = 0x82146CCC;
	sub_821D5570(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x82146cf0
	if (!ctx.cr6.gt) goto loc_82146CF0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_82146CE0:
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// bl 0x821e2b40
	ctx.lr = 0x82146CE8;
	sub_821E2B40(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne 0x82146ce0
	if (!ctx.cr0.eq) goto loc_82146CE0;
loc_82146CF0:
	// lis r4,32694
	ctx.r4.s64 = 2142633984;
	// li r6,10
	ctx.r6.s64 = 10;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,42723
	ctx.r4.u64 = ctx.r4.u64 | 42723;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d5570
	ctx.lr = 0x82146D08;
	sub_821D5570(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x82146d2c
	if (!ctx.cr6.gt) goto loc_82146D2C;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_82146D1C:
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// bl 0x821e1ec8
	ctx.lr = 0x82146D24;
	sub_821E1EC8(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne 0x82146d1c
	if (!ctx.cr0.eq) goto loc_82146D1C;
loc_82146D2C:
	// lwz r31,176(r29)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + 176);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82146d50
	if (ctx.cr6.eq) goto loc_82146D50;
loc_82146D38:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82146ca0
	ctx.lr = 0x82146D44;
	sub_82146CA0(ctx, base);
	// lwz r31,172(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 172);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82146d38
	if (!ctx.cr6.eq) goto loc_82146D38;
loc_82146D50:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8214D9F0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x8214D9F8;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lwz r10,160(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 160);
	// rlwinm r9,r10,0,25,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8214da4c
	if (!ctx.cr6.eq) goto loc_8214DA4C;
	// lwz r9,168(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// ori r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 64;
	// addi r4,r11,16
	ctx.r4.s64 = ctx.r11.s64 + 16;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// stw r10,160(r11)
	REX_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// beq cr6,0x8214da48
	if (ctx.cr6.eq) goto loc_8214DA48;
	// addi r5,r9,80
	ctx.r5.s64 = ctx.r9.s64 + 80;
	// bl 0x8219fa28
	ctx.lr = 0x8214DA44;
	sub_8219FA28(ctx, base);
	// b 0x8214da4c
	goto loc_8214DA4C;
loc_8214DA48:
	// bl 0x8219f508
	ctx.lr = 0x8214DA4C;
	sub_8219F508(ctx, base);
loc_8214DA4C:
	// lhz r11,160(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 160);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8214dc78
	if (ctx.cr6.eq) goto loc_8214DC78;
	// lfs f0,172(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 172);
	ctx.f0.f64 = f64(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fsubs f13,f0,f31
	ctx.f13.f64 = f64(f32(ctx.f0.f64 - ctx.f31.f64));
	// stfs f13,172(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 172, temp.u32);
	// lfs f30,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f30.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f30
	ctx.cr6.Compare(ctx.f13.f64, ctx.f30.f64);
	// bgt cr6,0x8214dc38
	if (ctx.cr6.gt) goto loc_8214DC38;
	// lwz r11,56(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r10,164(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x8214dc38
	if (!ctx.cr6.lt) goto loc_8214DC38;
	// lhz r11,162(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 162);
	// lfs f0,60(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,172(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 172, temp.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8214dab4
	if (ctx.cr6.eq) goto loc_8214DAB4;
	// lwz r11,180(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 180);
	// lfs f0,176(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 176);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f13,180(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 180);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,100(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f12,184(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 184);
	ctx.f12.f64 = f64(temp.f32);
	// b 0x8214dacc
	goto loc_8214DACC;
loc_8214DAB4:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lfs f0,112(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 112);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f13,116(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 116);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,100(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f12,120(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 120);
	ctx.f12.f64 = f64(temp.f32);
loc_8214DACC:
	// stfs f12,104(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x824062c0
	ctx.lr = 0x8214DAD4;
	sub_824062C0(ctx, base);
	// lis r11,10381
	ctx.r11.s64 = 680329216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// ori r30,r11,61643
	ctx.r30.u64 = ctx.r11.u64 | 61643;
	// lfs f13,44(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f13.f64 = f64(temp.f32);
	// mulhw r9,r3,r30
	ctx.r9.s64 = (static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r30.s32)) >> 32;
	// lfs f31,7380(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 7380);
	ctx.f31.f64 = f64(temp.f32);
	// srawi r11,r9,4
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 4;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r7,r8,101
	ctx.r7.s64 = static_cast<i64>(ctx.r8.u64 * static_cast<u64>(101));
	// subf r11,r7,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r7.u64;
	// addi r6,r11,-50
	ctx.r6.s64 = ctx.r11.s64 + -50;
	// extsw r5,r6
	ctx.r5.s64 = ctx.r6.s32;
	// std r5,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r5.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f12
	ctx.f11.f64 = f64(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = f64(f32(ctx.f11.f64));
	// fmuls f9,f10,f31
	ctx.f9.f64 = f64(f32(ctx.f10.f64 * ctx.f31.f64));
	// fmadds f8,f9,f13,f0
	ctx.f8.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f0.f64)));
	// stfs f8,96(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x824062c0
	ctx.lr = 0x8214DB2C;
	sub_824062C0(ctx, base);
	// mulhw r4,r3,r30
	ctx.r4.s64 = (static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r30.s32)) >> 32;
	// lfs f7,100(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,48(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f6.f64 = f64(temp.f32);
	// srawi r11,r4,4
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 4;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r10,r11,101
	ctx.r10.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(101));
	// subf r11,r10,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r10.u64;
	// addi r9,r11,-50
	ctx.r9.s64 = ctx.r11.s64 + -50;
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// lfd f5,88(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f4,f5
	ctx.f4.f64 = f64(ctx.f5.s64);
	// frsp f3,f4
	ctx.f3.f64 = f64(f32(ctx.f4.f64));
	// fmuls f2,f3,f31
	ctx.f2.f64 = f64(f32(ctx.f3.f64 * ctx.f31.f64));
	// fmadds f1,f2,f6,f7
	ctx.f1.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f6.f64, ctx.f7.f64)));
	// stfs f1,100(r1)
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x824062c0
	ctx.lr = 0x8214DB74;
	sub_824062C0(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lfs f0,104(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = f64(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mulhw r6,r7,r30
	ctx.r6.s64 = (static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r30.s32)) >> 32;
	// lfs f13,52(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f30,100(r1)
	temp.f32 = f32(ctx.f30.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// srawi r11,r6,4
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r6.s32 >> 4;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r4,r5,101
	ctx.r4.s64 = static_cast<i64>(ctx.r5.u64 * static_cast<u64>(101));
	// subf r11,r4,r7
	ctx.r11.u64 = ctx.r7.u64 - ctx.r4.u64;
	// addi r11,r11,-50
	ctx.r11.s64 = ctx.r11.s64 + -50;
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// std r10,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f12
	ctx.f11.f64 = f64(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = f64(f32(ctx.f11.f64));
	// fmuls f9,f10,f31
	ctx.f9.f64 = f64(f32(ctx.f10.f64 * ctx.f31.f64));
	// fmadds f8,f9,f13,f0
	ctx.f8.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f0.f64)));
	// stfs f8,104(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x8219e4d0
	ctx.lr = 0x8214DBC8;
	sub_8219E4D0(ctx, base);
	// li r3,196
	ctx.r3.s64 = 196;
	// bl 0x82197b50
	ctx.lr = 0x8214DBD0;
	sub_82197B50(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8214dc00
	if (ctx.cr6.eq) goto loc_8214DC00;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lhz r10,162(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 162);
	// lfs f1,176(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 176);
	ctx.f1.f64 = f64(temp.f32);
	// addi r4,r11,80
	ctx.r4.s64 = ctx.r11.s64 + 80;
	// lwz r7,180(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 180);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// lwz r6,184(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 184);
	// bl 0x82195b80
	ctx.lr = 0x8214DBFC;
	sub_82195B80(ctx, base);
	// b 0x8214dc04
	goto loc_8214DC04;
loc_8214DC00:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8214DC04:
	// stw r3,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// lwz r3,188(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 188);
	// bl 0x821a5038
	ctx.lr = 0x8214DC20;
	sub_821A5038(ctx, base);
	// lwz r10,164(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// lwz r11,168(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 168);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// stw r10,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r10.u32);
	// stw r9,168(r31)
	REX_STORE_U32(ctx.r31.u32 + 168, ctx.r9.u32);
loc_8214DC38:
	// lwz r11,36(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8214dc78
	if (ctx.cr6.eq) goto loc_8214DC78;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8214DC58;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8214dc78
	if (ctx.cr6.eq) goto loc_8214DC78;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,36(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x821d5610
	ctx.lr = 0x8214DC70;
	sub_821D5610(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r11,160(r31)
	REX_STORE_U16(ctx.r31.u32 + 160, ctx.r11.u16);
loc_8214DC78:
	// lwz r3,188(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 188);
	// bl 0x82252f48
	ctx.lr = 0x8214DC80;
	sub_82252F48(ctx, base);
	// addic. r29,r3,-1
	ctx.xer.ca = ctx.r3.u32 > 0;
	ctx.r29.s64 = ctx.r3.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt 0x8214dcd4
	if (ctx.cr0.lt) goto loc_8214DCD4;
loc_8214DC88:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,188(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 188);
	// bl 0x821a4e88
	ctx.lr = 0x8214DC94;
	sub_821A4E88(ctx, base);
	// lwz r30,0(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82194158
	ctx.lr = 0x8214DCA0;
	sub_82194158(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8214dccc
	if (ctx.cr6.eq) goto loc_8214DCCC;
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// lwz r3,188(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 188);
	// bl 0x821a50f8
	ctx.lr = 0x8214DCC0;
	sub_821A50F8(ctx, base);
	// lwz r11,168(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 168);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// stw r10,168(r31)
	REX_STORE_U32(ctx.r31.u32 + 168, ctx.r10.u32);
loc_8214DCCC:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// bge 0x8214dc88
	if (!ctx.cr0.lt) goto loc_8214DC88;
loc_8214DCD4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-48(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82169738) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lfs f0,1092(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 1092);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.Compare(ctx.f1.f64, ctx.f0.f64);
	// lfs f0,496(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 496);
	ctx.f0.f64 = f64(temp.f32);
	// ble cr6,0x82169754
	if (!ctx.cr6.gt) goto loc_82169754;
	// fadds f13,f0,f1
	ctx.f13.f64 = f64(f32(ctx.f0.f64 + ctx.f1.f64));
	// b 0x82169758
	goto loc_82169758;
loc_82169754:
	// fsubs f13,f1,f0
	ctx.f13.f64 = f64(f32(ctx.f1.f64 - ctx.f0.f64));
loc_82169758:
	// lwz r11,1184(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1184);
	// stfs f13,1092(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 1092, temp.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r5,-3932(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + -3932);
	// lwz r11,-3928(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -3928);
	// rlwinm r10,r5,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stfs f13,4(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// sth r9,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r8,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// lwz r3,1184(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1184);
	// b 0x822243d0
	REX_MUSTTAIL return sub_822243D0(ctx, base);
}

DEFINE_REX_FUNC(sub_8216B228) {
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
	// lis r3,27120
	ctx.r3.s64 = 1777336320;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// ori r3,r3,48231
	ctx.r3.u64 = ctx.r3.u64 | 48231;
	// bl 0x82225348
	ctx.lr = 0x8216B248;
	sub_82225348(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8216b280
	if (ctx.cr6.eq) goto loc_8216B280;
	// lfs f0,1136(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 1136);
	ctx.f0.f64 = f64(temp.f32);
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// beq cr6,0x8216b280
	if (ctx.cr6.eq) goto loc_8216B280;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// rlwinm r11,r31,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r10,-3784
	ctx.r10.s64 = ctx.r10.s64 + -3784;
	// li r9,2
	ctx.r9.s64 = 2;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// stfs f0,4(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// sth r9,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r8,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
loc_8216B280:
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

DEFINE_REX_FUNC(sub_8216D244) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8216D678) {
	REX_FUNC_PROLOGUE();
	// lis r11,8078
	ctx.r11.s64 = 529399808;
	// lwz r10,1116(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1116);
	// ori r9,r11,37227
	ctx.r9.u64 = ctx.r11.u64 | 37227;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r4,-11126
	ctx.r4.s64 = -729153536;
	// lwz r3,460(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 460);
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,60384
	ctx.r4.u64 = ctx.r4.u64 | 60384;
	// b 0x821d5610
	REX_MUSTTAIL return sub_821D5610(ctx, base);
}

DEFINE_REX_FUNC(sub_8216EBC8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1556(r3)
	REX_STORE_U32(ctx.r3.u32 + 1556, ctx.r11.u32);
	// stw r11,1560(r3)
	REX_STORE_U32(ctx.r3.u32 + 1560, ctx.r11.u32);
	// lfs f0,2652(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,1564(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 1564, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8216F738) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8216F740;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// cmpwi cr6,r7,3
	ctx.cr6.Compare<i32>(ctx.r7.s32, 3, ctx.xer);
	// bne cr6,0x8216f7a8
	if (!ctx.cr6.eq) goto loc_8216F7A8;
	// ld r11,408(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 408);
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmpldi cr6,r10,0
	ctx.cr6.Compare<u64>(ctx.r10.u64, 0, ctx.xer);
	// bne cr6,0x8216f7a8
	if (!ctx.cr6.eq) goto loc_8216F7A8;
	// rlwinm r11,r11,0,13,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000;
	// cmpldi cr6,r11,0
	ctx.cr6.Compare<u64>(ctx.r11.u64, 0, ctx.xer);
	// bne cr6,0x8216f7a8
	if (!ctx.cr6.eq) goto loc_8216F7A8;
	// lwz r3,36(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f2,2960(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2960);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,2884(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2884);
	ctx.f1.f64 = f64(temp.f32);
	// lwz r8,104(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 104);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x8216F7A0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8216f804
	if (!ctx.cr6.eq) goto loc_8216F804;
loc_8216F7A8:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,-10
	ctx.r11.s64 = ctx.r11.s64 + -10;
	// cmplwi cr6,r11,12
	ctx.cr6.Compare<u32>(ctx.r11.u32, 12, ctx.xer);
	// bgt cr6,0x8216f810
	if (ctx.cr6.gt) goto loc_8216F810;
	// lis r12,-32233
	ctx.r12.s64 = -2112421888;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-2096
	ctx.r12.s64 = ctx.r12.s64 + -2096;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8216F804;
	case 1:
		goto loc_8216F804;
	case 2:
		goto loc_8216F810;
	case 3:
		goto loc_8216F810;
	case 4:
		goto loc_8216F804;
	case 5:
		goto loc_8216F810;
	case 6:
		goto loc_8216F810;
	case 7:
		goto loc_8216F810;
	case 8:
		goto loc_8216F810;
	case 9:
		goto loc_8216F810;
	case 10:
		goto loc_8216F810;
	case 11:
		goto loc_8216F804;
	case 12:
		goto loc_8216F804;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8216F804:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
loc_8216F810:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821682d0
	ctx.lr = 0x8216F818;
	sub_821682D0(ctx, base);
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8216fa04
	if (ctx.cr6.eq) goto loc_8216FA04;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82146120
	ctx.lr = 0x8216F82C;
	sub_82146120(ctx, base);
	// stw r28,1568(r31)
	REX_STORE_U32(ctx.r31.u32 + 1568, ctx.r28.u32);
	// lfs f12,0(r29)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f12,1616(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 1616, temp.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f11,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// fmr f9,f12
	ctx.f9.f64 = ctx.f12.f64;
	// stfs f11,1620(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 1620, temp.u32);
	// addi r11,r31,1616
	ctx.r11.s64 = ctx.r31.s64 + 1616;
	// lfs f10,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f10.f64 = f64(temp.f32);
	// addi r11,r31,1640
	ctx.r11.s64 = ctx.r31.s64 + 1640;
	// stfs f10,1624(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 1624, temp.u32);
	// lwz r8,24(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lfs f0,4280(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4280);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,2652(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2652);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f8,460(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 460);
	ctx.f8.f64 = f64(temp.f32);
	// fmuls f7,f8,f0
	ctx.f7.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f6,f7,f13
	ctx.f6.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// fadds f5,f12,f6
	ctx.f5.f64 = f64(f32(ctx.f12.f64 + ctx.f6.f64));
	// stfs f5,1616(r31)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r31.u32 + 1616, temp.u32);
	// lfs f4,1620(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1620);
	ctx.f4.f64 = f64(temp.f32);
	// fadds f3,f4,f7
	ctx.f3.f64 = f64(f32(ctx.f4.f64 + ctx.f7.f64));
	// stfs f3,1620(r31)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r31.u32 + 1620, temp.u32);
	// fmr f11,f5
	ctx.f11.f64 = ctx.f5.f64;
	// lfs f2,1624(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1624);
	ctx.f2.f64 = f64(temp.f32);
	// fadds f1,f2,f6
	ctx.f1.f64 = f64(f32(ctx.f2.f64 + ctx.f6.f64));
	// stfs f1,1624(r31)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 1624, temp.u32);
	// lwz r7,24(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lfs f12,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f10,464(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 464);
	ctx.f10.f64 = f64(temp.f32);
	// fmadds f9,f12,f10,f5
	ctx.f9.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f10.f64, ctx.f5.f64)));
	// stfs f9,1616(r31)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r31.u32 + 1616, temp.u32);
	// fmr f11,f9
	ctx.f11.f64 = ctx.f9.f64;
	// lfs f8,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f8.f64 = f64(temp.f32);
	// fmr f2,f9
	ctx.f2.f64 = ctx.f9.f64;
	// lfs f7,1620(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1620);
	ctx.f7.f64 = f64(temp.f32);
	// fmadds f6,f10,f8,f7
	ctx.f6.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f8.f64, ctx.f7.f64)));
	// stfs f6,1620(r31)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r31.u32 + 1620, temp.u32);
	// lfs f5,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f4,1624(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1624);
	ctx.f4.f64 = f64(temp.f32);
	// fmadds f3,f5,f10,f4
	ctx.f3.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f10.f64, ctx.f4.f64)));
	// stfs f3,1624(r31)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r31.u32 + 1624, temp.u32);
	// stfs f9,1640(r31)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r31.u32 + 1640, temp.u32);
	// lfs f1,1620(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1620);
	ctx.f1.f64 = f64(temp.f32);
	// stfs f1,1644(r31)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 1644, temp.u32);
	// lfs f12,1624(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1624);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,1648(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 1648, temp.u32);
	// lwz r6,24(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lfs f10,460(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 460);
	ctx.f10.f64 = f64(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = f64(f32(ctx.f10.f64 * ctx.f13.f64));
	// fadds f8,f9,f11
	ctx.f8.f64 = f64(f32(ctx.f9.f64 + ctx.f11.f64));
	// stfs f8,1640(r31)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r31.u32 + 1640, temp.u32);
	// lfs f7,1644(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1644);
	ctx.f7.f64 = f64(temp.f32);
	// fadds f6,f7,f10
	ctx.f6.f64 = f64(f32(ctx.f7.f64 + ctx.f10.f64));
	// stfs f6,1644(r31)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r31.u32 + 1644, temp.u32);
	// fmr f2,f8
	ctx.f2.f64 = ctx.f8.f64;
	// lfs f5,1648(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1648);
	ctx.f5.f64 = f64(temp.f32);
	// fadds f4,f5,f9
	ctx.f4.f64 = f64(f32(ctx.f5.f64 + ctx.f9.f64));
	// stfs f4,1648(r31)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r31.u32 + 1648, temp.u32);
	// lwz r5,24(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lfs f3,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f1,468(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 468);
	ctx.f1.f64 = f64(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmadds f13,f3,f0,f8
	ctx.f13.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f0.f64, ctx.f8.f64)));
	// stfs f13,1640(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 1640, temp.u32);
	// lfs f12,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,1644(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1644);
	ctx.f11.f64 = f64(temp.f32);
	// fmadds f10,f0,f12,f11
	ctx.f10.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f12.f64, ctx.f11.f64)));
	// stfs f10,1644(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 1644, temp.u32);
	// lfs f9,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,1648(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1648);
	ctx.f8.f64 = f64(temp.f32);
	// fmadds f7,f9,f0,f8
	ctx.f7.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f0.f64, ctx.f8.f64)));
	// stfs f7,1648(r31)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r31.u32 + 1648, temp.u32);
	// lfs f5,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f6,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// fneg f1,f6
	ctx.f1.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// fneg f2,f5
	ctx.f2.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// bl 0x82405638
	ctx.lr = 0x8216F964;
	sub_82405638(ctx, base);
	// frsp f4,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f4.f64 = f64(f32(ctx.f1.f64));
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lfs f13,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// fneg f1,f13
	ctx.f1.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f0,4268(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4268);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f4,f0
	ctx.cr6.Compare(ctx.f4.f64, ctx.f0.f64);
	// lfs f0,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// fneg f2,f0
	ctx.f2.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// ble cr6,0x8216f9a0
	if (!ctx.cr6.gt) goto loc_8216F9A0;
	// bl 0x82405638
	ctx.lr = 0x8216F98C;
	sub_82405638(ctx, base);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,4264(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4264);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f0,f12,f0
	ctx.f0.f64 = f64(f32(ctx.f12.f64 - ctx.f0.f64));
	// b 0x8216f9e8
	goto loc_8216F9E8;
loc_8216F9A0:
	// bl 0x82405638
	ctx.lr = 0x8216F9A4;
	sub_82405638(ctx, base);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// fneg f1,f13
	ctx.f1.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f0,4260(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4260);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f12,f0
	ctx.cr6.Compare(ctx.f12.f64, ctx.f0.f64);
	// lfs f0,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// fneg f2,f0
	ctx.f2.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// bge cr6,0x8216f9e0
	if (!ctx.cr6.lt) goto loc_8216F9E0;
	// bl 0x82405638
	ctx.lr = 0x8216F9CC;
	sub_82405638(ctx, base);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,4264(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4264);
	ctx.f0.f64 = f64(temp.f32);
	// fadds f0,f12,f0
	ctx.f0.f64 = f64(f32(ctx.f12.f64 + ctx.f0.f64));
	// b 0x8216f9e8
	goto loc_8216F9E8;
loc_8216F9E0:
	// bl 0x82405638
	ctx.lr = 0x8216F9E4;
	sub_82405638(ctx, base);
	// frsp f0,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f1.f64));
loc_8216F9E8:
	// stfs f0,1588(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 1588, temp.u32);
	// lfs f0,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,1652(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 1652, temp.u32);
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,1656(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 1656, temp.u32);
	// lfs f12,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,1660(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 1660, temp.u32);
loc_8216FA04:
	// cmplwi cr6,r27,3
	ctx.cr6.Compare<u32>(ctx.r27.u32, 3, ctx.xer);
	// bgt cr6,0x8216fa38
	if (ctx.cr6.gt) goto loc_8216FA38;
	// mtctr r27
	ctx.ctr.u64 = ctx.r27.u64;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x8216fa28
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_8216FA28;
	// bdzf 4*cr6+eq,0x8216fa20
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_8216FA20;
	// bne cr6,0x8216fa30
	if (!ctx.cr6.eq) goto loc_8216FA30;
loc_8216FA20:
	// li r11,100
	ctx.r11.s64 = 100;
	// b 0x8216fa34
	goto loc_8216FA34;
loc_8216FA28:
	// li r11,400
	ctx.r11.s64 = 400;
	// b 0x8216fa34
	goto loc_8216FA34;
loc_8216FA30:
	// li r11,500
	ctx.r11.s64 = 500;
loc_8216FA34:
	// stw r11,1600(r31)
	REX_STORE_U32(ctx.r31.u32 + 1600, ctx.r11.u32);
loc_8216FA38:
	// li r11,14
	ctx.r11.s64 = 14;
	// lis r10,-32133
	ctx.r10.s64 = -2105868288;
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// addi r9,r10,28120
	ctx.r9.s64 = ctx.r10.s64 + 28120;
	// lwz r11,224(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 224);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8216fa60
	if (ctx.cr6.eq) goto loc_8216FA60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8216FA60;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8216FA60:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8218C1E0) {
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
	// lis r3,-28569
	ctx.r3.s64 = -1872297984;
	// ori r3,r3,62012
	ctx.r3.u64 = ctx.r3.u64 | 62012;
	// bl 0x82225348
	ctx.lr = 0x8218C1F8;
	sub_82225348(ctx, base);
	// lbz r11,56(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 56);
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8218c23c
	if (ctx.cr6.eq) goto loc_8218C23C;
	// lwz r10,-3928(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -3928);
	// lhz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r10.u32 + 8);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x8218c224
	if (!ctx.cr6.eq) goto loc_8218C224;
	// lwz r11,12(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// b 0x8218c22c
	goto loc_8218C22C;
loc_8218C224:
	// addic r10,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
loc_8218C22C:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8218c23c
	if (!ctx.cr6.eq) goto loc_8218C23C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,57(r3)
	REX_STORE_U8(ctx.r3.u32 + 57, ctx.r11.u8);
loc_8218C23C:
	// lwz r10,-3928(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -3928);
	// lhz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r10.u32 + 8);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x8218c268
	if (!ctx.cr6.eq) goto loc_8218C268;
	// lwz r11,12(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stb r11,56(r3)
	REX_STORE_U8(ctx.r3.u32 + 56, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8218C268:
	// addic r10,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// stb r11,56(r3)
	REX_STORE_U8(ctx.r3.u32 + 56, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82190040) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-13696(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -13696);
	// stw r10,104(r11)
	REX_STORE_U32(ctx.r11.u32 + 104, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82190440) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r10,-32128
	ctx.r10.s64 = -2105540608;
	// lwz r11,96(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 96);
	// lwz r9,-13696(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + -13696);
	// lwz r8,80(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 80);
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// bgelr cr6
	if (!ctx.cr6.lt) return;
	// lwz r10,92(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lfs f0,36(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 36);
	ctx.f0.f64 = f64(temp.f32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stfs f0,12(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lwz r10,92(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 92);
	// lfs f13,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// lwz r9,96(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 96);
	// rlwinm r11,r9,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stfs f13,0(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f12,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,4(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f11,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f11,8(r11)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lwz r11,96(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 96);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// stw r8,96(r3)
	REX_STORE_U32(ctx.r3.u32 + 96, ctx.r8.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82192C08) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r11,-20144
	ctx.r4.s64 = ctx.r11.s64 + -20144;
	// b 0x821a2b00
	REX_MUSTTAIL return sub_821A2B00(ctx, base);
}

DEFINE_REX_FUNC(sub_82194118) {
	REX_FUNC_PROLOGUE();
	// lwz r11,160(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 160);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82194144
	if (ctx.cr6.eq) goto loc_82194144;
	// lwz r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// lwz r11,1068(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1068);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// stw r9,1068(r10)
	REX_STORE_U32(ctx.r10.u32 + 1068, ctx.r9.u32);
loc_82194144:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,160(r3)
	REX_STORE_U32(ctx.r3.u32 + 160, ctx.r11.u32);
	// sth r10,24(r3)
	REX_STORE_U16(ctx.r3.u32 + 24, ctx.r10.u16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821962E8) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r10,25120
	ctx.r5.s64 = ctx.r10.s64 + 25120;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r6,-13680(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + -13680);
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x821b8de0
	REX_MUSTTAIL return sub_821B8DE0(ctx, base);
}

DEFINE_REX_FUNC(sub_821966E8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82196754
	if (ctx.cr6.eq) goto loc_82196754;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82196754
	if (ctx.cr6.eq) goto loc_82196754;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82196754
	if (ctx.cr6.eq) goto loc_82196754;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82196920
	ctx.lr = 0x82196728;
	sub_82196920(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82196758
	if (!ctx.cr0.eq) goto loc_82196758;
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r3,r11,-13672
	ctx.r3.s64 = ctx.r11.s64 + -13672;
	// bl 0x821967a8
	ctx.lr = 0x82196744;
	sub_821967A8(ctx, base);
	// srawi r11,r3,31
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 31;
	// li r10,1627
	ctx.r10.s64 = 1627;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x82196758
	goto loc_82196758;
loc_82196754:
	// li r3,87
	ctx.r3.s64 = 87;
loc_82196758:
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82199408) {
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
	// lis r31,-32128
	ctx.r31.s64 = -2105540608;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,-13452(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -13452);
	// bl 0x82209fa8
	ctx.lr = 0x8219942C;
	sub_82209FA8(ctx, base);
	// cmplw cr6,r30,r3
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x82199440
	if (!ctx.cr6.eq) goto loc_82199440;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-13452(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -13452);
	// bl 0x82209fb0
	ctx.lr = 0x82199440;
	sub_82209FB0(ctx, base);
loc_82199440:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82199458
	if (!ctx.cr6.eq) goto loc_82199458;
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82199468
	if (ctx.cr6.eq) goto loc_82199468;
loc_82199458:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821a7558
	ctx.lr = 0x82199460;
	sub_821A7558(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,16(r30)
	REX_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
loc_82199468:
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82199484
	if (ctx.cr6.eq) goto loc_82199484;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,20(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82199484;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82199484:
	// lwz r3,44(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// lwz r31,0(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821994a8
	if (ctx.cr6.eq) goto loc_821994A8;
loc_82199494:
	// bl 0x82199408
	ctx.lr = 0x82199498;
	sub_82199408(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r31,0(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82199494
	if (!ctx.cr6.eq) goto loc_82199494;
loc_821994A8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d1d00
	ctx.lr = 0x821994B0;
	sub_821D1D00(ctx, base);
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

DEFINE_REX_FUNC(sub_8219EFE8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f0,0(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x8219effc
	if (ctx.cr6.lt) goto loc_8219EFFC;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_8219EFFC:
	// stfs f0,0(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// lfs f0,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x8219f014
	if (ctx.cr6.lt) goto loc_8219F014;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_8219F014:
	// stfs f0,4(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lfs f0,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x8219f02c
	if (ctx.cr6.lt) goto loc_8219F02C;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_8219F02C:
	// stfs f0,8(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// lfs f0,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x8219f044
	if (ctx.cr6.gt) goto loc_8219F044;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_8219F044:
	// stfs f0,12(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// lfs f0,16(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x8219f05c
	if (ctx.cr6.gt) goto loc_8219F05C;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_8219F05C:
	// stfs f0,16(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// lfs f0,20(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8219f078
	if (!ctx.cr6.gt) goto loc_8219F078;
	// stfs f0,20(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// blr 
	return;
loc_8219F078:
	// stfs f13,20(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821A33E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// rlwinm r9,r10,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lfs f0,4(r4)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,4(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// stfs f0,8(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// beq cr6,0x821a3418
	if (ctx.cr6.eq) goto loc_821A3418;
	// lfs f0,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,20(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f0,28(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// stfs f13,24(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// blr 
	return;
loc_821A3418:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2668(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,28(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// lfs f0,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,24(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821A6138) {
	REX_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821A6140) {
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
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32128
	ctx.r10.s64 = -2105540608;
	// addi r9,r11,-13488
	ctx.r9.s64 = ctx.r11.s64 + -13488;
	// clrlwi r8,r4,31
	ctx.r8.u64 = ctx.r4.u32 & 0x1;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// stw r11,-12576(r10)
	REX_STORE_U32(ctx.r10.u32 + -12576, ctx.r11.u32);
	// beq cr6,0x821a6180
	if (ctx.cr6.eq) goto loc_821A6180;
	// bl 0x82197500
	ctx.lr = 0x821A617C;
	sub_82197500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_821A6180:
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

DEFINE_REX_FUNC(sub_821A7E28) {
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
	// stw r5,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r5.u32);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// stw r4,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r4.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r6,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r6.u32);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r8,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// stw r7,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r7.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r4,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stw r6,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// bl 0x821a7b28
	ctx.lr = 0x821A7E74;
	sub_821A7B28(ctx, base);
	// lis r10,-28087
	ctx.r10.s64 = -1840709632;
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// ori r9,r10,9363
	ctx.r9.u64 = ctx.r10.u64 | 9363;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mulhw r10,r11,r9
	ctx.r10.s64 = (static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32)) >> 32;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r10,r8,2
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 2;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r7,r10,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r6,r10,r7
	ctx.r6.u64 = ctx.r7.u64 - ctx.r10.u64;
	// subf r5,r6,r11
	ctx.r5.u64 = ctx.r11.u64 - ctx.r6.u64;
	// stw r5,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r5.u32);
	// bl 0x821a7d50
	ctx.lr = 0x821A7EAC;
	sub_821A7D50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// stw r4,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r4.u32);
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

DEFINE_REX_FUNC(sub_821AAFA0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405024
	ctx.lr = 0x821AAFA8;
	__savegprlr_19(ctx, base);
	// stfd f29,-136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -136, ctx.f29.u64);
	// stfd f30,-128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -128, ctx.f30.u64);
	// stfd f31,-120(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -120, ctx.f31.u64);
	// stwu r1,-2000(r1)
	ea = -2000 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r5
	ctx.r22.u64 = ctx.r5.u64;
	// lwz r5,20(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 20);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// lwz r4,24(r22)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r22.u32 + 24);
	// bl 0x821aa488
	ctx.lr = 0x821AAFD8;
	sub_821AA488(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r5,8(r22)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r22.u32 + 8);
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// addi r4,r11,-11204
	ctx.r4.s64 = ctx.r11.s64 + -11204;
	// bl 0x82406560
	ctx.lr = 0x821AAFEC;
	sub_82406560(ctx, base);
	// lwz r8,28(r22)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r22.u32 + 28);
	// lwz r11,32(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 32);
	// addi r9,r1,704
	ctx.r9.s64 = ctx.r1.s64 + 704;
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// li r23,0
	ctx.r23.s64 = 0;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r19,r23
	ctx.r19.u64 = ctx.r23.u64;
	// stw r9,-12(r7)
	REX_STORE_U32(ctx.r7.u32 + -12, ctx.r9.u32);
	// lwz r6,4140(r24)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r24.u32 + 4140);
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// bne cr6,0x821ab0bc
	if (!ctx.cr6.eq) goto loc_821AB0BC;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r20,-32128
	ctx.r20.s64 = -2105540608;
	// lfs f30,14352(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 14352);
	ctx.f30.f64 = f64(temp.f32);
	// addi r21,r11,-11216
	ctx.r21.s64 = ctx.r11.s64 + -11216;
	// lfs f29,2952(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2952);
	ctx.f29.f64 = f64(temp.f32);
	// lfs f31,4216(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4216);
	ctx.f31.f64 = f64(temp.f32);
loc_821AB03C:
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// bne cr6,0x821ab0bc
	if (!ctx.cr6.eq) goto loc_821AB0BC;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,32(r22)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r22.u32 + 32);
	// bl 0x821a14f0
	ctx.lr = 0x821AB050;
	sub_821A14F0(ctx, base);
	// lwz r7,20(r24)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r24.u32 + 20);
	// cmpwi cr6,r7,999
	ctx.cr6.Compare<i32>(ctx.r7.s32, 999, ctx.xer);
	// bne cr6,0x821ab064
	if (!ctx.cr6.eq) goto loc_821AB064;
	// li r19,1
	ctx.r19.s64 = 1;
	// b 0x821ab0b0
	goto loc_821AB0B0;
loc_821AB064:
	// lwz r10,20(r22)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + 20);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x821ab0a8
	if (!ctx.cr6.gt) goto loc_821AB0A8;
	// lwz r8,24(r22)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r22.u32 + 24);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_821AB080:
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// bne cr6,0x821ab098
	if (!ctx.cr6.eq) goto loc_821AB098;
	// cmpw cr6,r9,r7
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r7.s32, ctx.xer);
	// beq cr6,0x821ab0d0
	if (ctx.cr6.eq) goto loc_821AB0D0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_821AB098:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r11,r11,84
	ctx.r11.s64 = ctx.r11.s64 + 84;
	// cmpw cr6,r30,r10
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821ab080
	if (ctx.cr6.lt) goto loc_821AB080;
loc_821AB0A8:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1b90
	ctx.lr = 0x821AB0B0;
	sub_821A1B90(ctx, base);
loc_821AB0B0:
	// lwz r11,4140(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 4140);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821ab03c
	if (ctx.cr6.eq) goto loc_821AB03C;
loc_821AB0BC:
	// addi r1,r1,2000
	ctx.r1.s64 = ctx.r1.s64 + 2000;
	// lfd f29,-136(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// lfd f30,-128(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -128);
	// lfd f31,-120(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x82405074
	__restgprlr_19(ctx, base);
	return;
loc_821AB0D0:
	// mulli r11,r30,84
	ctx.r11.s64 = static_cast<i64>(ctx.r30.u64 * static_cast<u64>(84));
	// add r31,r11,r8
	ctx.r31.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r27,r23
	ctx.r27.u64 = ctx.r23.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x821ab170
	if (ctx.cr6.eq) goto loc_821AB170;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,576
	ctx.r5.s64 = ctx.r1.s64 + 576;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1200
	ctx.lr = 0x821AB0F8;
	sub_821A1200(ctx, base);
	// lwz r6,20(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// mr r7,r23
	ctx.r7.u64 = ctx.r23.u64;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x821ab1a4
	if (!ctx.cr6.gt) goto loc_821AB1A4;
	// lwz r8,16(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
loc_821AB10C:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// addi r11,r1,576
	ctx.r11.s64 = ctx.r1.s64 + 576;
loc_821AB114:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r5,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r5.u64;
	// beq cr6,0x821ab138
	if (ctx.cr6.eq) goto loc_821AB138;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821ab114
	if (ctx.cr6.eq) goto loc_821AB114;
loc_821AB138:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821ab154
	if (ctx.cr6.eq) goto loc_821AB154;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmpw cr6,r7,r6
	ctx.cr6.Compare<i32>(ctx.r7.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x821ab10c
	if (ctx.cr6.lt) goto loc_821AB10C;
	// b 0x821ab1a4
	goto loc_821AB1A4;
loc_821AB154:
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// blt cr6,0x821ab1a4
	if (ctx.cr6.lt) goto loc_821AB1A4;
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mullw r10,r10,r7
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r7.s32);
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x821ab1a4
	goto loc_821AB1A4;
loc_821AB170:
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x821ab1a4
	if (ctx.cr6.eq) goto loc_821AB1A4;
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwzx r11,r10,r26
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x821ab1a4
	if (!ctx.cr6.lt) goto loc_821AB1A4;
	// mullw r8,r11,r8
	ctx.r8.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r8.s32);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r27,r8,r9
	ctx.r27.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stwx r11,r10,r26
	REX_STORE_U32(ctx.r10.u32 + ctx.r26.u32, ctx.r11.u32);
loc_821AB1A4:
	// addi r25,r30,1
	ctx.r25.s64 = ctx.r30.s64 + 1;
	// lwz r11,24(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 24);
	// mulli r10,r25,84
	ctx.r10.s64 = static_cast<i64>(ctx.r25.u64 * static_cast<u64>(84));
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821ab0b0
	if (ctx.cr6.eq) goto loc_821AB0B0;
loc_821AB1C0:
	// lwz r10,20(r22)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + 20);
	// cmpw cr6,r25,r10
	ctx.cr6.Compare<i32>(ctx.r25.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x821ab0b0
	if (!ctx.cr6.lt) goto loc_821AB0B0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,14
	ctx.cr6.Compare<u32>(ctx.r11.u32, 14, ctx.xer);
	// bgt cr6,0x821ab6d8
	if (ctx.cr6.gt) goto loc_821AB6D8;
	// lis r12,-32229
	ctx.r12.s64 = -2112159744;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-19984
	ctx.r12.s64 = ctx.r12.s64 + -19984;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_821AB6D8;
	case 1:
		goto loc_821AB2D0;
	case 2:
		goto loc_821AB22C;
	case 3:
		goto loc_821AB25C;
	case 4:
		goto loc_821AB294;
	case 5:
		goto loc_821AB328;
	case 6:
		goto loc_821AB2FC;
	case 7:
		goto loc_821AB6D8;
	case 8:
		goto loc_821AB370;
	case 9:
		goto loc_821AB55C;
	case 10:
		goto loc_821AB3C8;
	case 11:
		goto loc_821AB418;
	case 12:
		goto loc_821AB5EC;
	case 13:
		goto loc_821AB660;
	case 14:
		goto loc_821AB69C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_821AB22C:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1340
	ctx.lr = 0x821AB23C;
	sub_821A1340(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f13,f0,f31
	ctx.f13.f64 = f64(f32(ctx.f0.f64 * ctx.f31.f64));
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stfsx f13,r11,r26
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r26.u32, temp.u32);
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB25C:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1340
	ctx.lr = 0x821AB26C;
	sub_821A1340(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lfs f0,128(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f1,f0,f31
	ctx.f1.f64 = f64(f32(ctx.f0.f64 * ctx.f31.f64));
	// bl 0x82405848
	ctx.lr = 0x821AB280;
	sub_82405848(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// frsp f13,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(f32(ctx.f1.f64));
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stfsx f13,r11,r26
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r26.u32, temp.u32);
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB294:
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1340
	ctx.lr = 0x821AB2A4;
	sub_821A1340(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lfs f0,92(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f13,f0,f29
	ctx.f13.f64 = f64(f32(ctx.f0.f64 * ctx.f29.f64));
	// fmuls f1,f13,f31
	ctx.f1.f64 = f64(f32(ctx.f13.f64 * ctx.f31.f64));
	// bl 0x82405848
	ctx.lr = 0x821AB2BC;
	sub_82405848(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stfsx f12,r11,r26
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r26.u32, temp.u32);
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB2D0:
	// addi r5,r1,124
	ctx.r5.s64 = ctx.r1.s64 + 124;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1270
	ctx.lr = 0x821AB2E0;
	sub_821A1270(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// add r9,r11,r27
	ctx.r9.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stwx r10,r9,r26
	REX_STORE_U32(ctx.r9.u32 + ctx.r26.u32, ctx.r10.u32);
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB2FC:
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1148
	ctx.lr = 0x821AB30C;
	sub_821A1148(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// add r9,r11,r27
	ctx.r9.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stwx r10,r9,r26
	REX_STORE_U32(ctx.r9.u32 + ctx.r26.u32, ctx.r10.u32);
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB328:
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r6,r1,108
	ctx.r6.s64 = ctx.r1.s64 + 108;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a13a8
	ctx.lr = 0x821AB340;
	sub_821A13A8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f0,116(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f0.f64 = f64(temp.f32);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// stfs f0,0(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f13,108(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f12,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,8(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB370:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1200
	ctx.lr = 0x821AB384;
	sub_821A1200(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lwz r11,-19484(r20)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + -19484);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821ab3a8
	if (!ctx.cr6.eq) goto loc_821AB3A8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82197b50
	ctx.lr = 0x821AB3A0;
	sub_82197B50(ctx, base);
	// stw r3,-19484(r20)
	REX_STORE_U32(ctx.r20.u32 + -19484, ctx.r3.u32);
	// bl 0x82125448
	ctx.lr = 0x821AB3A8;
	sub_82125448(ctx, base);
loc_821AB3A8:
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// bl 0x821a1cd0
	ctx.lr = 0x821AB3B4;
	sub_821A1CD0(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// add r9,r11,r27
	ctx.r9.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stwx r10,r9,r26
	REX_STORE_U32(ctx.r9.u32 + ctx.r26.u32, ctx.r10.u32);
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB3C8:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r5,r1,832
	ctx.r5.s64 = ctx.r1.s64 + 832;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1200
	ctx.lr = 0x821AB3DC;
	sub_821A1200(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r4,r1,832
	ctx.r4.s64 = ctx.r1.s64 + 832;
	// lwz r5,28(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r3,r11,r26
	ctx.r3.u64 = ctx.r11.u64 + ctx.r26.u64;
	// bl 0x824067f0
	ctx.lr = 0x821AB3FC;
	sub_824067F0(ctx, base);
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// stb r23,-1(r11)
	REX_STORE_U8(ctx.r11.u32 + -1, ctx.r23.u8);
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB418:
	// addi r8,r1,120
	ctx.r8.s64 = ctx.r1.s64 + 120;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a12d8
	ctx.lr = 0x821AB434;
	sub_821A12D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x821ab450
	if (!ctx.cr6.lt) goto loc_821AB450;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// b 0x821ab45c
	goto loc_821AB45C;
loc_821AB450:
	// cmpwi cr6,r11,255
	ctx.cr6.Compare<i32>(ctx.r11.s32, 255, ctx.xer);
	// ble cr6,0x821ab45c
	if (!ctx.cr6.gt) goto loc_821AB45C;
	// li r11,255
	ctx.r11.s64 = 255;
loc_821AB45C:
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// std r10,168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 168, ctx.r10.u64);
	// lfd f0,168(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 168);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// add r9,r11,r27
	ctx.r9.u64 = ctx.r11.u64 + ctx.r27.u64;
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f11,f12,f30
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f30.f64));
	// stfsx f11,r9,r26
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r9.u32 + ctx.r26.u32, temp.u32);
	// lwz r11,104(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x821ab494
	if (!ctx.cr6.lt) goto loc_821AB494;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// b 0x821ab4a0
	goto loc_821AB4A0;
loc_821AB494:
	// cmpwi cr6,r11,255
	ctx.cr6.Compare<i32>(ctx.r11.s32, 255, ctx.xer);
	// ble cr6,0x821ab4a0
	if (!ctx.cr6.gt) goto loc_821AB4A0;
	// li r11,255
	ctx.r11.s64 = 255;
loc_821AB4A0:
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// std r10,152(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 152, ctx.r10.u64);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r9,r11,r26
	ctx.r9.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lfd f0,152(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 152);
	// fcfid f13,f0
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f11,f12,f30
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f30.f64));
	// stfs f11,4(r9)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// lwz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x821ab4dc
	if (!ctx.cr6.lt) goto loc_821AB4DC;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// b 0x821ab4e8
	goto loc_821AB4E8;
loc_821AB4DC:
	// cmpwi cr6,r11,255
	ctx.cr6.Compare<i32>(ctx.r11.s32, 255, ctx.xer);
	// ble cr6,0x821ab4e8
	if (!ctx.cr6.gt) goto loc_821AB4E8;
	// li r11,255
	ctx.r11.s64 = 255;
loc_821AB4E8:
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// std r10,160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 160, ctx.r10.u64);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r9,r11,r26
	ctx.r9.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lfd f0,160(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 160);
	// fcfid f13,f0
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f11,f12,f30
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f30.f64));
	// stfs f11,8(r9)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// lwz r11,120(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x821ab524
	if (!ctx.cr6.lt) goto loc_821AB524;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// b 0x821ab530
	goto loc_821AB530;
loc_821AB524:
	// cmpwi cr6,r11,255
	ctx.cr6.Compare<i32>(ctx.r11.s32, 255, ctx.xer);
	// ble cr6,0x821ab530
	if (!ctx.cr6.gt) goto loc_821AB530;
	// li r11,255
	ctx.r11.s64 = 255;
loc_821AB530:
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// std r10,136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 136, ctx.r10.u64);
	// lfd f0,136(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 136);
	// fcfid f13,f0
	ctx.f13.f64 = f64(ctx.f0.s64);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// add r9,r11,r26
	ctx.r9.u64 = ctx.r11.u64 + ctx.r26.u64;
	// fmuls f11,f12,f30
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f30.f64));
	// stfs f11,12(r9)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB55C:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1200
	ctx.lr = 0x821AB570;
	sub_821A1200(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r29,r11,r26
	ctx.r29.u64 = ctx.r11.u64 + ctx.r26.u64;
	// bl 0x821a1cd0
	ctx.lr = 0x821AB590;
	sub_821A1CD0(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r11,r29,4
	ctx.r11.s64 = ctx.r29.s64 + 4;
	// stw r10,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// lwz r9,28(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// cmpwi cr6,r9,1
	ctx.cr6.Compare<i32>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x821ab700
	if (!ctx.cr6.gt) goto loc_821AB700;
	// addi r29,r11,-4
	ctx.r29.s64 = ctx.r11.s64 + -4;
loc_821AB5B0:
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82406560
	ctx.lr = 0x821AB5C4;
	sub_82406560(ctx, base);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821a1cd0
	ctx.lr = 0x821AB5D0;
	sub_821A1CD0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stwu r11,4(r29)
	ea = 4 + ctx.r29.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r29.u32 = ea;
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// cmpw cr6,r30,r10
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821ab5b0
	if (ctx.cr6.lt) goto loc_821AB5B0;
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB5EC:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1200
	ctx.lr = 0x821AB600;
	sub_821A1200(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// addi r28,r31,28
	ctx.r28.s64 = ctx.r31.s64 + 28;
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x821ab700
	if (!ctx.cr6.gt) goto loc_821AB700;
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
loc_821AB620:
	// lwz r11,-12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + -12);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// lwzx r4,r29,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x8240cf90
	ctx.lr = 0x821AB630;
	sub_8240CF90(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab650
	if (ctx.cr6.eq) goto loc_821AB650;
	// lwz r11,-8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + -8);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821ab620
	if (ctx.cr6.lt) goto loc_821AB620;
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB650:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stwx r30,r11,r26
	REX_STORE_U32(ctx.r11.u32 + ctx.r26.u32, ctx.r30.u32);
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB660:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1200
	ctx.lr = 0x821AB674;
	sub_821A1200(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// lwz r5,20(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x821a2b00
	ctx.lr = 0x821AB68C;
	sub_821A2B00(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stwx r3,r11,r26
	REX_STORE_U32(ctx.r11.u32 + ctx.r26.u32, ctx.r3.u32);
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB69C:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1200
	ctx.lr = 0x821AB6B0;
	sub_821A1200(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821AB6C8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// add r10,r11,r27
	ctx.r10.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stwx r3,r10,r26
	REX_STORE_U32(ctx.r10.u32 + ctx.r26.u32, ctx.r3.u32);
	// b 0x821ab700
	goto loc_821AB700;
loc_821AB6D8:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821a1340
	ctx.lr = 0x821AB6E8;
	sub_821A1340(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ab700
	if (ctx.cr6.eq) goto loc_821AB700;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f0,80(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stfsx f0,r11,r26
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r26.u32, temp.u32);
loc_821AB700:
	// lwzu r11,84(r31)
	ea = 84 + ctx.r31.u32;
	ctx.r11.u64 = REX_LOAD_U32(ea);
	ctx.r31.u32 = ea;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821ab1c0
	if (!ctx.cr6.eq) goto loc_821AB1C0;
	// b 0x821ab0b0
	goto loc_821AB0B0;
}

DEFINE_REX_FUNC(sub_821E06BC) {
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
	ctx.lr = 0x821E06D4;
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

DEFINE_REX_FUNC(sub_821E1DA8) {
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
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,120(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 120);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// stfs f0,40(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// lfs f0,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,36(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// bne cr6,0x821e1e1c
	if (!ctx.cr6.eq) goto loc_821E1E1C;
	// lwz r3,156(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 156);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x821e1e0c
	if (!ctx.cr6.eq) goto loc_821E1E0C;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x821d5910
	ctx.lr = 0x821E1DF0;
	sub_821D5910(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821e1e1c
	if (ctx.cr6.eq) goto loc_821E1E1C;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x821d5910
	ctx.lr = 0x821E1E00;
	sub_821D5910(ctx, base);
	// bl 0x82199ad0
	ctx.lr = 0x821E1E04;
	sub_82199AD0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821e1e1c
	if (ctx.cr6.eq) goto loc_821E1E1C;
loc_821E1E0C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821ee6f8
	ctx.lr = 0x821E1E18;
	sub_821EE6F8(ctx, base);
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
loc_821E1E1C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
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

DEFINE_REX_FUNC(sub_821E729C) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-336
	ctx.r31.s64 = ctx.r12.s64 + -336;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,96(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x8213cf40
	ctx.lr = 0x821E72B4;
	sub_8213CF40(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821E8948) {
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
	// lis r3,-5972
	ctx.r3.s64 = -391380992;
	// ori r3,r3,27534
	ctx.r3.u64 = ctx.r3.u64 | 27534;
	// bl 0x82225348
	ctx.lr = 0x821E8968;
	sub_82225348(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821e89c4
	if (ctx.cr6.eq) goto loc_821E89C4;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r11,-3928(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -3928);
	// lhz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,2
	ctx.cr6.Compare<u32>(ctx.r10.u32, 2, ctx.xer);
	// bne cr6,0x821e89b8
	if (!ctx.cr6.eq) goto loc_821E89B8;
	// lfs f0,12(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = f64(temp.f32);
	// fctiwz f13,f0
	ctx.f13.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x821e89d0
	if (ctx.cr6.lt) goto loc_821E89D0;
	// cmpwi cr6,r31,8
	ctx.cr6.Compare<i32>(ctx.r31.s32, 8, ctx.xer);
	// bgt cr6,0x821e89d0
	if (ctx.cr6.gt) goto loc_821E89D0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821c26e0
	ctx.lr = 0x821E89B0;
	sub_821C26E0(ctx, base);
	// sth r31,50(r30)
	REX_STORE_U16(ctx.r30.u32 + 50, ctx.r31.u16);
	// b 0x821e89d0
	goto loc_821E89D0;
loc_821E89B8:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r11,16536
	ctx.r3.s64 = ctx.r11.s64 + 16536;
	// b 0x821e89cc
	goto loc_821E89CC;
loc_821E89C4:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r11,16456
	ctx.r3.s64 = ctx.r11.s64 + 16456;
loc_821E89CC:
	// bl 0x822261b0
	ctx.lr = 0x821E89D0;
	sub_822261B0(ctx, base);
loc_821E89D0:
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

DEFINE_REX_FUNC(sub_821EC8E0) {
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
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,160(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 160);
	// rlwinm r9,r10,0,25,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821ec934
	if (!ctx.cr6.eq) goto loc_821EC934;
	// lwz r9,168(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// ori r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 64;
	// addi r4,r11,16
	ctx.r4.s64 = ctx.r11.s64 + 16;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// stw r10,160(r11)
	REX_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// beq cr6,0x821ec930
	if (ctx.cr6.eq) goto loc_821EC930;
	// addi r5,r9,80
	ctx.r5.s64 = ctx.r9.s64 + 80;
	// bl 0x8219fa28
	ctx.lr = 0x821EC92C;
	sub_8219FA28(ctx, base);
	// b 0x821ec934
	goto loc_821EC934;
loc_821EC930:
	// bl 0x8219f508
	ctx.lr = 0x821EC934;
	sub_8219F508(ctx, base);
loc_821EC934:
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ec958
	if (ctx.cr6.eq) goto loc_821EC958;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x821d57b0
	ctx.lr = 0x821EC948;
	sub_821D57B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ec958
	if (ctx.cr6.eq) goto loc_821EC958;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ec570
	ctx.lr = 0x821EC958;
	sub_821EC570(ctx, base);
loc_821EC958:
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

DEFINE_REX_FUNC(sub_821EF550) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x821EF558;
	__savegprlr_28(ctx, base);
	// addi r31,r1,-128
	ctx.r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,80
	ctx.r3.s64 = 80;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82197b50
	ctx.lr = 0x821EF574;
	sub_82197B50(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821ef594
	if (ctx.cr6.eq) goto loc_821EF594;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821ef408
	ctx.lr = 0x821EF590;
	sub_821EF408(ctx, base);
	// b 0x821ef598
	goto loc_821EF598;
loc_821EF594:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821EF598:
	// addi r1,r31,128
	ctx.r1.s64 = ctx.r31.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821F1B50) {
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
	// lwz r3,-22680(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -22680);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x821f1d10
	if (!ctx.cr6.eq) goto loc_821F1D10;
	// bl 0x82226430
	ctx.lr = 0x821F1B74;
	sub_82226430(ctx, base);
	// stw r3,-22680(r31)
	REX_STORE_U32(ctx.r31.u32 + -22680, ctx.r3.u32);
	// bl 0x82226208
	ctx.lr = 0x821F1B7C;
	sub_82226208(ctx, base);
	// lis r11,-32225
	ctx.r11.s64 = -2111897600;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lwz r3,-22680(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -22680);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r5,r10,23752
	ctx.r5.s64 = ctx.r10.s64 + 23752;
	// addi r4,r9,23736
	ctx.r4.s64 = ctx.r9.s64 + 23736;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,-512
	ctx.r7.s64 = ctx.r11.s64 + -512;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82225670
	ctx.lr = 0x821F1BA4;
	sub_82225670(ctx, base);
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// lis r7,-32225
	ctx.r7.s64 = -2111897600;
	// lwz r3,-22680(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -22680);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// addi r5,r6,23712
	ctx.r5.s64 = ctx.r6.s64 + 23712;
	// addi r4,r4,6016
	ctx.r4.s64 = ctx.r4.s64 + 6016;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r7,-448
	ctx.r7.s64 = ctx.r7.s64 + -448;
	// li r6,-1
	ctx.r6.s64 = -1;
	// bl 0x82225670
	ctx.lr = 0x821F1BCC;
	sub_82225670(ctx, base);
	// lis r11,-32225
	ctx.r11.s64 = -2111897600;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lwz r3,-22680(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -22680);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r5,r10,23684
	ctx.r5.s64 = ctx.r10.s64 + 23684;
	// addi r4,r9,23664
	ctx.r4.s64 = ctx.r9.s64 + 23664;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,3120
	ctx.r7.s64 = ctx.r11.s64 + 3120;
	// li r6,-1
	ctx.r6.s64 = -1;
	// bl 0x82225670
	ctx.lr = 0x821F1BF4;
	sub_82225670(ctx, base);
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// lis r7,-32225
	ctx.r7.s64 = -2111897600;
	// lwz r3,-22680(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -22680);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r5,r6,23644
	ctx.r5.s64 = ctx.r6.s64 + 23644;
	// addi r4,r4,23632
	ctx.r4.s64 = ctx.r4.s64 + 23632;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r7,-352
	ctx.r7.s64 = ctx.r7.s64 + -352;
	// li r6,-1
	ctx.r6.s64 = -1;
	// bl 0x82225670
	ctx.lr = 0x821F1C1C;
	sub_82225670(ctx, base);
	// lis r11,-32225
	ctx.r11.s64 = -2111897600;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lwz r3,-22680(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -22680);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r5,r10,23608
	ctx.r5.s64 = ctx.r10.s64 + 23608;
	// addi r4,r9,23592
	ctx.r4.s64 = ctx.r9.s64 + 23592;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,-256
	ctx.r7.s64 = ctx.r11.s64 + -256;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82225670
	ctx.lr = 0x821F1C44;
	sub_82225670(ctx, base);
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// lis r7,-32225
	ctx.r7.s64 = -2111897600;
	// lwz r3,-22680(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -22680);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r5,r6,23568
	ctx.r5.s64 = ctx.r6.s64 + 23568;
	// addi r4,r4,23556
	ctx.r4.s64 = ctx.r4.s64 + 23556;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r7,-192
	ctx.r7.s64 = ctx.r7.s64 + -192;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82225670
	ctx.lr = 0x821F1C6C;
	sub_82225670(ctx, base);
	// lis r3,-32225
	ctx.r3.s64 = -2111897600;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r7,r3,-128
	ctx.r7.s64 = ctx.r3.s64 + -128;
	// addi r5,r11,23536
	ctx.r5.s64 = ctx.r11.s64 + 23536;
	// addi r4,r10,23524
	ctx.r4.s64 = ctx.r10.s64 + 23524;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,-22680(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -22680);
	// bl 0x82225670
	ctx.lr = 0x821F1C94;
	sub_82225670(ctx, base);
	// lis r9,-32225
	ctx.r9.s64 = -2111897600;
	// lwz r3,-22680(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -22680);
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r9,6744
	ctx.r7.s64 = ctx.r9.s64 + 6744;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r5,23500
	ctx.r5.s64 = ctx.r5.s64 + 23500;
	// addi r4,r4,23488
	ctx.r4.s64 = ctx.r4.s64 + 23488;
	// bl 0x82225670
	ctx.lr = 0x821F1CBC;
	sub_82225670(ctx, base);
	// lis r11,-32225
	ctx.r11.s64 = -2111897600;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lwz r3,-22680(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -22680);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r5,r10,23464
	ctx.r5.s64 = ctx.r10.s64 + 23464;
	// addi r4,r9,23452
	ctx.r4.s64 = ctx.r9.s64 + 23452;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,6840
	ctx.r7.s64 = ctx.r11.s64 + 6840;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82225670
	ctx.lr = 0x821F1CE4;
	sub_82225670(ctx, base);
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// lis r7,-32225
	ctx.r7.s64 = -2111897600;
	// lwz r3,-22680(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -22680);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r5,r6,23424
	ctx.r5.s64 = ctx.r6.s64 + 23424;
	// addi r4,r4,23404
	ctx.r4.s64 = ctx.r4.s64 + 23404;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r7,-1616
	ctx.r7.s64 = ctx.r7.s64 + -1616;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82225670
	ctx.lr = 0x821F1D0C;
	sub_82225670(ctx, base);
	// lwz r3,-22680(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -22680);
loc_821F1D10:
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

DEFINE_REX_FUNC(sub_821FCD90) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x821FCD98;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,60(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821fcdd0
	if (ctx.cr6.eq) goto loc_821FCDD0;
	// bl 0x821d1f78
	ctx.lr = 0x821FCDB4;
	sub_821D1F78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x822554e8
	ctx.lr = 0x821FCDC4;
	sub_822554E8(ctx, base);
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// bl 0x82239d18
	ctx.lr = 0x821FCDCC;
	sub_82239D18(ctx, base);
	// stw r29,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r29.u32);
loc_821FCDD0:
	// lwz r30,64(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821fcdf4
	if (ctx.cr6.eq) goto loc_821FCDF4;
	// bl 0x821d1f78
	ctx.lr = 0x821FCDE0;
	sub_821D1F78(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82255620
	ctx.lr = 0x821FCDE8;
	sub_82255620(ctx, base);
	// lwz r3,64(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// bl 0x82239d18
	ctx.lr = 0x821FCDF0;
	sub_82239D18(ctx, base);
	// stw r29,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r29.u32);
loc_821FCDF4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82200540) {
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
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82200590
	if (!ctx.cr6.eq) goto loc_82200590;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82200590
	if (!ctx.cr6.eq) goto loc_82200590;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82200588;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x822005bc
	goto loc_822005BC;
loc_82200590:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822005a8
	if (ctx.cr6.eq) goto loc_822005A8;
	// bl 0x82200328
	ctx.lr = 0x822005A4;
	sub_82200328(ctx, base);
	// b 0x822005ac
	goto loc_822005AC;
loc_822005A8:
	// bl 0x822003d0
	ctx.lr = 0x822005AC;
	sub_822003D0(ctx, base);
loc_822005AC:
	// lwz r11,36(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// ori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 | 1;
	// stw r10,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r10.u32);
loc_822005BC:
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

DEFINE_REX_FUNC(sub_82203C7C) {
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
	ctx.lr = 0x82203C94;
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

DEFINE_REX_FUNC(sub_82204D78) {
	REX_FUNC_PROLOGUE();
	// lis r3,-18883
	ctx.r3.s64 = -1237516288;
	// ori r3,r3,2835
	ctx.r3.u64 = ctx.r3.u64 | 2835;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82205A60) {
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
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// bl 0x823dbda8
	ctx.lr = 0x82205A80;
	sub_823DBDA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823d41a8
	ctx.lr = 0x82205A88;
	sub_823D41A8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823d4348
	ctx.lr = 0x82205A90;
	sub_823D4348(ctx, base);
	// lfs f4,104(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 104);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f3,100(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 100);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f2,96(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,92(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x823d39f8
	ctx.lr = 0x82205AA4;
	sub_823D39F8(ctx, base);
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,32884
	ctx.r3.u64 = ctx.r3.u64 | 32884;
	// bl 0x823d4370
	ctx.lr = 0x82205AB0;
	sub_823D4370(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5126
	ctx.r4.s64 = 5126;
	// lwz r6,172(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 172);
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x823daad0
	ctx.lr = 0x82205AC4;
	sub_823DAAD0(ctx, base);
	// li r5,5123
	ctx.r5.s64 = 5123;
	// li r3,4
	ctx.r3.s64 = 4;
	// lwz r6,192(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 192);
	// lwz r4,188(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 188);
	// bl 0x823d4308
	ctx.lr = 0x82205AD8;
	sub_823D4308(ctx, base);
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,32884
	ctx.r3.u64 = ctx.r3.u64 | 32884;
	// bl 0x823d4210
	ctx.lr = 0x82205AE4;
	sub_823D4210(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823d41e8
	ctx.lr = 0x82205AEC;
	sub_823D41E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823d41a8
	ctx.lr = 0x82205AF4;
	sub_823D41A8(ctx, base);
	// bl 0x823dc568
	ctx.lr = 0x82205AF8;
	sub_823DC568(ctx, base);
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

DEFINE_REX_FUNC(sub_8220A438) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8220a1a0
	ctx.lr = 0x8220A450;
	sub_8220A1A0(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8220a388
	ctx.lr = 0x8220A45C;
	sub_8220A388(ctx, base);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r10,1
	ctx.r10.s64 = 1;
	// lfs f0,2668(r8)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 2668);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,7040(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 7040);
	ctx.f13.f64 = f64(temp.f32);
	// stw r11,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// lfs f12,6600(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 6600);
	ctx.f12.f64 = f64(temp.f32);
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stfs f0,40(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stw r9,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r9.u32);
	// stfs f13,44(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stw r10,52(r31)
	REX_STORE_U32(ctx.r31.u32 + 52, ctx.r10.u32);
	// stfs f12,48(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// stw r10,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r10.u32);
	// stw r11,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// stw r9,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r9.u32);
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

DEFINE_REX_FUNC(sub_8220E708) {
	REX_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r11,-32223
	ctx.r11.s64 = -2111766528;
	// lwz r4,12(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r6,r11,-6632
	ctx.r6.s64 = ctx.r11.s64 + -6632;
	// b 0x82405928
	REX_MUSTTAIL return sub_82405928(ctx, base);
}

DEFINE_REX_FUNC(sub_822103F0) {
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
	// lwz r3,-4092(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -4092);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8221041c
	if (ctx.cr6.eq) goto loc_8221041C;
	// bl 0x82226d08
	ctx.lr = 0x82210414;
	sub_82226D08(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4092(r31)
	REX_STORE_U32(ctx.r31.u32 + -4092, ctx.r11.u32);
loc_8221041C:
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

DEFINE_REX_FUNC(sub_822132F8) {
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
	// lwz r3,-4088(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -4088);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82213324
	if (ctx.cr6.eq) goto loc_82213324;
	// bl 0x82226d08
	ctx.lr = 0x8221331C;
	sub_82226D08(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4088(r31)
	REX_STORE_U32(ctx.r31.u32 + -4088, ctx.r11.u32);
loc_82213324:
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

DEFINE_REX_FUNC(sub_82215028) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82215030;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r3,-24730
	ctx.r3.s64 = -1620705280;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// ori r3,r3,65416
	ctx.r3.u64 = ctx.r3.u64 | 65416;
	// bl 0x82225348
	ctx.lr = 0x82215044;
	sub_82225348(ctx, base);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r30,r11,-3784
	ctx.r30.s64 = ctx.r11.s64 + -3784;
	// beq cr6,0x82215080
	if (ctx.cr6.eq) goto loc_82215080;
	// lfs f0,128(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 128);
	ctx.f0.f64 = f64(temp.f32);
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// beq cr6,0x822150a4
	if (ctx.cr6.eq) goto loc_822150A4;
	// rlwinm r11,r31,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// li r10,2
	ctx.r10.s64 = 2;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stfs f0,4(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// sth r10,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// sth r29,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r29.u16);
	// b 0x8221508c
	goto loc_8221508C;
loc_82215080:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-25680
	ctx.r3.s64 = ctx.r11.s64 + -25680;
	// bl 0x822261b0
	ctx.lr = 0x8221508C;
	sub_822261B0(ctx, base);
loc_8221508C:
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// beq cr6,0x822150a4
	if (ctx.cr6.eq) goto loc_822150A4;
	// rlwinm r11,r31,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// sth r29,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r29.u16);
	// sth r29,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r29.u16);
loc_822150A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82218510) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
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
	// lis r3,-24658
	ctx.r3.s64 = -1615986688;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// ori r3,r3,4008
	ctx.r3.u64 = ctx.r3.u64 | 4008;
	// bl 0x82225348
	ctx.lr = 0x82218530;
	sub_82225348(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82218580
	if (ctx.cr6.eq) goto loc_82218580;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r11,-3928(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -3928);
	// lhz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,2
	ctx.cr6.Compare<u32>(ctx.r10.u32, 2, ctx.xer);
	// bne cr6,0x82218574
	if (!ctx.cr6.eq) goto loc_82218574;
	// lhz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,2
	ctx.cr6.Compare<u32>(ctx.r10.u32, 2, ctx.xer);
	// bne cr6,0x82218574
	if (!ctx.cr6.eq) goto loc_82218574;
	// lfs f0,12(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = f64(temp.f32);
	// fctiwz f13,f0
	ctx.f13.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lfs f1,20(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x82218380
	ctx.lr = 0x82218570;
	sub_82218380(ctx, base);
	// b 0x8221858c
	goto loc_8221858C;
loc_82218574:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-22456
	ctx.r3.s64 = ctx.r11.s64 + -22456;
	// b 0x82218588
	goto loc_82218588;
loc_82218580:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-22544
	ctx.r3.s64 = ctx.r11.s64 + -22544;
loc_82218588:
	// bl 0x822261b0
	ctx.lr = 0x8221858C;
	sub_822261B0(ctx, base);
loc_8221858C:
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// beq cr6,0x822185b0
	if (ctx.cr6.eq) goto loc_822185B0;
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
loc_822185B0:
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

DEFINE_REX_FUNC(sub_8221D448) {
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
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8221d490
	if (!ctx.cr6.eq) goto loc_8221D490;
	// bl 0x8221d240
	ctx.lr = 0x8221D46C;
	sub_8221D240(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8221d490
	if (!ctx.cr6.eq) goto loc_8221D490;
	// bl 0x821ae358
	ctx.lr = 0x8221D478;
	sub_821AE358(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8221d490
	if (ctx.cr6.eq) goto loc_8221D490;
	// lwz r11,472(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 472);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8221d494
	if (ctx.cr6.eq) goto loc_8221D494;
loc_8221D490:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8221D494:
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

DEFINE_REX_FUNC(sub_82220910) {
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
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// stw r3,132(r31)
	REX_STORE_U32(ctx.r31.u32 + 132, ctx.r3.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r10,r11,-19864
	ctx.r10.s64 = ctx.r11.s64 + -19864;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lis r9,-32224
	ctx.r9.s64 = -2111832064;
	// addi r3,r3,24
	ctx.r3.s64 = ctx.r3.s64 + 24;
	// addi r6,r9,23872
	ctx.r6.s64 = ctx.r9.s64 + 23872;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,24
	ctx.r4.s64 = 24;
	// bl 0x82408e20
	ctx.lr = 0x82220954;
	sub_82408E20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82223b40
	ctx.lr = 0x8222095C;
	sub_82223B40(ctx, base);
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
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

DEFINE_REX_FUNC(sub_82222308) {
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
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8222235c
	if (ctx.cr6.eq) goto loc_8222235C;
	// lbz r11,6(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 6);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82222344
	if (ctx.cr6.eq) goto loc_82222344;
	// lwz r4,8(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// bl 0x825f4c38
	ctx.lr = 0x82222340;
	sub_825F4C38(ctx, base);
	// b 0x822223fc
	goto loc_822223FC;
loc_82222344:
	// li r3,0
	ctx.r3.s64 = 0;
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
loc_8222235C:
	// lhz r11,20(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 20);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r7,24(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822223fc
	if (ctx.cr6.eq) goto loc_822223FC;
loc_82222374:
	// lbz r11,21(r7)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r7.u32 + 21);
	// addi r10,r7,24
	ctx.r10.s64 = ctx.r7.s64 + 24;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822223d8
	if (!ctx.cr6.gt) goto loc_822223D8;
	// addi r11,r6,10
	ctx.r11.s64 = ctx.r6.s64 + 10;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_82222398:
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822223bc
	if (ctx.cr6.eq) goto loc_822223BC;
	// lbz r4,6(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 6);
	// rlwinm r4,r4,0,29,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822223bc
	if (ctx.cr6.eq) goto loc_822223BC;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stw r11,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
loc_822223BC:
	// lbz r11,21(r7)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r7.u32 + 21);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// cmpw cr6,r8,r11
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82222398
	if (ctx.cr6.lt) goto loc_82222398;
loc_822223D8:
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// lhz r9,20(r3)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r3.u32 + 20);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r5,r9
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r9.u32, ctx.xer);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r8,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r11,r7
	ctx.r7.u64 = ctx.r11.u64 + ctx.r7.u64;
	// blt cr6,0x82222374
	if (ctx.cr6.lt) goto loc_82222374;
loc_822223FC:
	// li r3,1
	ctx.r3.s64 = 1;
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

DEFINE_REX_FUNC(sub_82228550) {
	REX_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// subf r7,r4,r5
	ctx.r7.u64 = ctx.r5.u64 - ctx.r4.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_82228BE8) {
	REX_FUNC_PROLOGUE();
	// lwz r10,36(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82228c38
	if (ctx.cr6.eq) goto loc_82228C38;
	// lwz r10,52(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x82228c38
	if (!ctx.cr6.gt) goto loc_82228C38;
	// rotlwi r9,r10,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// clrlwi r3,r4,24
	ctx.r3.u64 = ctx.r4.u32 & 0xFF;
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r7,36(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// stw r6,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// stb r4,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r4.u8);
	// blr 
	return;
loc_82228C38:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_8222C600) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240503c
	ctx.lr = 0x8222C608;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
loc_8222C624:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82409c10
	ctx.lr = 0x8222C634;
	sub_82409C10(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// subf r31,r30,r3
	ctx.r31.u64 = ctx.r3.u64 - ctx.r30.u64;
	// bne cr6,0x8222c644
	if (!ctx.cr6.eq) goto loc_8222C644;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_8222C644:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8222c458
	ctx.lr = 0x8222C65C;
	sub_8222C458(ctx, base);
	// subf. r29,r31,r29
	ctx.r29.u64 = ctx.r29.u64 - ctx.r31.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ld r28,0(r3)
	ctx.r28.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// add r31,r31,r30
	ctx.r31.u64 = ctx.r31.u64 + ctx.r30.u64;
	// beq 0x8222c6a4
	if (ctx.cr0.eq) goto loc_8222C6A4;
	// extsb r10,r26
	ctx.r10.s64 = ctx.r26.s8;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8222c698
	if (ctx.cr6.eq) goto loc_8222C698;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8222c530
	ctx.lr = 0x8222C694;
	sub_8222C530(ctx, base);
	// ld r28,0(r3)
	ctx.r28.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
loc_8222C698:
	// addi r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// b 0x8222c624
	goto loc_8222C624;
loc_8222C6A4:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,0(r25)
	REX_STORE_U32(ctx.r25.u32 + 0, ctx.r10.u32);
	// stw r9,4(r25)
	REX_STORE_U32(ctx.r25.u32 + 4, ctx.r9.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8240508c
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822308A0) {
	REX_FUNC_PROLOGUE();
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_82231088) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82231090;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,-21884
	ctx.r3.s64 = ctx.r11.s64 + -21884;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82229990
	ctx.lr = 0x822310A8;
	sub_82229990(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r4,r10,-13296
	ctx.r4.s64 = ctx.r10.s64 + -13296;
	// bl 0x82229990
	ctx.lr = 0x822310B4;
	sub_82229990(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8222e118
	ctx.lr = 0x822310C0;
	sub_8222E118(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822294e8
	ctx.lr = 0x822310C8;
	sub_822294E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222e2f0
	ctx.lr = 0x822310D4;
	sub_8222E2F0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82233898) {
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
	// bl 0x82230028
	ctx.lr = 0x822338B8;
	sub_82230028(ctx, base);
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822338d0
	if (ctx.cr6.eq) goto loc_822338D0;
	// bl 0x82197500
	ctx.lr = 0x822338CC;
	sub_82197500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_822338D0:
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

DEFINE_REX_FUNC(sub_82236ED8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240502c
	ctx.lr = 0x82236EE0;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r10,4(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// addi r26,r11,-1
	ctx.r26.s64 = ctx.r11.s64 + -1;
	// lwz r11,4(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// mr r21,r5
	ctx.r21.u64 = ctx.r5.u64;
	// mr r23,r7
	ctx.r23.u64 = ctx.r7.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r24,r10,-1
	ctx.r24.s64 = ctx.r10.s64 + -1;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82236f90
	if (!ctx.cr6.gt) goto loc_82236F90;
loc_82236F20:
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x82236f34
	if (!ctx.cr6.eq) goto loc_82236F34;
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r30,0(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82236f50
	goto loc_82236F50;
loc_82236F34:
	// lwz r10,0(r27)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,-4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// subf r30,r26,r8
	ctx.r30.u64 = ctx.r8.u64 - ctx.r26.u64;
loc_82236F50:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// add r4,r29,r22
	ctx.r4.u64 = ctx.r29.u64 + ctx.r22.u64;
	// add r3,r28,r25
	ctx.r3.u64 = ctx.r28.u64 + ctx.r25.u64;
	// bl 0x82405cc0
	ctx.lr = 0x82236F60;
	sub_82405CC0(ctx, base);
	// add r28,r30,r28
	ctx.r28.u64 = ctx.r30.u64 + ctx.r28.u64;
	// add r11,r30,r26
	ctx.r11.u64 = ctx.r30.u64 + ctx.r26.u64;
	// lwz r4,0(r23)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// add r3,r28,r25
	ctx.r3.u64 = ctx.r28.u64 + ctx.r25.u64;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82405cc0
	ctx.lr = 0x82236F7C;
	sub_82405CC0(ctx, base);
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// add r28,r24,r28
	ctx.r28.u64 = ctx.r24.u64 + ctx.r28.u64;
	// cmpw cr6,r31,r11
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82236f20
	if (ctx.cr6.lt) goto loc_82236F20;
loc_82236F90:
	// lwz r10,0(r27)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r29,r22
	ctx.r4.u64 = ctx.r29.u64 + ctx.r22.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r3,r28,r25
	ctx.r3.u64 = ctx.r28.u64 + ctx.r25.u64;
	// lwz r10,-4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// subf r9,r10,r21
	ctx.r9.u64 = ctx.r21.u64 - ctx.r10.u64;
	// subf r5,r26,r9
	ctx.r5.u64 = ctx.r9.u64 - ctx.r26.u64;
	// bl 0x82405cc0
	ctx.lr = 0x82236FB4;
	sub_82405CC0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8223BEF8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x8223BF00;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,148(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 148);
	// li r26,0
	ctx.r26.s64 = 0;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8223bf60
	if (!ctx.cr6.gt) goto loc_8223BF60;
	// addi r29,r3,132
	ctx.r29.s64 = ctx.r3.s64 + 132;
	// addi r30,r4,44
	ctx.r30.s64 = ctx.r4.s64 + 44;
loc_8223BF24:
	// lhz r31,0(r30)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// sth r26,0(r30)
	REX_STORE_U16(ctx.r30.u32 + 0, ctx.r26.u16);
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// ble cr6,0x8223bf48
	if (!ctx.cr6.gt) goto loc_8223BF48;
loc_8223BF34:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82243d60
	ctx.lr = 0x8223BF40;
	sub_82243D60(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bgt 0x8223bf34
	if (ctx.cr0.gt) goto loc_8223BF34;
loc_8223BF48:
	// lwz r11,148(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 148);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8223bf24
	if (ctx.cr6.lt) goto loc_8223BF24;
loc_8223BF60:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82240380) {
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
	// bl 0x8223fcc0
	ctx.lr = 0x822403A0;
	sub_8223FCC0(ctx, base);
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822403c4
	if (ctx.cr6.eq) goto loc_822403C4;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lwz r10,-10808(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + -10808);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822403C0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_822403C4:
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

DEFINE_REX_FUNC(sub_82242258) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,-16(r1)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r9,-16(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -16);
	// rlwinm r11,r9,9,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFF;
	// addi r11,r11,-127
	ctx.r11.s64 = ctx.r11.s64 + -127;
	// clrlwi r10,r9,1
	ctx.r10.u64 = ctx.r9.u32 & 0x7FFFFFFF;
	// addi r8,r11,-23
	ctx.r8.s64 = ctx.r11.s64 + -23;
	// addi r5,r10,-1
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// addi r4,r8,-1
	ctx.r4.s64 = ctx.r8.s64 + -1;
	// lis r7,-128
	ctx.r7.s64 = -8388608;
	// srawi r10,r4,31
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r4.s32 >> 31;
	// subfic r3,r11,23
	ctx.xer.ca = ctx.r11.u32 <= 23;
	ctx.r3.u64 = static_cast<u64>(23) - ctx.r11.u64;
	// srawi r5,r5,31
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7FFFFFFF) != 0);
	ctx.r5.s64 = ctx.r5.s32 >> 31;
	// and r4,r3,r10
	ctx.r4.u64 = ctx.r3.u64 & ctx.r10.u64;
	// clrlwi r3,r10,27
	ctx.r3.u64 = ctx.r10.u32 & 0x1F;
	// andc r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 & ~ctx.r5.u64;
	// rlwinm r3,r3,0,29,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// li r6,1
	ctx.r6.s64 = 1;
	// subf r5,r4,r3
	ctx.r5.u64 = ctx.r3.u64 - ctx.r4.u64;
	// not r3,r10
	ctx.r3.u64 = ~ctx.r10.u64;
	// sraw r10,r7,r5
	temp.u32 = ctx.r5.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r7.s32 < 0) & (((ctx.r7.s32 >> temp.u32) << temp.u32) != ctx.r7.s32);
	if (ctx.r5.u8 & 0x20) ctx.xer.ca = ctx.r7.s32 < 0;
	ctx.r10.s64 = ctx.r7.s32 >> temp.u32;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// or r5,r10,r3
	ctx.r5.u64 = ctx.r10.u64 | ctx.r3.u64;
	// rlwimi r7,r6,23,0,8
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 23) & 0xFF800000) | (ctx.r7.u64 & 0xFFFFFFFF007FFFFF);
	// srawi r10,r9,31
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 31;
	// and r9,r7,r5
	ctx.r9.u64 = ctx.r7.u64 & ctx.r5.u64;
	// srawi r7,r11,31
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r11.s32 >> 31;
	// rlwinm r11,r9,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// and r6,r3,r8
	ctx.r6.u64 = ctx.r3.u64 & ctx.r8.u64;
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// or r3,r5,r10
	ctx.r3.u64 = ctx.r5.u64 | ctx.r10.u64;
	// subf r11,r9,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r9.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// andc r10,r11,r7
	ctx.r10.u64 = ctx.r11.u64 & ~ctx.r7.u64;
	// sraw r9,r10,r4
	temp.u32 = ctx.r4.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r10.s32 < 0) & (((ctx.r10.s32 >> temp.u32) << temp.u32) != ctx.r10.s32);
	if (ctx.r4.u8 & 0x20) ctx.xer.ca = ctx.r10.s32 < 0;
	ctx.r9.s64 = ctx.r10.s32 >> temp.u32;
	// slw r3,r9,r6
	ctx.r3.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r6.u8 & 0x3F));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82245B00) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82245B08;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82245a70
	ctx.lr = 0x82245B1C;
	sub_82245A70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x82245b94
	if (!ctx.cr6.gt) goto loc_82245B94;
loc_82245B24:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r9,20(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82245b48
	if (ctx.cr6.eq) goto loc_82245B48;
loc_82245B34:
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82245b34
	if (!ctx.cr6.eq) goto loc_82245B34;
loc_82245B48:
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// subf r11,r9,r29
	ctx.r11.u64 = ctx.r29.u64 - ctx.r9.u64;
loc_82245B50:
	// lwz r9,20(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// add. r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bge 0x82245ba0
	if (!ctx.cr0.lt) goto loc_82245BA0;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82245b50
	if (!ctx.cr6.eq) goto loc_82245B50;
	// lwz r31,16(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
loc_82245B6C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822364b8
	ctx.lr = 0x82245B78;
	sub_822364B8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82245bb8
	if (ctx.cr6.eq) goto loc_82245BB8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bl 0x82245a70
	ctx.lr = 0x82245B8C;
	sub_82245A70(ctx, base);
	// cmpw cr6,r29,r3
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x82245b24
	if (ctx.cr6.lt) goto loc_82245B24;
loc_82245B94:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_82245BA0:
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,16(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82245b6c
	goto loc_82245B6C;
loc_82245BB8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8224BC58) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405020
	ctx.lr = 0x8224BC60;
	__savegprlr_18(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r25,r11,-936
	ctx.r25.s64 = ctx.r11.s64 + -936;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// addi r3,r25,-496
	ctx.r3.s64 = ctx.r25.s64 + -496;
	// mr r21,r5
	ctx.r21.u64 = ctx.r5.u64;
	// bl 0x82236708
	ctx.lr = 0x8224BC80;
	sub_82236708(ctx, base);
	// lwz r11,8(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 8);
	// addi r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 1;
	// clrlwi r11,r11,2
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpw cr6,r11,r31
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r31.s32, ctx.xer);
	// bge cr6,0x8224bcb4
	if (!ctx.cr6.lt) goto loc_8224BCB4;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r31,r11
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8224bca4
	if (ctx.cr6.lt) goto loc_8224BCA4;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8224BCA4:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8223bbe0
	ctx.lr = 0x8224BCB4;
	sub_8223BBE0(ctx, base);
loc_8224BCB4:
	// stw r31,4(r21)
	REX_STORE_U32(ctx.r21.u32 + 4, ctx.r31.u32);
	// addi r4,r25,-496
	ctx.r4.s64 = ctx.r25.s64 + -496;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,0(r21)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// bl 0x82236820
	ctx.lr = 0x8224BCC8;
	sub_82236820(ctx, base);
	// lwz r29,0(r13)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r28,4
	ctx.r28.s64 = 4;
	// li r5,24
	ctx.r5.s64 = 24;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// bl 0x82238108
	ctx.lr = 0x8224BCE0;
	sub_82238108(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r3,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r26,0
	ctx.r26.s64 = 0;
	// stw r31,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// li r5,24
	ctx.r5.s64 = 24;
	// stw r31,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r26,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, ctx.r26.u8);
	// mr r19,r26
	ctx.r19.u64 = ctx.r26.u64;
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// bl 0x82238108
	ctx.lr = 0x8224BD0C;
	sub_82238108(ctx, base);
	// stw r3,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r3.u32);
	// stw r31,148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// mr r24,r26
	ctx.r24.u64 = ctx.r26.u64;
	// stw r31,152(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stb r26,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, ctx.r26.u8);
	// lwz r11,4(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8224bdd0
	if (!ctx.cr6.gt) goto loc_8224BDD0;
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
loc_8224BD30:
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r4,r27,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	// bl 0x82245c88
	ctx.lr = 0x8224BD40;
	sub_82245C88(ctx, base);
	// lwzx r11,r28,r29
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// li r5,24
	ctx.r5.s64 = 24;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82238108
	ctx.lr = 0x8224BD58;
	sub_82238108(ctx, base);
	// stw r31,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r31.u32);
	// stw r3,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r3.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// stw r31,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// stb r26,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, ctx.r26.u8);
	// lbz r4,13(r22)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r22.u32 + 13);
	// lbz r3,12(r22)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r22.u32 + 12);
	// bl 0x8224b698
	ctx.lr = 0x8224BD78;
	sub_8224B698(ctx, base);
	// addi r4,r25,-120
	ctx.r4.s64 = ctx.r25.s64 + -120;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,0(r22)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// lwz r5,128(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// bl 0x82236978
	ctx.lr = 0x8224BD8C;
	sub_82236978(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82236b78
	ctx.lr = 0x8224BD98;
	sub_82236B78(ctx, base);
	// lwz r11,136(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8224bdbc
	if (!ctx.cr6.eq) goto loc_8224BDBC;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// clrlwi r5,r11,2
	ctx.r5.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// lwz r4,128(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// bl 0x82238190
	ctx.lr = 0x8224BDBC;
	sub_82238190(ctx, base);
loc_8224BDBC:
	// lwz r11,4(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 4);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmpw cr6,r24,r11
	ctx.cr6.Compare<i32>(ctx.r24.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8224bd30
	if (ctx.cr6.lt) goto loc_8224BD30;
loc_8224BDD0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r27,144(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	// bl 0x82245c80
	ctx.lr = 0x8224BDDC;
	sub_82245C80(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82245988
	ctx.lr = 0x8224BDE8;
	sub_82245988(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r25,-472
	ctx.r4.s64 = ctx.r25.s64 + -472;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// bl 0x82236978
	ctx.lr = 0x8224BE00;
	sub_82236978(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82236b78
	ctx.lr = 0x8224BE0C;
	sub_82236B78(ctx, base);
	// li r5,24
	ctx.r5.s64 = 24;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// bl 0x82238108
	ctx.lr = 0x8224BE1C;
	sub_82238108(ctx, base);
	// stw r3,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// stw r31,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// li r5,24
	ctx.r5.s64 = 24;
	// stw r31,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r26,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, ctx.r26.u8);
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// bl 0x82238108
	ctx.lr = 0x8224BE3C;
	sub_82238108(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r3,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// stw r31,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// stb r26,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r26.u8);
	// bl 0x82245c80
	ctx.lr = 0x8224BE5C;
	sub_82245C80(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8224bfa4
	if (!ctx.cr6.gt) goto loc_8224BFA4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r22,r26
	ctx.r22.u64 = ctx.r26.u64;
	// addi r20,r11,8
	ctx.r20.s64 = ctx.r11.s64 + 8;
	// addi r24,r10,-14212
	ctx.r24.s64 = ctx.r10.s64 + -14212;
loc_8224BE78:
	// lwz r11,4(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 4);
	// cmpw cr6,r19,r11
	ctx.cr6.Compare<i32>(ctx.r19.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x8224bf84
	if (!ctx.cr6.lt) goto loc_8224BF84;
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// lwzx r10,r22,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + ctx.r11.u32);
	// cmpw cr6,r10,r27
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r27.s32, ctx.xer);
	// bne cr6,0x8224bf84
	if (!ctx.cr6.eq) goto loc_8224BF84;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82245c88
	ctx.lr = 0x8224BEA0;
	sub_82245C88(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r18,0(r31)
	ctx.r18.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82245988
	ctx.lr = 0x8224BEB0;
	sub_82245988(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r25,-36
	ctx.r4.s64 = ctx.r25.s64 + -36;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// bl 0x82236978
	ctx.lr = 0x8224BEC4;
	sub_82236978(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82237118
	ctx.lr = 0x8224BED4;
	sub_82237118(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82236b78
	ctx.lr = 0x8224BEE0;
	sub_82236B78(ctx, base);
	// lwz r11,168(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8224bf04
	if (!ctx.cr6.eq) goto loc_8224BF04;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// clrlwi r5,r11,2
	ctx.r5.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// lwz r4,160(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	// bl 0x82238190
	ctx.lr = 0x8224BF04;
	sub_82238190(ctx, base);
loc_8224BF04:
	// stw r26,192(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 192, ctx.r26.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82245dd8
	ctx.lr = 0x8224BF14;
	sub_82245DD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// bl 0x82246200
	ctx.lr = 0x8224BF24;
	sub_82246200(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lbz r5,13(r31)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r31.u32 + 13);
	// lbz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r31.u32 + 12);
	// bl 0x8224b1c0
	ctx.lr = 0x8224BF38;
	sub_8224B1C0(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82237118
	ctx.lr = 0x8224BF48;
	sub_82237118(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82236b78
	ctx.lr = 0x8224BF54;
	sub_82236B78(ctx, base);
	// lwz r11,184(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8224bf78
	if (!ctx.cr6.eq) goto loc_8224BF78;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// clrlwi r5,r11,2
	ctx.r5.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// lwz r4,176(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	// bl 0x82238190
	ctx.lr = 0x8224BF78;
	sub_82238190(ctx, base);
loc_8224BF78:
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
	// addi r22,r22,4
	ctx.r22.s64 = ctx.r22.s64 + 4;
	// b 0x8224bf90
	goto loc_8224BF90;
loc_8224BF84:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82236bf8
	ctx.lr = 0x8224BF90;
	sub_82236BF8(ctx, base);
loc_8224BF90:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// bl 0x82245c80
	ctx.lr = 0x8224BF9C;
	sub_82245C80(ctx, base);
	// cmpw cr6,r27,r3
	ctx.cr6.Compare<i32>(ctx.r27.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x8224be78
	if (ctx.cr6.lt) goto loc_8224BE78;
loc_8224BFA4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r31,112(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r27,96(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x82245988
	ctx.lr = 0x8224BFB4;
	sub_82245988(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82245988
	ctx.lr = 0x8224BFC0;
	sub_82245988(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r25,-104
	ctx.r4.s64 = ctx.r25.s64 + -104;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// bl 0x82236978
	ctx.lr = 0x8224BFDC;
	sub_82236978(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82236b78
	ctx.lr = 0x8224BFE8;
	sub_82236B78(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82236bf8
	ctx.lr = 0x8224BFF4;
	sub_82236BF8(ctx, base);
	// lwz r11,120(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8224c018
	if (!ctx.cr6.eq) goto loc_8224C018;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// clrlwi r5,r11,2
	ctx.r5.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// bl 0x82238190
	ctx.lr = 0x8224C018;
	sub_82238190(ctx, base);
loc_8224C018:
	// lwz r11,104(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8224c03c
	if (!ctx.cr6.eq) goto loc_8224C03C;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// clrlwi r5,r11,2
	ctx.r5.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x82238190
	ctx.lr = 0x8224C03C;
	sub_82238190(ctx, base);
loc_8224C03C:
	// lwz r11,152(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8224c060
	if (!ctx.cr6.eq) goto loc_8224C060;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// clrlwi r5,r11,2
	ctx.r5.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// lwz r4,144(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	// bl 0x82238190
	ctx.lr = 0x8224C060;
	sub_82238190(ctx, base);
loc_8224C060:
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8224c084
	if (!ctx.cr6.eq) goto loc_8224C084;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwzx r3,r28,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// clrlwi r5,r11,2
	ctx.r5.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82238190
	ctx.lr = 0x8224C084;
	sub_82238190(ctx, base);
loc_8224C084:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82405070
	__restgprlr_18(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8226D370) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405038
	ctx.lr = 0x8226D378;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, ctx.r3.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lhz r11,516(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 516);
	// addi r28,r3,512
	ctx.r28.s64 = ctx.r3.s64 + 512;
	// addic. r26,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r26.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// blt 0x8226d438
	if (ctx.cr0.lt) goto loc_8226D438;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// rlwinm r29,r26,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r25,r11,-4672
	ctx.r25.s64 = ctx.r11.s64 + -4672;
	// addi r24,r10,5652
	ctx.r24.s64 = ctx.r10.s64 + 5652;
loc_8226D3A8:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lwzx r10,r11,r29
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8226d42c
	if (ctx.cr6.eq) goto loc_8226D42C;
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
	// bge cr6,0x8226d3e8
	if (!ctx.cr6.lt) goto loc_8226D3E8;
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
loc_8226D3E8:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwzx r3,r11,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8226D404;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwzx r10,r31,r30
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x8226d42c
	if (!ctx.cr6.lt) goto loc_8226D42C;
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
loc_8226D42C:
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// addi r29,r29,-4
	ctx.r29.s64 = ctx.r29.s64 + -4;
	// bge 0x8226d3a8
	if (!ctx.cr0.lt) goto loc_8226D3A8;
loc_8226D438:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8226cd08
	ctx.lr = 0x8226D440;
	sub_8226CD08(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82272E60) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240502c
	ctx.lr = 0x82272E68;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,38(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 38);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// rlwinm r11,r11,26,6,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3FFFFFF;
	// addi r28,r3,40
	ctx.r28.s64 = ctx.r3.s64 + 40;
	// mr r23,r11
	ctx.r23.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82272e90
	if (!ctx.cr6.eq) goto loc_82272E90;
	// addi r28,r3,52
	ctx.r28.s64 = ctx.r3.s64 + 52;
loc_82272E90:
	// lbz r11,37(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 37);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// clrlwi r10,r11,26
	ctx.r10.u64 = ctx.r11.u32 & 0x3F;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// stb r10,37(r26)
	REX_STORE_U8(ctx.r26.u32 + 37, ctx.r10.u8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r27,4(r28)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x82272028
	ctx.lr = 0x82272EB4;
	sub_82272028(ctx, base);
	// lbz r9,38(r26)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r26.u32 + 38);
	// lwz r8,4(r28)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// rlwinm r21,r9,28,30,31
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0x3;
	// cmpw cr6,r27,r8
	ctx.cr6.Compare<i32>(ctx.r27.s32, ctx.r8.s32, ctx.xer);
	// bge cr6,0x82272f3c
	if (!ctx.cr6.lt) goto loc_82272F3C;
	// rlwinm r25,r23,4,26,27
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 4) & 0x30;
	// rlwinm r24,r23,6,0,25
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 6) & 0xFFFFFFC0;
	// rlwinm r29,r27,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
loc_82272ED8:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// lwzx r31,r11,r29
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// lbz r10,38(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 38);
	// clrlwi r9,r10,28
	ctx.r9.u64 = ctx.r10.u32 & 0xF;
	// or r8,r9,r25
	ctx.r8.u64 = ctx.r9.u64 | ctx.r25.u64;
	// clrlwi r7,r8,26
	ctx.r7.u64 = ctx.r8.u32 & 0x3F;
	// or r6,r7,r24
	ctx.r6.u64 = ctx.r7.u64 | ctx.r24.u64;
	// stb r6,38(r31)
	REX_STORE_U8(ctx.r31.u32 + 38, ctx.r6.u8);
	// beq cr6,0x82272f18
	if (ctx.cr6.eq) goto loc_82272F18;
	// extsb r11,r21
	ctx.r11.s64 = ctx.r21.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82272f18
	if (!ctx.cr6.eq) goto loc_82272F18;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x822706a8
	ctx.lr = 0x82272F18;
	sub_822706A8(ctx, base);
loc_82272F18:
	// lbz r10,36(r26)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r26.u32 + 36);
	// subf r11,r27,r30
	ctx.r11.u64 = ctx.r30.u64 - ctx.r27.u64;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// stb r11,36(r31)
	REX_STORE_U8(ctx.r31.u32 + 36, ctx.r11.u8);
	// lwz r9,4(r28)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// cmpw cr6,r30,r9
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82272ed8
	if (ctx.cr6.lt) goto loc_82272ED8;
loc_82272F3C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822792E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// li r11,96
	ctx.r11.s64 = 96;
	// lvx128 v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r10,208
	ctx.r10.s64 = 208;
	// vpermwi128 v12,v13,135
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x78));
	// li r9,224
	ctx.r9.s64 = 224;
	// vpermwi128 v11,v13,99
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x9C));
	// addi r8,r1,-16
	ctx.r8.s64 = ctx.r1.s64 + -16;
	// addi r5,r1,-16
	ctx.r5.s64 = ctx.r1.s64 + -16;
	// lvx128 v10,r3,r11
	ea = (ctx.r3.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v9,v0,v10
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v9.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v10.f32)));
	// lvx128 v8,r3,r10
	ea = (ctx.r3.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v7,r3,r9
	ea = (ctx.r3.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v6,v8,v13
	simde_mm_store_ps(ctx.v6.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v13.f32), 0xEF));
	// vpermwi128 v5,v9,99
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0x9C));
	// vpermwi128 v4,v9,135
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0x78));
	// vmulfp128 v3,v12,v5
	simde_mm_store_ps(ctx.v3.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v5.f32)));
	// vmulfp128 v2,v11,v4
	simde_mm_store_ps(ctx.v2.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v4.f32)));
	// vsubfp v1,v2,v3
	simde_mm_store_ps(ctx.v1.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v3.f32)));
	// vmsum3fp128 v31,v1,v7
	simde_mm_store_ps(ctx.v31.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v7.f32), 0xEF));
	// vmsum3fp128 v30,v1,v1
	simde_mm_store_ps(ctx.v30.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v1.f32), 0xEF));
	// vaddfp v29,v31,v6
	simde_mm_store_ps(ctx.v29.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v31.f32), simde_mm_load_ps(ctx.v6.f32)));
	// stvewx v29,r0,r8
	ea = (ctx.r8.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v29.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,-16(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r6)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// stvewx v30,r0,r5
	ea = (ctx.r5.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v30.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f13,192(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 192);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,204(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 204);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,-16(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f11.f64 = f64(temp.f32);
	// fmadds f10,f13,f11,f12
	ctx.f10.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f11.f64, ctx.f12.f64)));
	// stfs f10,0(r7)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822839A0) {
	REX_FUNC_PROLOGUE();
	// lbz r11,162(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 162);
	// stb r11,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82283FF8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82284000;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r10,r11,9836
	ctx.r10.s64 = ctx.r11.s64 + 9836;
	// addi r31,r3,224
	ctx.r31.s64 = ctx.r3.s64 + 224;
	// li r30,3
	ctx.r30.s64 = 3;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
loc_8228401C:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8228402c
	if (ctx.cr6.eq) goto loc_8228402C;
	// bl 0x82239d18
	ctx.lr = 0x8228402C;
	sub_82239D18(ctx, base);
loc_8228402C:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x8228401c
	if (!ctx.cr0.eq) goto loc_8228401C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r10,r11,-5440
	ctx.r10.s64 = ctx.r11.s64 + -5440;
	// stw r10,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822853B8) {
	REX_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// slw r10,r11,r4
	ctx.r10.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// stb r10,214(r3)
	REX_STORE_U8(ctx.r3.u32 + 214, ctx.r10.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82285928) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// extsb r11,r5
	ctx.r11.s64 = ctx.r5.s8;
	// stb r5,162(r3)
	REX_STORE_U8(ctx.r3.u32 + 162, ctx.r5.u8);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r9,182(r3)
	REX_STORE_U8(ctx.r3.u32 + 182, ctx.r9.u8);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r11,48(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 48);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,2652(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f0,4(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f0,8(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f0,12(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82286EC0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// lhz r9,0(r4)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r4.u32 + 0);
	// addi r11,r4,16
	ctx.r11.s64 = ctx.r4.s64 + 16;
	// addi r10,r3,16
	ctx.r10.s64 = ctx.r3.s64 + 16;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r7,48
	ctx.r7.s64 = 48;
	// sth r9,0(r3)
	REX_STORE_U16(ctx.r3.u32 + 0, ctx.r9.u16);
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r4,80
	ctx.r9.s64 = ctx.r4.s64 + 80;
	// lvx128 v13,r11,r5
	ea = (ctx.r11.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r3,80
	ctx.r8.s64 = ctx.r3.s64 + 80;
	// stvx128 v13,r10,r5
	ea = (ctx.r10.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r11,r6
	ea = (ctx.r11.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v12,r10,r6
	ea = (ctx.r10.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v11,r11,r7
	ea = (ctx.r11.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,5
	ctx.r11.s64 = 5;
	// stvx128 v11,r10,r7
	ea = (ctx.r10.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r4,140
	ctx.r10.s64 = ctx.r4.s64 + 140;
	// lvx128 v10,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// stvx128 v10,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v9,r9,r5
	ea = (ctx.r9.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v9,r8,r5
	ea = (ctx.r8.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v8,r9,r6
	ea = (ctx.r9.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v8,r8,r6
	ea = (ctx.r8.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v7,r9,r7
	ea = (ctx.r9.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r3,140
	ctx.r9.s64 = ctx.r3.s64 + 140;
	// stvx128 v7,r8,r7
	ea = (ctx.r8.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_82286F34:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82286f34
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82286F34;
	// lwz r11,164(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 164);
	// stw r11,164(r3)
	REX_STORE_U32(ctx.r3.u32 + 164, ctx.r11.u32);
	// lwz r10,168(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 168);
	// stw r10,168(r3)
	REX_STORE_U32(ctx.r3.u32 + 168, ctx.r10.u32);
	// lwz r9,172(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 172);
	// stw r9,172(r3)
	REX_STORE_U32(ctx.r3.u32 + 172, ctx.r9.u32);
	// lwz r8,176(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 176);
	// stw r8,176(r3)
	REX_STORE_U32(ctx.r3.u32 + 176, ctx.r8.u32);
	// lwz r7,180(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 180);
	// stw r7,180(r3)
	REX_STORE_U32(ctx.r3.u32 + 180, ctx.r7.u32);
	// lwz r6,184(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 184);
	// stw r6,184(r3)
	REX_STORE_U32(ctx.r3.u32 + 184, ctx.r6.u32);
	// lwz r5,188(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 188);
	// stw r5,188(r3)
	REX_STORE_U32(ctx.r3.u32 + 188, ctx.r5.u32);
	// lhz r11,192(r4)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 192);
	// sth r11,192(r3)
	REX_STORE_U16(ctx.r3.u32 + 192, ctx.r11.u16);
	// lhz r10,194(r4)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r4.u32 + 194);
	// sth r10,194(r3)
	REX_STORE_U16(ctx.r3.u32 + 194, ctx.r10.u16);
	// lwz r9,196(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 196);
	// stw r9,196(r3)
	REX_STORE_U32(ctx.r3.u32 + 196, ctx.r9.u32);
	// lwz r8,200(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 200);
	// stw r8,200(r3)
	REX_STORE_U32(ctx.r3.u32 + 200, ctx.r8.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8228FA18) {
	REX_FUNC_PROLOGUE();
	// lbz r9,33(r4)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r4.u32 + 33);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// blelr cr6
	if (!ctx.cr6.gt) return;
	// addi r10,r4,2
	ctx.r10.s64 = ctx.r4.s64 + 2;
loc_8228FA2C:
	// lhz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r7,65535
	ctx.cr6.Compare<u32>(ctx.r7.u32, 65535, ctx.xer);
	// beq cr6,0x8228fa4c
	if (ctx.cr6.eq) goto loc_8228FA4C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8228fa2c
	if (ctx.cr6.lt) goto loc_8228FA2C;
	// blr 
	return;
loc_8228FA4C:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// sth r5,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r5.u16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82290EB0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x82290EB8;
	__savegprlr_27(ctx, base);
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lbz r8,10(r5)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r5.u32 + 10);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r5,8(r5)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r5.u32 + 8);
	// li r11,0
	ctx.r11.s64 = 0;
	// rlwinm r3,r8,28,4,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0xFFFFFFF;
	// lbz r7,9(r4)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r4.u32 + 9);
	// clrlwi r8,r8,28
	ctx.r8.u64 = ctx.r8.u32 & 0xF;
	// lwz r29,0(r10)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// lwz r28,0(r9)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// stw r11,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r3,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r3.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// stw r5,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r5.u32);
	// stw r7,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// stw r8,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,60(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 60);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82290F24;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r8,60(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// addi r6,r1,320
	ctx.r6.s64 = ctx.r1.s64 + 320;
	// rlwinm r11,r9,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r5,100(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x82290F4C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r30,32
	ctx.r6.s64 = ctx.r30.s64 + 32;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822aafa0
	ctx.lr = 0x82290F64;
	sub_822AAFA0(ctx, base);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x82290f7c
	if (ctx.cr6.eq) goto loc_82290F7C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822a9920
	ctx.lr = 0x82290F7C;
	sub_822A9920(ctx, base);
loc_82290F7C:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r9,16
	ctx.r9.s64 = 16;
	// lfs f0,92(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = f64(temp.f32);
	// li r8,32
	ctx.r8.s64 = 32;
	// lwz r7,8(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v13,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// vspltw v12,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xAA));
	// vspltw v0,v0,2
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x55));
	// lvx128 v11,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v11,v11,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v13.f32)));
	// lvx128 v10,r7,r9
	ea = (ctx.r7.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r7,r8
	ea = (ctx.r7.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v12,v10,v12,v11
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v0,v13,v0,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// stvx128 v0,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f13,16(r28)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 16);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,16(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 16);
	ctx.f12.f64 = f64(temp.f32);
	// fadds f11,f13,f12
	ctx.f11.f64 = f64(f32(ctx.f13.f64 + ctx.f12.f64));
	// fsubs f10,f0,f11
	ctx.f10.f64 = f64(f32(ctx.f0.f64 - ctx.f11.f64));
	// stfs f10,12(r27)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r27.u32 + 12, temp.u32);
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8229F4B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405014
	ctx.lr = 0x8229F4C0;
	__savegprlr_15(ctx, base);
	// stfd f30,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.f30.u64);
	// stfd f31,-152(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -152, ctx.f31.u64);
	// addi r12,r1,-160
	ctx.r12.s64 = ctx.r1.s64 + -160;
	// bl 0x8240837c
	ctx.lr = 0x8229F4D0;
	__savevmx_123(ctx, base);
	// stwu r1,-560(r1)
	ea = -560 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,32
	ctx.r10.s64 = 32;
	// lvx128 v11,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r9,64
	ctx.r9.s64 = 64;
	// vxor v9,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_setzero_si128());
	// addi r30,r3,96
	ctx.r30.s64 = ctx.r3.s64 + 96;
	// vxor v10,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_setzero_si128());
	// lis r8,-32131
	ctx.r8.s64 = -2105737216;
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// lis r7,-32131
	ctx.r7.s64 = -2105737216;
	// lvx128 v8,r4,r10
	ea = (ctx.r4.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r8,-2352
	ctx.r6.s64 = ctx.r8.s64 + -2352;
	// vsubfp v12,v11,v8
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v8.f32)));
	// lvx128 v7,r3,r9
	ea = (ctx.r3.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp v11,v11,v8
	simde_mm_store_ps(ctx.v11.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v8.f32)));
	// lvx128 v6,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r16,r5
	ctx.r16.u64 = ctx.r5.u64;
	// addi r5,r7,-2384
	ctx.r5.s64 = ctx.r7.s64 + -2384;
	// lvx128 v0,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// add r15,r10,r11
	ctx.r15.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,164(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 164);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// lvx128 v13,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r11,32
	ctx.r5.s64 = ctx.r11.s64 + 32;
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// lwz r3,0(r15)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// addi r7,r1,224
	ctx.r7.s64 = ctx.r1.s64 + 224;
	// vaddfp v5,v12,v7
	simde_mm_store_ps(ctx.v5.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v7.f32)));
	// addi r6,r1,208
	ctx.r6.s64 = ctx.r1.s64 + 208;
	// vaddfp v4,v11,v7
	simde_mm_store_ps(ctx.v4.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v7.f32)));
	// rlwinm r4,r5,0,0,27
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFF0;
	// lwz r31,32(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// stvx128 v12,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r10,44(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// stvx128 v11,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r11,r31,r4
	ctx.r11.u64 = ctx.r31.u64 + ctx.r4.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// vmulfp128 v3,v5,v6
	simde_mm_store_ps(ctx.v3.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vmulfp128 v2,v4,v6
	simde_mm_store_ps(ctx.v2.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vminfp v1,v3,v0
	simde_mm_store_ps(ctx.v1.f32, simde_mm_min_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vminfp v31,v2,v0
	simde_mm_store_ps(ctx.v31.f32, simde_mm_min_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaxfp v30,v1,v10
	simde_mm_store_ps(ctx.v30.f32, simde_mm_max_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vmaxfp v29,v31,v9
	simde_mm_store_ps(ctx.v29.f32, simde_mm_max_ps(simde_mm_load_ps(ctx.v31.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vaddfp v28,v30,v13
	simde_mm_store_ps(ctx.v28.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v30.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vaddfp v27,v29,v13
	simde_mm_store_ps(ctx.v27.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v29.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v28,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r29,176(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	// stvx128 v27,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r8,188(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 188);
	// lwz r7,160(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	// lwz r6,164(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r5,168(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r10,172(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 172);
	// lwz r28,180(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r9,184(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	// rlwinm r9,r9,25,16,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFFFF;
	// rlwinm r28,r28,25,16,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 25) & 0xFFFF;
	// stw r9,200(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 200, ctx.r9.u32);
	// rlwinm r29,r29,25,16,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 25) & 0xFFFF;
	// rlwinm r8,r8,25,16,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFFFF;
	// stw r28,196(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 196, ctx.r28.u32);
	// rlwinm r7,r7,25,16,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFFFF;
	// stw r29,192(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 192, ctx.r29.u32);
	// rlwinm r6,r6,25,16,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFFFF;
	// stw r8,204(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 204, ctx.r8.u32);
	// rlwinm r5,r5,25,16,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0xFFFF;
	// stw r7,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r7.u32);
	// rlwinm r10,r10,25,16,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFFFF;
	// stw r6,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r6.u32);
	// stw r5,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r5.u32);
	// stw r10,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// bgt cr6,0x8229f604
	if (ctx.cr6.gt) goto loc_8229F604;
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// b 0x8229f618
	goto loc_8229F618;
loc_8229F604:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8229F614;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_8229F618:
	// lwz r11,164(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 164);
	// vxor128 v0,v127,v127
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_setzero_si128());
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// srawi. r11,r11,4
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// blt 0x8229f644
	if (ctx.cr0.lt) goto loc_8229F644;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_8229F634:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bdnz 0x8229f634
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8229F634;
loc_8229F644:
	// lwz r11,48(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 48);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8229f654
	if (!ctx.cr6.eq) goto loc_8229F654;
	// addi r11,r23,172
	ctx.r11.s64 = ctx.r23.s64 + 172;
loc_8229F654:
	// li r22,1
	ctx.r22.s64 = 1;
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
loc_8229F66C:
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,0(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// srawi r7,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r11.s32 >> 1;
	// lwzx r6,r5,r8
	ctx.r6.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	// rlwinm r3,r7,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lhzx r8,r3,r9
	ctx.r8.u64 = REX_LOAD_U16(ctx.r3.u32 + ctx.r9.u32);
	// cmplw cr6,r6,r8
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x8229f770
	if (!ctx.cr6.lt) goto loc_8229F770;
	// addi r8,r11,-4
	ctx.r8.s64 = ctx.r11.s64 + -4;
	// addi r11,r9,4
	ctx.r11.s64 = ctx.r9.s64 + 4;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x8229f6fc
	if (!ctx.cr6.lt) goto loc_8229F6FC;
loc_8229F6A4:
	// lhz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// cmplw cr6,r9,r6
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r6.u32, ctx.xer);
	// bgt cr6,0x8229f6fc
	if (ctx.cr6.gt) goto loc_8229F6FC;
	// lhz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// lbzx r7,r9,r31
	ctx.r7.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r31.u32);
	// xor r3,r7,r10
	ctx.r3.u64 = ctx.r7.u64 ^ ctx.r10.u64;
	// stbx r3,r9,r31
	REX_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r3.u8);
	// lhz r9,6(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// lbzx r3,r9,r31
	ctx.r3.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r31.u32);
	// xor r7,r3,r10
	ctx.r7.u64 = ctx.r3.u64 ^ ctx.r10.u64;
	// stbx r7,r9,r31
	REX_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r7.u8);
	// lhz r9,10(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// lbzx r7,r9,r31
	ctx.r7.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r31.u32);
	// xor r3,r7,r10
	ctx.r3.u64 = ctx.r7.u64 ^ ctx.r10.u64;
	// stbx r3,r9,r31
	REX_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r3.u8);
	// lhz r9,14(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// lbzx r3,r9,r31
	ctx.r3.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r31.u32);
	// xor r7,r3,r10
	ctx.r7.u64 = ctx.r3.u64 ^ ctx.r10.u64;
	// stbx r7,r9,r31
	REX_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r7.u8);
	// blt cr6,0x8229f6a4
	if (ctx.cr6.lt) goto loc_8229F6A4;
loc_8229F6FC:
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r6
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r6.u32, ctx.xer);
	// bgt cr6,0x8229f724
	if (ctx.cr6.gt) goto loc_8229F724;
loc_8229F708:
	// lhz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// lbzx r8,r9,r31
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r31.u32);
	// xor r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 ^ ctx.r10.u64;
	// stbx r7,r9,r31
	REX_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r7.u8);
	// lhzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// cmplw cr6,r9,r6
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r6.u32, ctx.xer);
	// ble cr6,0x8229f708
	if (!ctx.cr6.gt) goto loc_8229F708;
loc_8229F724:
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// lwzx r7,r5,r8
	ctx.r7.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	// stwx r11,r5,r6
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, ctx.r11.u32);
	// cmplw cr6,r9,r7
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// bgt cr6,0x8229f764
	if (ctx.cr6.gt) goto loc_8229F764;
loc_8229F73C:
	// clrlwi r8,r9,31
	ctx.r8.u64 = ctx.r9.u32 & 0x1;
	// lhz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// addi r8,r8,255
	ctx.r8.s64 = ctx.r8.s64 + 255;
	// and r6,r8,r10
	ctx.r6.u64 = ctx.r8.u64 & ctx.r10.u64;
	// lbzx r3,r9,r31
	ctx.r3.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r31.u32);
	// xor r8,r6,r3
	ctx.r8.u64 = ctx.r6.u64 ^ ctx.r3.u64;
	// stbx r8,r9,r31
	REX_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r8.u8);
	// lhzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// cmplw cr6,r9,r7
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// ble cr6,0x8229f73c
	if (!ctx.cr6.gt) goto loc_8229F73C;
loc_8229F764:
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// stwx r11,r5,r9
	REX_STORE_U32(ctx.r5.u32 + ctx.r9.u32, ctx.r11.u32);
	// b 0x8229f860
	goto loc_8229F860;
loc_8229F770:
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// addi r8,r9,16
	ctx.r8.s64 = ctx.r9.s64 + 16;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x8229f7e8
	if (ctx.cr6.lt) goto loc_8229F7E8;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// lwzx r7,r5,r9
	ctx.r7.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r9.u32);
loc_8229F790:
	// lhz r9,-12(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + -12);
	// cmplw cr6,r9,r7
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// ble cr6,0x8229f7e8
	if (!ctx.cr6.gt) goto loc_8229F7E8;
	// lhz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// lbzx r3,r9,r31
	ctx.r3.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r31.u32);
	// xor r3,r3,r10
	ctx.r3.u64 = ctx.r3.u64 ^ ctx.r10.u64;
	// stbx r3,r9,r31
	REX_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r3.u8);
	// lhz r9,-2(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + -2);
	// lbzx r3,r9,r31
	ctx.r3.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r31.u32);
	// xor r3,r3,r10
	ctx.r3.u64 = ctx.r3.u64 ^ ctx.r10.u64;
	// stbx r3,r9,r31
	REX_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r3.u8);
	// lhz r9,-6(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + -6);
	// lbzx r3,r9,r31
	ctx.r3.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r31.u32);
	// xor r3,r3,r10
	ctx.r3.u64 = ctx.r3.u64 ^ ctx.r10.u64;
	// stbx r3,r9,r31
	REX_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r3.u8);
	// lhz r9,-10(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + -10);
	// addi r11,r11,-16
	ctx.r11.s64 = ctx.r11.s64 + -16;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// lbzx r3,r9,r31
	ctx.r3.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r31.u32);
	// xor r3,r3,r10
	ctx.r3.u64 = ctx.r3.u64 ^ ctx.r10.u64;
	// stbx r3,r9,r31
	REX_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r3.u8);
	// bge cr6,0x8229f790
	if (!ctx.cr6.lt) goto loc_8229F790;
loc_8229F7E8:
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lwzx r8,r5,r8
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// ble cr6,0x8229f818
	if (!ctx.cr6.gt) goto loc_8229F818;
loc_8229F7FC:
	// lhz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// lbzx r7,r9,r31
	ctx.r7.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r31.u32);
	// xor r3,r7,r10
	ctx.r3.u64 = ctx.r7.u64 ^ ctx.r10.u64;
	// stbx r3,r9,r31
	REX_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r3.u8);
	// lhzu r9,-4(r11)
	ea = -4 + ctx.r11.u32;
	ctx.r9.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// bgt cr6,0x8229f7fc
	if (ctx.cr6.gt) goto loc_8229F7FC;
loc_8229F818:
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// addi r7,r11,4
	ctx.r7.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r9,r6
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r6.u32, ctx.xer);
	// stwx r7,r5,r8
	REX_STORE_U32(ctx.r5.u32 + ctx.r8.u32, ctx.r7.u32);
	// ble cr6,0x8229f854
	if (!ctx.cr6.gt) goto loc_8229F854;
loc_8229F82C:
	// lhz r8,2(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// neg r7,r9
	ctx.r7.s64 = static_cast<i64>(-ctx.r9.u64);
	// and r3,r7,r10
	ctx.r3.u64 = ctx.r7.u64 & ctx.r10.u64;
	// lbzx r9,r8,r31
	ctx.r9.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r31.u32);
	// xor r7,r3,r9
	ctx.r7.u64 = ctx.r3.u64 ^ ctx.r9.u64;
	// stbx r7,r8,r31
	REX_STORE_U8(ctx.r8.u32 + ctx.r31.u32, ctx.r7.u8);
	// lhzu r9,-4(r11)
	ea = -4 + ctx.r11.u32;
	ctx.r9.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// cmplw cr6,r9,r6
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r6.u32, ctx.xer);
	// bgt cr6,0x8229f82c
	if (ctx.cr6.gt) goto loc_8229F82C;
loc_8229F854:
	// addi r9,r1,104
	ctx.r9.s64 = ctx.r1.s64 + 104;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// stwx r8,r5,r9
	REX_STORE_U32(ctx.r5.u32 + ctx.r9.u32, ctx.r8.u32);
loc_8229F860:
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r4,r4,12
	ctx.r4.s64 = ctx.r4.s64 + 12;
	// cmpwi cr6,r5,12
	ctx.cr6.Compare<i32>(ctx.r5.s32, 12, ctx.xer);
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// blt cr6,0x8229f66c
	if (ctx.cr6.lt) goto loc_8229F66C;
	// lwz r11,164(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 164);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r10,160(r23)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r23.u32 + 160);
	// addi r17,r23,160
	ctx.r17.s64 = ctx.r23.s64 + 160;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// lfs f30,2668(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2668);
	ctx.f30.f64 = f64(temp.f32);
	// rlwinm r11,r8,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// fmr f31,f30
	ctx.f31.f64 = ctx.f30.f64;
	// add r27,r11,r31
	ctx.r27.u64 = ctx.r11.u64 + ctx.r31.u64;
	// cmplw cr6,r31,r27
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r27.u32, ctx.xer);
	// bge cr6,0x8229f9d4
	if (!ctx.cr6.lt) goto loc_8229F9D4;
	// lis r11,257
	ctx.r11.s64 = 16842752;
	// addi r28,r10,28
	ctx.r28.s64 = ctx.r10.s64 + 28;
	// ori r26,r11,257
	ctx.r26.u64 = ctx.r11.u64 | 257;
loc_8229F8B8:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lis r12,2056
	ctx.r12.s64 = 134742016;
	// add r10,r11,r26
	ctx.r10.u64 = ctx.r11.u64 + ctx.r26.u64;
	// ori r12,r12,2056
	ctx.r12.u64 = ctx.r12.u64 | 2056;
	// and r9,r10,r12
	ctx.r9.u64 = ctx.r10.u64 & ctx.r12.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8229f9c4
	if (ctx.cr6.eq) goto loc_8229F9C4;
	// lbz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// bne cr6,0x8229f910
	if (!ctx.cr6.eq) goto loc_8229F910;
	// lwz r4,-16(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + -16);
	// clrlwi r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f910
	if (!ctx.cr6.eq) goto loc_8229F910;
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8229F908;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// fsubs f0,f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f31.f64 - ctx.f1.f64));
	// fsel f31,f0,f1,f31
	ctx.f31.f64 = ctx.f0.f64 >= 0.0 ? ctx.f1.f64 : ctx.f31.f64;
loc_8229F910:
	// lbz r11,1(r29)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r29.u32 + 1);
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// bne cr6,0x8229f94c
	if (!ctx.cr6.eq) goto loc_8229F94C;
	// lwz r4,0(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// clrlwi r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f94c
	if (!ctx.cr6.eq) goto loc_8229F94C;
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8229F944;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// fsubs f0,f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f31.f64 - ctx.f1.f64));
	// fsel f31,f0,f1,f31
	ctx.f31.f64 = ctx.f0.f64 >= 0.0 ? ctx.f1.f64 : ctx.f31.f64;
loc_8229F94C:
	// lbz r11,2(r29)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r29.u32 + 2);
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// bne cr6,0x8229f988
	if (!ctx.cr6.eq) goto loc_8229F988;
	// lwz r4,16(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 16);
	// clrlwi r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f988
	if (!ctx.cr6.eq) goto loc_8229F988;
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8229F980;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// fsubs f0,f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f31.f64 - ctx.f1.f64));
	// fsel f31,f0,f1,f31
	ctx.f31.f64 = ctx.f0.f64 >= 0.0 ? ctx.f1.f64 : ctx.f31.f64;
loc_8229F988:
	// lbz r11,3(r29)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r29.u32 + 3);
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// bne cr6,0x8229f9c4
	if (!ctx.cr6.eq) goto loc_8229F9C4;
	// lwz r4,32(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 32);
	// clrlwi r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f9c4
	if (!ctx.cr6.eq) goto loc_8229F9C4;
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8229F9BC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// fsubs f0,f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f31.f64 - ctx.f1.f64));
	// fsel f31,f0,f1,f31
	ctx.f31.f64 = ctx.f0.f64 >= 0.0 ? ctx.f1.f64 : ctx.f31.f64;
loc_8229F9C4:
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r28,r28,64
	ctx.r28.s64 = ctx.r28.s64 + 64;
	// cmplw cr6,r29,r27
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r27.u32, ctx.xer);
	// blt cr6,0x8229f8b8
	if (ctx.cr6.lt) goto loc_8229F8B8;
loc_8229F9D4:
	// addi r11,r25,16
	ctx.r11.s64 = ctx.r25.s64 + 16;
	// lvx128 v0,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r1,240
	ctx.r8.s64 = ctx.r1.s64 + 240;
	// li r9,3
	ctx.r9.s64 = 3;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// lvx128 v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// vsubfp v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f8,2652(r7)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2652);
	ctx.f8.f64 = f64(temp.f32);
	// li r27,4
	ctx.r27.s64 = 4;
	// li r29,-4
	ctx.r29.s64 = -4;
	// lfs f7,20576(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 20576);
	ctx.f7.f64 = f64(temp.f32);
	// stvx128 v12,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f9,16160(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 16160);
	ctx.f9.f64 = f64(temp.f32);
loc_8229FA20:
	// lfs f0,0(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lfsx f13,r11,r10
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f10,f13,f0
	ctx.f10.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// fcmpu cr6,f10,f8
	ctx.cr6.Compare(ctx.f10.f64, ctx.f8.f64);
	// fabs f12,f10
	ctx.f12.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// ble cr6,0x8229fa54
	if (!ctx.cr6.gt) goto loc_8229FA54;
	// addi r10,r1,272
	ctx.r10.s64 = ctx.r1.s64 + 272;
	// addi r9,r1,288
	ctx.r9.s64 = ctx.r1.s64 + 288;
	// addi r8,r1,304
	ctx.r8.s64 = ctx.r1.s64 + 304;
	// stwx r27,r11,r10
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r27.u32);
	// stwx r24,r11,r9
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r24.u32);
	// stwx r22,r11,r8
	REX_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r22.u32);
	// b 0x8229facc
	goto loc_8229FACC;
loc_8229FA54:
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// lwzx r4,r11,r10
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// lwzx r3,r11,r9
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// addi r26,r1,272
	ctx.r26.s64 = ctx.r1.s64 + 272;
	// lwzx r25,r11,r8
	ctx.r25.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// addi r21,r1,288
	ctx.r21.s64 = ctx.r1.s64 + 288;
	// lwzx r20,r11,r7
	ctx.r20.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// addi r19,r1,304
	ctx.r19.s64 = ctx.r1.s64 + 304;
	// lfsx f0,r11,r6
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	ctx.f0.f64 = f64(temp.f32);
	// stwx r4,r11,r9
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r4.u32);
	// rotlwi r4,r3,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// stwx r3,r11,r10
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r3.u32);
	// lfsx f13,r11,r5
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	ctx.f13.f64 = f64(temp.f32);
	// stfsx f13,r11,r6
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r6.u32, temp.u32);
	// addi r6,r4,-4
	ctx.r6.s64 = ctx.r4.s64 + -4;
	// stfsx f0,r11,r5
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r5.u32, temp.u32);
	// stwx r29,r11,r26
	REX_STORE_U32(ctx.r11.u32 + ctx.r26.u32, ctx.r29.u32);
	// stwx r20,r11,r8
	REX_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r20.u32);
	// stwx r25,r11,r7
	REX_STORE_U32(ctx.r11.u32 + ctx.r7.u32, ctx.r25.u32);
	// stwx r6,r11,r10
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r6.u32);
	// stwx r22,r11,r21
	REX_STORE_U32(ctx.r11.u32 + ctx.r21.u32, ctx.r22.u32);
	// stwx r24,r11,r19
	REX_STORE_U32(ctx.r11.u32 + ctx.r19.u32, ctx.r24.u32);
	// lwzx r3,r11,r9
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// addi r5,r3,-4
	ctx.r5.s64 = ctx.r3.s64 + -4;
	// stwx r5,r11,r9
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r5.u32);
loc_8229FACC:
	// addi r10,r1,224
	ctx.r10.s64 = ctx.r1.s64 + 224;
	// lfs f0,-32(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + -32);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// lfsx f11,r11,r10
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f11.f64 = f64(temp.f32);
	// fadds f6,f0,f11
	ctx.f6.f64 = f64(f32(ctx.f0.f64 + ctx.f11.f64));
	// fmuls f5,f6,f13
	ctx.f5.f64 = f64(f32(ctx.f6.f64 * ctx.f13.f64));
	// fmuls f4,f5,f9
	ctx.f4.f64 = f64(f32(ctx.f5.f64 * ctx.f9.f64));
	// fcmpu cr6,f12,f4
	ctx.cr6.Compare(ctx.f12.f64, ctx.f4.f64);
	// blt cr6,0x8229fb50
	if (ctx.cr6.lt) goto loc_8229FB50;
	// lfs f6,0(r28)
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f6.f64 = f64(temp.f32);
	// fadds f5,f0,f6
	ctx.f5.f64 = f64(f32(ctx.f0.f64 + ctx.f6.f64));
	// fmuls f4,f5,f13
	ctx.f4.f64 = f64(f32(ctx.f5.f64 * ctx.f13.f64));
	// fmuls f3,f4,f9
	ctx.f3.f64 = f64(f32(ctx.f4.f64 * ctx.f9.f64));
	// fcmpu cr6,f12,f3
	ctx.cr6.Compare(ctx.f12.f64, ctx.f3.f64);
	// blt cr6,0x8229fb50
	if (ctx.cr6.lt) goto loc_8229FB50;
	// addi r10,r1,208
	ctx.r10.s64 = ctx.r1.s64 + 208;
	// fadds f13,f0,f11
	ctx.f13.f64 = f64(f32(ctx.f0.f64 + ctx.f11.f64));
	// lfs f12,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// fdivs f10,f30,f10
	ctx.f10.f64 = f64(f32(ctx.f30.f64 / ctx.f10.f64));
	// lfs f11,220(r23)
	temp.u32 = REX_LOAD_U32(ctx.r23.u32 + 220);
	ctx.f11.f64 = f64(temp.f32);
	// addi r9,r1,256
	ctx.r9.s64 = ctx.r1.s64 + 256;
	// addi r8,r1,176
	ctx.r8.s64 = ctx.r1.s64 + 176;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// lfsx f6,r11,r10
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f6.f64 = f64(temp.f32);
	// fadds f5,f6,f0
	ctx.f5.f64 = f64(f32(ctx.f6.f64 + ctx.f0.f64));
	// stfsx f10,r11,r9
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, temp.u32);
	// fmsubs f4,f13,f12,f11
	ctx.f4.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f12.f64, -ctx.f11.f64)));
	// fmsubs f3,f5,f12,f11
	ctx.f3.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f12.f64, -ctx.f11.f64)));
	// fmuls f2,f4,f10
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f10.f64));
	// stfsx f2,r11,r8
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r8.u32, temp.u32);
	// fmuls f1,f3,f10
	ctx.f1.f64 = f64(f32(ctx.f3.f64 * ctx.f10.f64));
	// stfsx f1,r11,r7
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r7.u32, temp.u32);
	// b 0x8229fb68
	goto loc_8229FB68;
loc_8229FB50:
	// addi r10,r1,256
	ctx.r10.s64 = ctx.r1.s64 + 256;
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// stfsx f8,r11,r10
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, temp.u32);
	// stfsx f7,r11,r9
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, temp.u32);
	// stfsx f7,r11,r8
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r8.u32, temp.u32);
loc_8229FB68:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// bdnz 0x8229fa20
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8229FA20;
	// lwz r9,104(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lwz r6,88(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// addi r24,r5,20384
	ctx.r24.s64 = ctx.r5.s64 + 20384;
	// lwz r7,96(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lfs f12,264(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 264);
	ctx.f12.f64 = f64(temp.f32);
	// lwz r11,108(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// lfs f6,184(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f6.f64 = f64(temp.f32);
	// lhz r3,0(r9)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// lfs f13,260(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 260);
	ctx.f13.f64 = f64(temp.f32);
	// lhz r10,0(r6)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r6.u32 + 0);
	// lfs f0,256(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 256);
	ctx.f0.f64 = f64(temp.f32);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// lhz r5,0(r8)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lfs f11,176(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f11.f64 = f64(temp.f32);
	// std r3,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r3.u64);
	// extsw r5,r5
	ctx.r5.s64 = ctx.r5.s32;
	// lhz r3,0(r7)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r7.u32 + 0);
	// lfs f7,180(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f7.f64 = f64(temp.f32);
	// std r10,240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 240, ctx.r10.u64);
	// lfd f8,240(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 240);
	// lwz r10,112(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// lhz r30,0(r11)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// fcfid f8,f8
	ctx.f8.f64 = f64(ctx.f8.s64);
	// std r3,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r3.u64);
	// lfd f10,88(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// lhz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// lfd f30,104(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// std r5,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r5.u64);
	// lfd f9,88(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// stb r4,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r4.u8);
	// extsw r5,r30
	ctx.r5.s64 = ctx.r30.s32;
	// fcfid f10,f10
	ctx.f10.f64 = f64(ctx.f10.s64);
	// std r3,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r3.u64);
	// lfd f2,88(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// std r5,240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 240, ctx.r5.u64);
	// fcfid f30,f30
	ctx.f30.f64 = f64(ctx.f30.s64);
	// fcfid f9,f9
	ctx.f9.f64 = f64(ctx.f9.s64);
	// lvx128 v13,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// frsp f10,f10
	ctx.f10.f64 = f64(f32(ctx.f10.f64));
	// vor v0,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// frsp f8,f8
	ctx.f8.f64 = f64(f32(ctx.f8.f64));
	// lfs f4,164(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f4.f64 = f64(temp.f32);
	// fcfid f1,f2
	ctx.f1.f64 = f64(ctx.f2.s64);
	// lfd f2,240(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 240);
	// fcfid f2,f2
	ctx.f2.f64 = f64(ctx.f2.s64);
	// lfs f5,160(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f5.f64 = f64(temp.f32);
	// frsp f1,f1
	ctx.f1.f64 = f64(f32(ctx.f1.f64));
	// lfs f3,168(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f3.f64 = f64(temp.f32);
	// frsp f9,f9
	ctx.f9.f64 = f64(f32(ctx.f9.f64));
	// stw r11,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// frsp f2,f2
	ctx.f2.f64 = f64(f32(ctx.f2.f64));
	// addi r11,r1,224
	ctx.r11.s64 = ctx.r1.s64 + 224;
	// frsp f30,f30
	ctx.f30.f64 = f64(f32(ctx.f30.f64));
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stw r9,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// stw r10,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// vpermwi128 v11,v0,96
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x9F));
	// stw r6,192(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 192, ctx.r6.u32);
	// vor v12,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// stw r8,196(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 196, ctx.r8.u32);
	// vpermwi128 v9,v0,132
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x7B));
	// stw r7,200(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 200, ctx.r7.u32);
	// fmsubs f6,f1,f12,f6
	ctx.f6.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f12.f64, -ctx.f6.f64)));
	// stfs f6,232(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// fmsubs f4,f9,f13,f4
	ctx.f4.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f13.f64, -ctx.f4.f64)));
	// stfs f4,212(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// fmsubs f2,f2,f13,f7
	ctx.f2.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f13.f64, -ctx.f7.f64)));
	// stfs f2,228(r1)
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// fmsubs f1,f10,f0,f11
	ctx.f1.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f0.f64, -ctx.f11.f64)));
	// stfs f1,224(r1)
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// fmsubs f0,f8,f0,f5
	ctx.f0.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f0.f64, -ctx.f5.f64)));
	// stfs f0,208(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// fmsubs f13,f30,f12,f3
	ctx.f13.f64 = f64(f32(std::fma(ctx.f30.f64, ctx.f12.f64, -ctx.f3.f64)));
	// stfs f13,216(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// lvx128 v127,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v8,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// vpermwi128 v7,v13,96
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x9F));
	// vor128 v0,v127,v127
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)ctx.v127.u8));
	// vpermwi128 v6,v13,132
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x7B));
	// addi r10,r1,208
	ctx.r10.s64 = ctx.r1.s64 + 208;
	// vpermwi128 v13,v127,96
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0x9F));
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// vpermwi128 v3,v127,132
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0x7B));
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// vcmpgefp128 v5,v127,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v5.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v13.f32)));
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r18,14
	ctx.r18.s64 = 14;
	// li r19,-2
	ctx.r19.s64 = -2;
	// addi r21,r11,20320
	ctx.r21.s64 = ctx.r11.s64 + 20320;
	// vsel v4,v0,v13,v5
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8))));
	// vsel v0,v12,v11,v5
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8))));
	// vcmpgefp v12,v4,v3
	simde_mm_store_ps(ctx.v12.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v3.f32)));
	// vsel v11,v4,v3,v12
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8))));
	// vsel v13,v0,v9,v12
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8))));
	// vspltw v2,v11,0
	simde_mm_store_si128((simde__m128i*)ctx.v2.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0xFF));
	// vspltw v1,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// stvewx v2,r0,r5
	ea = (ctx.r5.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v2.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v1,r0,r4
	ea = (ctx.r4.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v1.u32[3 - ((ea & 0xF) >> 2)]);
	// lwz r23,84(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lvx128 v126,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// vpermwi128 v13,v126,96
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v126.u32), 0x9F));
	// vor128 v0,v126,v126
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)ctx.v126.u8));
	// vpermwi128 v31,v126,132
	simde_mm_store_si128((simde__m128i*)ctx.v31.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v126.u32), 0x7B));
	// addi r20,r10,20368
	ctx.r20.s64 = ctx.r10.s64 + 20368;
	// vcmpgefp128 v11,v126,v13
	simde_mm_store_ps(ctx.v11.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v126.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vsel v10,v0,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8))));
	// vsel v0,v8,v7,v11
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8))));
	// vcmpgefp v11,v10,v31
	simde_mm_store_ps(ctx.v11.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v31.f32)));
	// vsel v10,v10,v31,v11
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8))));
	// vsel v13,v0,v6,v11
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8))));
	// vspltw v30,v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v30.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xFF));
	// vspltw v29,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v29.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// stvewx v30,r0,r9
	ea = (ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v30.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r9,r1,256
	ctx.r9.s64 = ctx.r1.s64 + 256;
	// stvewx v29,r0,r8
	ea = (ctx.r8.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v29.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r8,r1,176
	ctx.r8.s64 = ctx.r1.s64 + 176;
	// lvx128 v123,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v123.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f30,6556(r6)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 6556);
	ctx.f30.f64 = f64(temp.f32);
	// lvx128 v125,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lvx128 v124,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v124.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r25,r9,20176
	ctx.r25.s64 = ctx.r9.s64 + 20176;
loc_8229FD8C:
	// lwz r22,84(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_8229FD90:
	// rlwinm r29,r22,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r1,208
	ctx.r26.s64 = ctx.r1.s64 + 208;
	// rlwinm r10,r23,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// lfsx f0,r29,r26
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + ctx.r26.u32);
	ctx.f0.f64 = f64(temp.f32);
	// lfsx f13,r10,r6
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x8229ff6c
	if (!ctx.cr6.lt) goto loc_8229FF6C;
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x822a00e4
	if (ctx.cr6.gt) goto loc_822A00E4;
	// addi r27,r1,192
	ctx.r27.s64 = ctx.r1.s64 + 192;
	// addi r11,r1,304
	ctx.r11.s64 = ctx.r1.s64 + 304;
	// lwzx r30,r29,r27
	ctx.r30.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r27.u32);
	// lwzx r28,r29,r11
	ctx.r28.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
loc_8229FDC8:
	// lhz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// lhz r11,2(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 2);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// lwzx r8,r29,r25
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r25.u32);
	// xor r7,r9,r28
	ctx.r7.u64 = ctx.r9.u64 ^ ctx.r28.u64;
	// lbzx r6,r31,r11
	ctx.r6.u64 = REX_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// mullw r10,r7,r8
	ctx.r10.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r8.s32);
	// xor r5,r6,r10
	ctx.r5.u64 = ctx.r6.u64 ^ ctx.r10.u64;
	// clrlwi r4,r5,24
	ctx.r4.u64 = ctx.r5.u32 & 0xFF;
	// stbx r4,r31,r11
	REX_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r4.u8);
	// cmplwi cr6,r4,7
	ctx.cr6.Compare<u32>(ctx.r4.u32, 7, ctx.xer);
	// blt cr6,0x8229fe44
	if (ctx.cr6.lt) goto loc_8229FE44;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229ff0c
	if (ctx.cr6.eq) goto loc_8229FF0C;
	// lwz r9,0(r17)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r17.u32 + 0);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// beq cr6,0x8229fe44
	if (ctx.cr6.eq) goto loc_8229FE44;
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// clrlwi r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229fe44
	if (!ctx.cr6.eq) goto loc_8229FE44;
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8229FE3C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// fsubs f0,f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f31.f64 - ctx.f1.f64));
	// fsel f31,f0,f1,f31
	ctx.f31.f64 = ctx.f0.f64 >= 0.0 ? ctx.f1.f64 : ctx.f31.f64;
loc_8229FE44:
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// lhz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// lwzx r11,r29,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stwx r11,r29,r27
	REX_STORE_U32(ctx.r29.u32 + ctx.r27.u32, ctx.r11.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8229fdc8
	if (ctx.cr6.eq) goto loc_8229FDC8;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lvx128 v13,r0,r20
	ea = (ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r8,r22,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 4) & 0xFFFFFFF0;
	// vor128 v11,v126,v126
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)ctx.v126.u8));
	// lvx128 v0,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r1,208
	ctx.r7.s64 = ctx.r1.s64 + 208;
	// vpermwi128 v12,v0,96
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x9F));
	// vor v10,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lvrx v7,r18,r10
	temp.u32 = ctx.r18.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx v8,r19,r9
	temp.u32 = ctx.r19.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor v6,v8,v7
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vand v5,v6,v13
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// lvx128 v126,r8,r21
	ea = (ctx.r8.u32 + ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v0,v0,132
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x7B));
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// vcfsx v4,v5,0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v4.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v5.u32)));
	// vspltw v3,v4,0
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v4.u32), 0xFF));
	// vmulfp128 v2,v3,v125
	simde_mm_store_ps(ctx.v2.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v125.f32)));
	// vsubfp128 v13,v2,v123
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v123.f32)));
	// vsel128 v126,v11,v13,v126
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8))));
	// vpermwi128 v11,v126,96
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v126.u32), 0x9F));
	// vor128 v9,v126,v126
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v126.u8));
	// vpermwi128 v1,v126,132
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v126.u32), 0x7B));
	// stvx128 v126,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcmpgefp128 v8,v126,v11
	simde_mm_store_ps(ctx.v8.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v126.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vsel v7,v9,v11,v8
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8))));
	// vsel v11,v10,v12,v8
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8))));
	// vcmpgefp v10,v7,v1
	simde_mm_store_ps(ctx.v10.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vor v12,v7,v7
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v7.u8));
	// vsel v9,v12,v1,v10
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8))));
	// vsel v13,v11,v0,v10
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8))));
	// vspltw v31,v9,0
	simde_mm_store_si128((simde__m128i*)ctx.v31.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0xFF));
	// vspltw v30,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v30.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// stvewx v31,r0,r6
	ea = (ctx.r6.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v31.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v30,r0,r5
	ea = (ctx.r5.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v30.u32[3 - ((ea & 0xF) >> 2)]);
	// lwz r22,144(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	// b 0x8229fd90
	goto loc_8229FD90;
loc_8229FF0C:
	// addi r11,r1,208
	ctx.r11.s64 = ctx.r1.s64 + 208;
	// stfsx f30,r29,r26
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r29.u32 + ctx.r26.u32, temp.u32);
	// lvx128 v0,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// vpermwi128 v12,v0,96
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x9F));
	// vor v10,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vpermwi128 v0,v0,132
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x7B));
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// lvx128 v126,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v9,v126,96
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v126.u32), 0x9F));
	// vcmpgefp128 v8,v126,v9
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v8.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v126.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vor128 v11,v126,v126
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)ctx.v126.u8));
	// vpermwi128 v6,v126,132
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v126.u32), 0x7B));
	// vsel v7,v11,v9,v8
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8))));
	// vsel v11,v10,v12,v8
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8))));
	// vcmpgefp v10,v7,v6
	simde_mm_store_ps(ctx.v10.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vor v12,v7,v7
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v7.u8));
	// vsel v9,v12,v6,v10
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8))));
	// vsel v13,v11,v0,v10
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8))));
	// vspltw v5,v9,0
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0xFF));
	// vspltw v4,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// stvewx v5,r0,r10
	ea = (ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v5.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v4,r0,r9
	ea = (ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v4.u32[3 - ((ea & 0xF) >> 2)]);
	// b 0x8229fd8c
	goto loc_8229FD8C;
loc_8229FF6C:
	// fcmpu cr6,f13,f31
	ctx.cr6.Compare(ctx.f13.f64, ctx.f31.f64);
	// bgt cr6,0x822a00e4
	if (ctx.cr6.gt) goto loc_822A00E4;
	// addi r11,r1,288
	ctx.r11.s64 = ctx.r1.s64 + 288;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r11,r10,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
loc_8229FF88:
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// clrlwi r5,r7,24
	ctx.r5.u64 = ctx.r7.u32 & 0xFF;
	// lhz r4,2(r11)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// clrlwi r3,r9,31
	ctx.r3.u64 = ctx.r9.u32 & 0x1;
	// lwzx r9,r10,r25
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r25.u32);
	// xor r5,r3,r5
	ctx.r5.u64 = ctx.r3.u64 ^ ctx.r5.u64;
	// lbzx r3,r31,r4
	ctx.r3.u64 = REX_LOAD_U8(ctx.r31.u32 + ctx.r4.u32);
	// mullw r9,r5,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r9.s32);
	// xor r5,r9,r3
	ctx.r5.u64 = ctx.r9.u64 ^ ctx.r3.u64;
	// clrlwi r3,r5,24
	ctx.r3.u64 = ctx.r5.u32 & 0xFF;
	// stbx r3,r31,r4
	REX_STORE_U8(ctx.r31.u32 + ctx.r4.u32, ctx.r3.u8);
	// cmplwi cr6,r3,8
	ctx.cr6.Compare<u32>(ctx.r3.u32, 8, ctx.xer);
	// bgt cr6,0x822a0080
	if (ctx.cr6.gt) goto loc_822A0080;
	// addi r9,r1,272
	ctx.r9.s64 = ctx.r1.s64 + 272;
	// lhz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lwzx r9,r10,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stwx r11,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r11.u32);
	// lhz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r3
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x8229ff88
	if (ctx.cr6.eq) goto loc_8229FF88;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lvx128 v13,r0,r20
	ea = (ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r8,r23,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 4) & 0xFFFFFFF0;
	// vor128 v11,v127,v127
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)ctx.v127.u8));
	// lvx128 v0,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r1,224
	ctx.r7.s64 = ctx.r1.s64 + 224;
	// vpermwi128 v12,v0,96
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x9F));
	// vor v10,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// vpermwi128 v0,v0,132
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x7B));
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// lvx128 v127,r8,r21
	ea = (ctx.r8.u32 + ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvrx v8,r18,r9
	temp.u32 = ctx.r18.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx v7,r19,r10
	temp.u32 = ctx.r19.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor v6,v7,v8
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	// vand v5,v6,v13
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vcfsx v4,v5,0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v4.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v5.u32)));
	// vspltw v3,v4,0
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v4.u32), 0xFF));
	// vmulfp128 v2,v3,v125
	simde_mm_store_ps(ctx.v2.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v125.f32)));
	// vsubfp128 v13,v2,v124
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v124.f32)));
	// vsel128 v127,v11,v13,v127
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8))));
	// vpermwi128 v11,v127,96
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0x9F));
	// vor128 v9,v127,v127
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v127.u8));
	// vpermwi128 v1,v127,132
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0x7B));
	// stvx128 v127,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcmpgefp128 v8,v127,v11
	simde_mm_store_ps(ctx.v8.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vsel v7,v9,v11,v8
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8))));
	// vsel v11,v10,v12,v8
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8))));
	// vcmpgefp v10,v7,v1
	simde_mm_store_ps(ctx.v10.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vor v12,v7,v7
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v7.u8));
	// vsel v9,v12,v1,v10
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8))));
	// vsel v13,v11,v0,v10
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8))));
	// vspltw v31,v9,0
	simde_mm_store_si128((simde__m128i*)ctx.v31.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0xFF));
	// vspltw v30,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v30.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// stvewx v31,r0,r6
	ea = (ctx.r6.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v31.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v30,r0,r5
	ea = (ctx.r5.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v30.u32[3 - ((ea & 0xF) >> 2)]);
	// lwz r23,240(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 240);
	// b 0x8229fd90
	goto loc_8229FD90;
loc_822A0080:
	// addi r11,r1,224
	ctx.r11.s64 = ctx.r1.s64 + 224;
	// stfsx f30,r10,r6
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r6.u32, temp.u32);
	// lvx128 v0,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// vpermwi128 v12,v0,96
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x9F));
	// vor v10,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vpermwi128 v0,v0,132
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x7B));
	// addi r9,r1,104
	ctx.r9.s64 = ctx.r1.s64 + 104;
	// lvx128 v127,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v11,v127,96
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0x9F));
	// vcmpgefp128 v8,v127,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v8.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vor128 v9,v127,v127
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v127.u8));
	// vpermwi128 v6,v127,132
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0x7B));
	// vsel v7,v9,v11,v8
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8))));
	// vsel v11,v10,v12,v8
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8))));
	// vcmpgefp v10,v7,v6
	simde_mm_store_ps(ctx.v10.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vor v12,v7,v7
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v7.u8));
	// vsel v9,v12,v6,v10
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8))));
	// vsel v13,v11,v0,v10
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8))));
	// vspltw v5,v9,0
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0xFF));
	// vspltw v4,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// stvewx v5,r0,r10
	ea = (ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v5.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v4,r0,r9
	ea = (ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v4.u32[3 - ((ea & 0xF) >> 2)]);
	// lwz r23,104(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// b 0x8229fd90
	goto loc_8229FD90;
loc_822A00E4:
	// lwz r3,0(r15)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// lwz r11,40(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// stw r31,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r31.u32);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822a010c
	if (!ctx.cr6.eq) goto loc_822A010C;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822A010C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822A010C:
	// addi r1,r1,560
	ctx.r1.s64 = ctx.r1.s64 + 560;
	// addi r12,r1,-160
	ctx.r12.s64 = ctx.r1.s64 + -160;
	// bl 0x82408614
	ctx.lr = 0x822A0118;
	__restvmx_123(ctx, base);
	// lfd f30,-160(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// lfd f31,-152(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82305B88) {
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
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82305bbc
	if (!ctx.cr6.eq) goto loc_82305BBC;
	// li r3,37
	ctx.r3.s64 = 37;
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
loc_82305BBC:
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r3,r31,44
	ctx.r3.s64 = ctx.r31.s64 + 44;
	// bl 0x82348a10
	ctx.lr = 0x82305BC8;
	sub_82348A10(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,299(r31)
	REX_STORE_U8(ctx.r31.u32 + 299, ctx.r11.u8);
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

DEFINE_REX_FUNC(sub_82308940) {
	REX_FUNC_PROLOGUE();
	// stw r4,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r4.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82309138) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x82309140;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823091c8
	if (ctx.cr6.eq) goto loc_823091C8;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82308408
	ctx.lr = 0x82309168;
	sub_82308408(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82309248
	if (!ctx.cr6.eq) goto loc_82309248;
	// lwz r28,80(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// ble cr6,0x823091c8
	if (!ctx.cr6.gt) goto loc_823091C8;
loc_82309180:
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82308a28
	ctx.lr = 0x82309198;
	sub_82308A28(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82309248
	if (!ctx.cr6.eq) goto loc_82309248;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82308d38
	ctx.lr = 0x823091B4;
	sub_82308D38(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82309248
	if (!ctx.cr6.eq) goto loc_82309248;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r28
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r28.s32, ctx.xer);
	// blt cr6,0x82309180
	if (ctx.cr6.lt) goto loc_82309180;
loc_823091C8:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82309244
	if (ctx.cr6.eq) goto loc_82309244;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82308480
	ctx.lr = 0x823091E4;
	sub_82308480(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82309248
	if (!ctx.cr6.eq) goto loc_82309248;
	// lwz r28,84(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// ble cr6,0x82309244
	if (!ctx.cr6.gt) goto loc_82309244;
loc_823091FC:
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82308b38
	ctx.lr = 0x82309214;
	sub_82308B38(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82309248
	if (!ctx.cr6.eq) goto loc_82309248;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82308d38
	ctx.lr = 0x82309230;
	sub_82308D38(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82309248
	if (!ctx.cr6.eq) goto loc_82309248;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r28
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r28.s32, ctx.xer);
	// blt cr6,0x823091fc
	if (ctx.cr6.lt) goto loc_823091FC;
loc_82309244:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82309248:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8230D7C8) {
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
	// bne cr6,0x8230d7f0
	if (!ctx.cr6.eq) goto loc_8230D7F0;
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
loc_8230D7F0:
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8230d820
	if (!ctx.cr6.eq) goto loc_8230D820;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r10,31560
	ctx.r5.s64 = ctx.r10.s64 + 31560;
	// lwz r11,2740(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 2740);
	// li r6,610
	ctx.r6.s64 = 610;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822f75a8
	ctx.lr = 0x8230D820;
	sub_822F75A8(ctx, base);
loc_8230D820:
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

DEFINE_REX_FUNC(sub_82310AF8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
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
	// lwz r11,20(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f0,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f1.f64;
	// cmplwi cr6,r4,3
	ctx.cr6.Compare<u32>(ctx.r4.u32, 3, ctx.xer);
	// lwz r9,1092(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 1092);
	// lfs f12,6828(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 6828);
	ctx.f12.f64 = f64(temp.f32);
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f13
	ctx.f11.f64 = f64(ctx.f13.s64);
	// frsp f13,f11
	ctx.f13.f64 = f64(f32(ctx.f11.f64));
	// fdivs f10,f12,f13
	ctx.f10.f64 = f64(f32(ctx.f12.f64 / ctx.f13.f64));
	// stfs f10,304(r3)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r3.u32 + 304, temp.u32);
	// bgt cr6,0x82310bec
	if (ctx.cr6.gt) goto loc_82310BEC;
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x82310b80
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82310B80;
	// bdzf 4*cr6+eq,0x82310ba4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82310BA4;
	// bne cr6,0x82310bc8
	if (!ctx.cr6.eq) goto loc_82310BC8;
	// stfs f0,324(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 324, temp.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lfs f13,6612(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6612);
	ctx.f13.f64 = f64(temp.f32);
	// lfd f1,31832(r10)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r10.u32 + 31832);
	// fmuls f2,f0,f13
	ctx.f2.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// bl 0x82408858
	ctx.lr = 0x82310B74;
	sub_82408858(ctx, base);
	// frsp f0,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f1.f64));
	// stfs f0,328(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 328, temp.u32);
	// b 0x82310bec
	goto loc_82310BEC;
loc_82310B80:
	// stfs f0,308(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 308, temp.u32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,6568(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6568);
	ctx.f0.f64 = f64(temp.f32);
	// fdivs f1,f0,f13
	ctx.f1.f64 = f64(f32(ctx.f0.f64 / ctx.f13.f64));
	// bl 0x8240b328
	ctx.lr = 0x82310B98;
	sub_8240B328(ctx, base);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// stfs f12,312(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 312, temp.u32);
	// b 0x82310bec
	goto loc_82310BEC;
loc_82310BA4:
	// stfs f0,316(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 316, temp.u32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,6568(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6568);
	ctx.f0.f64 = f64(temp.f32);
	// fdivs f1,f0,f13
	ctx.f1.f64 = f64(f32(ctx.f0.f64 / ctx.f13.f64));
	// bl 0x8240b328
	ctx.lr = 0x82310BBC;
	sub_8240B328(ctx, base);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// stfs f12,320(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 320, temp.u32);
	// b 0x82310bec
	goto loc_82310BEC;
loc_82310BC8:
	// stfs f0,332(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 332, temp.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lfs f13,6612(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6612);
	ctx.f13.f64 = f64(temp.f32);
	// lfd f1,31832(r10)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r10.u32 + 31832);
	// fmuls f2,f0,f13
	ctx.f2.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// bl 0x82408858
	ctx.lr = 0x82310BE4;
	sub_82408858(ctx, base);
	// frsp f0,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f1.f64));
	// stfs f0,336(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 336, temp.u32);
loc_82310BEC:
	// li r3,0
	ctx.r3.s64 = 0;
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

DEFINE_REX_FUNC(sub_8231C4B0) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x8231c4c0
	if (!ctx.cr6.eq) goto loc_8231C4C0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8231C4C0:
	// b 0x8231c038
	REX_MUSTTAIL return sub_8231C038(ctx, base);
}

DEFINE_REX_FUNC(sub_8231D848) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x8231d858
	if (!ctx.cr6.eq) goto loc_8231D858;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8231D858:
	// b 0x8231c6d0
	REX_MUSTTAIL return sub_8231C6D0(ctx, base);
}

DEFINE_REX_FUNC(sub_8231E218) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x8231e228
	if (!ctx.cr6.eq) goto loc_8231E228;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8231E228:
	// b 0x8231db60
	REX_MUSTTAIL return sub_8231DB60(ctx, base);
}

DEFINE_REX_FUNC(sub_8231ED08) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x8231ED10;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,2740(r10)
	REX_STORE_U32(ctx.r10.u32 + 2740, ctx.r11.u32);
	// lwz r9,152(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 152);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8231ed78
	if (!ctx.cr6.gt) goto loc_8231ED78;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8231ED38:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r9,r11,r29
	ctx.r9.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwz r8,40(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// lfs f1,8(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f1.f64 = f64(temp.f32);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x8231ED5C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8231edb4
	if (!ctx.cr6.eq) goto loc_8231EDB4;
	// lwz r11,152(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 152);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8231ed38
	if (ctx.cr6.lt) goto loc_8231ED38;
loc_8231ED78:
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r31,312
	ctx.r11.s64 = ctx.r31.s64 + 312;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,2652(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
loc_8231ED8C:
	// stfs f0,12(r11)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfsu f0,8(r11)
	ea = 8 + ctx.r11.u32;
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8231ed8c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8231ED8C;
	// lfs f1,308(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 308);
	ctx.f1.f64 = f64(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,316(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 316);
	ctx.f2.f64 = f64(temp.f32);
	// stfs f1,304(r31)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 304, temp.u32);
	// stfs f2,312(r31)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r31.u32 + 312, temp.u32);
	// bl 0x8231e450
	ctx.lr = 0x8231EDB0;
	sub_8231E450(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8231EDB4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82326300) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82326310
	if (!ctx.cr6.eq) goto loc_82326310;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82326310:
	// b 0x82326090
	REX_MUSTTAIL return sub_82326090(ctx, base);
}

DEFINE_REX_FUNC(sub_82328370) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32768
	ctx.r11.s64 = -2147483648;
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82328388
	if (!ctx.cr6.eq) goto loc_82328388;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f1.f64 = f64(temp.f32);
	// blr 
	return;
loc_82328388:
	// extsw r11,r4
	ctx.r11.s64 = ctx.r4.s32;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// std r11,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// frsp f10,f13
	ctx.f10.f64 = f64(f32(ctx.f13.f64));
	// lfs f0,-25928(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -25928);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f12,6828(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 6828);
	ctx.f12.f64 = f64(temp.f32);
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f11,-25932(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -25932);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f13,2652(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2652);
	ctx.f13.f64 = f64(temp.f32);
	// fmadds f9,f10,f0,f12
	ctx.f9.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f12.f64)));
	// fmuls f0,f9,f11
	ctx.f0.f64 = f64(f32(ctx.f9.f64 * ctx.f11.f64));
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x823283d4
	if (!ctx.cr6.lt) goto loc_823283D4;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
	// b 0x823283ec
	goto loc_823283EC;
loc_823283D4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f13,5340(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 5340);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x823283ec
	if (ctx.cr6.lt) goto loc_823283EC;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,-11664(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -11664);
	ctx.f0.f64 = f64(temp.f32);
loc_823283EC:
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// stfd f0,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r9,-12(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -12);
	// addi r10,r11,14640
	ctx.r10.s64 = ctx.r11.s64 + 14640;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f1,r8,r10
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	ctx.f1.f64 = f64(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82333C50) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82333C58;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,440(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 440);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r10,424(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 424);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// add. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82333c88
	if (!ctx.cr0.eq) goto loc_82333C88;
	// lbz r11,420(r5)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r5.u32 + 420);
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stb r10,420(r5)
	REX_STORE_U8(ctx.r5.u32 + 420, ctx.r10.u8);
loc_82333C88:
	// lbz r11,420(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 420);
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82333cac
	if (ctx.cr6.eq) goto loc_82333CAC;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8236ee98
	ctx.lr = 0x82333CAC;
	sub_8236EE98(ctx, base);
loc_82333CAC:
	// lbz r11,420(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 420);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82333d50
	if (ctx.cr6.eq) goto loc_82333D50;
	// lwz r10,436(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 436);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lwz r11,428(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 428);
	// lfs f13,584(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 584);
	ctx.f13.f64 = f64(temp.f32);
	// lwz r8,532(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 532);
	// li r5,0
	ctx.r5.s64 = 0;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r6,2152(r29)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r29.u32 + 2152);
	// extsw r4,r8
	ctx.r4.s64 = ctx.r8.s32;
	// lwz r3,472(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 472);
	// extsw r11,r7
	ctx.r11.s64 = ctx.r7.s32;
	// lfs f0,-25312(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -25312);
	ctx.f0.f64 = f64(temp.f32);
	// std r4,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// extsw r10,r6
	ctx.r10.s64 = ctx.r6.s32;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// extsw r9,r3
	ctx.r9.s64 = ctx.r3.s32;
	// std r10,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f9,80(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f5,f12
	ctx.f5.f64 = f64(ctx.f12.s64);
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// frsp f2,f5
	ctx.f2.f64 = f64(f32(ctx.f5.f64));
	// fcfid f7,f11
	ctx.f7.f64 = f64(ctx.f11.s64);
	// fcfid f4,f10
	ctx.f4.f64 = f64(ctx.f10.s64);
	// fcfid f8,f9
	ctx.f8.f64 = f64(ctx.f9.s64);
	// frsp f3,f7
	ctx.f3.f64 = f64(f32(ctx.f7.f64));
	// frsp f1,f4
	ctx.f1.f64 = f64(f32(ctx.f4.f64));
	// frsp f6,f8
	ctx.f6.f64 = f64(f32(ctx.f8.f64));
	// fmuls f12,f3,f6
	ctx.f12.f64 = f64(f32(ctx.f3.f64 * ctx.f6.f64));
	// fmuls f11,f12,f2
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f2.f64));
	// fmuls f10,f11,f1
	ctx.f10.f64 = f64(f32(ctx.f11.f64 * ctx.f1.f64));
	// fmuls f9,f10,f0
	ctx.f9.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fmuls f1,f9,f13
	ctx.f1.f64 = f64(f32(ctx.f9.f64 * ctx.f13.f64));
	// bl 0x822f9420
	ctx.lr = 0x82333D50;
	sub_822F9420(ctx, base);
loc_82333D50:
	// lbz r11,420(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 420);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82333da4
	if (ctx.cr6.eq) goto loc_82333DA4;
	// lwz r11,432(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 432);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lfs f12,2144(r29)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 2144);
	ctx.f12.f64 = f64(temp.f32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// li r5,1
	ctx.r5.s64 = 1;
	// std r8,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = f64(ctx.f11.s64);
	// lfs f0,5340(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 5340);
	ctx.f0.f64 = f64(temp.f32);
	// frsp f9,f10
	ctx.f9.f64 = f64(f32(ctx.f10.f64));
	// lfs f13,-11636(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -11636);
	ctx.f13.f64 = f64(temp.f32);
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// fsubs f8,f9,f0
	ctx.f8.f64 = f64(f32(ctx.f9.f64 - ctx.f0.f64));
	// fmuls f7,f8,f12
	ctx.f7.f64 = f64(f32(ctx.f8.f64 * ctx.f12.f64));
	// fmuls f1,f7,f13
	ctx.f1.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// bl 0x822f9658
	ctx.lr = 0x82333DA4;
	sub_822F9658(ctx, base);
loc_82333DA4:
	// lbz r11,420(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 420);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82333e60
	if (ctx.cr6.eq) goto loc_82333E60;
	// lwz r10,424(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r11,440(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 440);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bge cr6,0x82333dcc
	if (!ctx.cr6.lt) goto loc_82333DCC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82333DCC:
	// lhz r10,2158(r29)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r29.u32 + 2158);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82333e34
	if (ctx.cr6.eq) goto loc_82333E34;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// lfs f0,-25316(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -25316);
	ctx.f0.f64 = f64(temp.f32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lfs f13,-25320(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -25320);
	ctx.f13.f64 = f64(temp.f32);
	// lfd f1,-31592(r9)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r9.u32 + -31592);
	// fsubs f11,f0,f12
	ctx.f11.f64 = f64(f32(ctx.f0.f64 - ctx.f12.f64));
	// fmuls f2,f11,f13
	ctx.f2.f64 = f64(f32(ctx.f11.f64 * ctx.f13.f64));
	// bl 0x82408858
	ctx.lr = 0x82333E14;
	sub_82408858(ctx, base);
	// frsp f10,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f10.f64 = f64(f32(ctx.f1.f64));
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lfs f0,-25536(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -25536);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fctiwz f8,f9
	ctx.f8.s64 = std::isnan(ctx.f9.f64) ? i64(INT_MIN) : (ctx.f9.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f9.f64));
	// stfd f8,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.f8.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x82333e44
	goto loc_82333E44;
loc_82333E34:
	// lis r10,218
	ctx.r10.s64 = 14286848;
	// twllei r11,0
	if (ctx.r11.s32 == 0 || ctx.r11.u32 < 0u) ppc_trap(ctx, base, 0);
	// ori r9,r10,30208
	ctx.r9.u64 = ctx.r10.u64 | 30208;
	// divw r11,r9,r11
	ctx.r11.u64 = static_cast<u32>((ctx.r11.s32 && !(ctx.r9.s32 == INT32_MIN && ctx.r11.s32 == -1)) ? ctx.r9.s32 / ctx.r11.s32 : 0);
loc_82333E44:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f1,f13
	ctx.f1.f64 = f64(f32(ctx.f13.f64));
	// bl 0x822fbde8
	ctx.lr = 0x82333E60;
	sub_822FBDE8(ctx, base);
loc_82333E60:
	// lbz r11,420(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 420);
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82333e90
	if (ctx.cr6.eq) goto loc_82333E90;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// bl 0x822fcc80
	ctx.lr = 0x82333E7C;
	sub_822FCC80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,20(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 20);
	// bl 0x822ef7c8
	ctx.lr = 0x82333E88;
	sub_822EF7C8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,448(r31)
	REX_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
loc_82333E90:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8234A660) {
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
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// blt cr6,0x8234a6e8
	if (ctx.cr6.lt) goto loc_8234A6E8;
	// cmpwi cr6,r4,4
	ctx.cr6.Compare<i32>(ctx.r4.s32, 4, ctx.xer);
	// bge cr6,0x8234a6e8
	if (!ctx.cr6.lt) goto loc_8234A6E8;
	// mulli r11,r4,132
	ctx.r11.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(132));
	// add r31,r11,r3
	ctx.r31.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8234a6d0
	if (ctx.cr6.eq) goto loc_8234A6D0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82308098
	ctx.lr = 0x8234A6A0;
	sub_82308098(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8234a6ec
	if (!ctx.cr6.eq) goto loc_8234A6EC;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8234A6C0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8234a6ec
	if (!ctx.cr6.eq) goto loc_8234A6EC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_8234A6D0:
	// li r3,0
	ctx.r3.s64 = 0;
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
loc_8234A6E8:
	// li r3,71
	ctx.r3.s64 = 71;
loc_8234A6EC:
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

DEFINE_REX_FUNC(sub_8234D5F8) {
	REX_FUNC_PROLOGUE();
	// li r3,75
	ctx.r3.s64 = 75;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8234D6D8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8234D6E0;
	__savegprlr_28(ctx, base);
	// stfd f29,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.f29.u64);
	// stfd f30,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// bl 0x822fe798
	ctx.lr = 0x8234D708;
	sub_822FE798(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8234d75c
	if (!ctx.cr6.eq) goto loc_8234D75C;
	// lwz r11,168(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 168);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8234d758
	if (!ctx.cr6.gt) goto loc_8234D758;
	// addi r30,r29,168
	ctx.r30.s64 = ctx.r29.s64 + 168;
loc_8234D724:
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// fmr f3,f29
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8234D748;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,168(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 168);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r9
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8234d724
	if (ctx.cr6.lt) goto loc_8234D724;
loc_8234D758:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234D75C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f29,-64(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82351F20) {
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
	// lwz r10,272(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 272);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82351f9c
	if (ctx.cr6.eq) goto loc_82351F9C;
	// lwz r11,40(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// lwz r31,40(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bge cr6,0x82351f58
	if (!ctx.cr6.lt) goto loc_82351F58;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82351F58:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82351630
	ctx.lr = 0x82351F70;
	sub_82351630(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82351f80
	if (ctx.cr6.eq) goto loc_82351F80;
	// cmpwi cr6,r3,22
	ctx.cr6.Compare<i32>(ctx.r3.s32, 22, ctx.xer);
	// bne cr6,0x82351fac
	if (!ctx.cr6.eq) goto loc_82351FAC;
loc_82351F80:
	// lwz r3,272(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 272);
	// lwz r11,40(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82351f9c
	if (!ctx.cr6.lt) goto loc_82351F9C;
	// subf r5,r31,r11
	ctx.r5.u64 = ctx.r11.u64 - ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82301b28
	ctx.lr = 0x82351F9C;
	sub_82301B28(ctx, base);
loc_82351F9C:
	// lwz r11,60(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 60);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r10,r11,0,28,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// stw r10,60(r30)
	REX_STORE_U32(ctx.r30.u32 + 60, ctx.r10.u32);
loc_82351FAC:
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

DEFINE_REX_FUNC(sub_82354680) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823546c8
	if (!ctx.cr6.eq) goto loc_823546C8;
	// lbz r9,8(r4)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r4.u32 + 8);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,37
	ctx.r10.s64 = ctx.r3.s64 + 37;
loc_8235469C:
	// lbz r7,-1(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + -1);
	// cmplw cr6,r7,r9
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x823546b8
	if (!ctx.cr6.eq) goto loc_823546B8;
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r7,9(r4)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r4.u32 + 9);
	// cmplw cr6,r6,r7
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x823546d0
	if (ctx.cr6.eq) goto loc_823546D0;
loc_823546B8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpwi cr6,r11,32
	ctx.cr6.Compare<i32>(ctx.r11.s32, 32, ctx.xer);
	// blt cr6,0x8235469c
	if (ctx.cr6.lt) goto loc_8235469C;
loc_823546C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_823546D0:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,4(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r8,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r7,44(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r6,40(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// subf r5,r7,r9
	ctx.r5.u64 = ctx.r9.u64 - ctx.r7.u64;
	// subfc r4,r5,r6
	ctx.xer.ca = ctx.r6.u32 >= ctx.r5.u32;
	ctx.r4.u64 = ctx.r6.u64 - ctx.r5.u64;
	// subfe r11,r3,r3
	temp.u8 = (~ctx.r3.u32 + ctx.r3.u32 < ~ctx.r3.u32) | (~ctx.r3.u32 + ctx.r3.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r3.u64 + ctx.r3.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82357198) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x823571A0;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// lfs f0,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stfs f0,84(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stfs f0,88(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f0,80(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,92(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// bl 0x822ee798
	ctx.lr = 0x823571D8;
	sub_822EE798(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823572c0
	if (!ctx.cr6.eq) goto loc_823572C0;
	// lfs f0,80(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// li r9,28
	ctx.r9.s64 = 28;
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r8,96(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lfs f13,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = f64(temp.f32);
	// stw r8,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r8.u32);
	// stfs f13,96(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r6,96(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lfs f12,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = f64(temp.f32);
	// stw r6,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r6.u32);
	// stfs f12,96(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// stw r4,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r4.u32);
	// rotlwi r11,r6,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r9,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// lbz r4,124(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 124);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// lbz r5,132(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 132);
	// rlwinm r28,r11,24,16,23
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF00;
	// lbz r29,128(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 128);
	// rlwimi r30,r11,16,0,15
	ctx.r30.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF0000) | (ctx.r30.u64 & 0xFFFFFFFF0000FFFF);
	// lwz r11,128(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// rlwimi r6,r10,16,0,15
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0xFFFF0000) | (ctx.r6.u64 & 0xFFFFFFFF0000FFFF);
	// lfs f11,92(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f11.f64 = f64(temp.f32);
	// rlwinm r31,r10,24,16,23
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFF00;
	// stfs f11,100(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r27,100(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r27,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r27.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r8,121(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 121, ctx.r8.u8);
	// rlwimi r10,r11,16,0,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF0000) | (ctx.r10.u64 & 0xFFFFFFFF0000FFFF);
	// li r3,3
	ctx.r3.s64 = 3;
	// stb r7,122(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 122, ctx.r7.u8);
	// rlwinm r8,r30,8,0,15
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 8) & 0xFFFF0000;
	// rlwinm r7,r10,8,0,15
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFF0000;
	// stb r3,120(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 120, ctx.r3.u8);
	// rlwinm r6,r6,8,0,15
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFF0000;
	// rlwinm r9,r11,24,16,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF00;
	// or r3,r8,r28
	ctx.r3.u64 = ctx.r8.u64 | ctx.r28.u64;
	// or r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 | ctx.r9.u64;
	// or r8,r6,r31
	ctx.r8.u64 = ctx.r6.u64 | ctx.r31.u64;
	// or r7,r3,r4
	ctx.r7.u64 = ctx.r3.u64 | ctx.r4.u64;
	// or r6,r9,r29
	ctx.r6.u64 = ctx.r9.u64 | ctx.r29.u64;
	// or r5,r8,r5
	ctx.r5.u64 = ctx.r8.u64 | ctx.r5.u64;
	// stw r7,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r7.u32);
	// stw r6,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r6.u32);
	// lis r3,-32131
	ctx.r3.s64 = -2105737216;
	// stw r5,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r9,2740(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 2740);
	// lwz r3,84(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 84);
	// bl 0x82355100
	ctx.lr = 0x823572C0;
	sub_82355100(ctx, base);
loc_823572C0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82361A80) {
	REX_FUNC_PROLOGUE();
	// b 0x82360e30
	REX_MUSTTAIL return sub_82360E30(ctx, base);
}

DEFINE_REX_FUNC(sub_82361A88) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405014
	ctx.lr = 0x82361A90;
	__savegprlr_15(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,392(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 392);
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// li r20,0
	ctx.r20.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r15,r5
	ctx.r15.u64 = ctx.r5.u64;
	// mr r22,r7
	ctx.r22.u64 = ctx.r7.u64;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// mr r16,r8
	ctx.r16.u64 = ctx.r8.u64;
	// mr r21,r9
	ctx.r21.u64 = ctx.r9.u64;
	// mr r25,r20
	ctx.r25.u64 = ctx.r20.u64;
	// cmplw cr6,r24,r10
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82361ad0
	if (ctx.cr6.lt) goto loc_82361AD0;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
loc_82361AD0:
	// stw r4,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r4.u32);
	// stw r22,0(r16)
	REX_STORE_U32(ctx.r16.u32 + 0, ctx.r22.u32);
	// lwz r11,268(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 268);
	// lwz r10,272(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// ori r9,r10,16
	ctx.r9.u64 = ctx.r10.u64 | 16;
	// cmplw cr6,r11,r24
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r24.u32, ctx.xer);
	// stw r9,272(r31)
	REX_STORE_U32(ctx.r31.u32 + 272, ctx.r9.u32);
	// beq cr6,0x82361f10
	if (ctx.cr6.eq) goto loc_82361F10;
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// mr r27,r20
	ctx.r27.u64 = ctx.r20.u64;
	// ld r10,312(r31)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r31.u32 + 312);
	// lwz r26,260(r31)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// lwz r19,0(r6)
	ctx.r19.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// lwz r23,4348(r11)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r11.u32 + 4348);
	// std r10,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// bne cr6,0x82361b20
	if (!ctx.cr6.eq) goto loc_82361B20;
	// li r3,33
	ctx.r3.s64 = 33;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
loc_82361B20:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r17,r11,38240
	ctx.r17.u64 = ctx.r11.u64 | 38240;
loc_82361B28:
	// lwz r11,372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 372);
	// mr r18,r20
	ctx.r18.u64 = ctx.r20.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82361c90
	if (ctx.cr6.eq) goto loc_82361C90;
	// addi r28,r24,-1
	ctx.r28.s64 = ctx.r24.s64 + -1;
loc_82361B3C:
	// lwz r10,348(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 348);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r29,356(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 356);
	// lwz r8,344(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// lwz r11,340(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 340);
	// stw r10,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mullw r7,r29,r8
	ctx.r7.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r8.s32);
	// stw r23,4348(r9)
	REX_STORE_U32(ctx.r9.u32 + 4348, ctx.r23.u32);
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82307eb0
	ctx.lr = 0x82361B70;
	sub_82307EB0(ctx, base);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82349d68
	ctx.lr = 0x82361B94;
	sub_82349D68(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82361bc8
	if (ctx.cr6.eq) goto loc_82361BC8;
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,344(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mullw r9,r11,r10
	ctx.r9.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// rlwinm r5,r9,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8241cd50
	ctx.lr = 0x82361BC0;
	sub_8241CD50(ctx, base);
	// lwz r8,356(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 356);
	// stw r8,360(r31)
	REX_STORE_U32(ctx.r31.u32 + 360, ctx.r8.u32);
loc_82361BC8:
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r4,r30
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r30.u32, ctx.xer);
	// stw r11,344(r31)
	REX_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// beq cr6,0x82361bf0
	if (ctx.cr6.eq) goto loc_82361BF0;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mullw r9,r11,r10
	ctx.r9.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// rlwinm r5,r9,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8241b680
	ctx.lr = 0x82361BF0;
	sub_8241B680(ctx, base);
loc_82361BF0:
	// lwz r11,356(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 356);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r9,352(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,356(r31)
	REX_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82361c10
	if (ctx.cr6.lt) goto loc_82361C10;
	// stw r20,356(r31)
	REX_STORE_U32(ctx.r31.u32 + 356, ctx.r20.u32);
loc_82361C10:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x82361c78
	if (!ctx.cr6.eq) goto loc_82361C78;
	// lwz r10,344(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// lwz r9,364(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// mullw r8,r10,r9
	ctx.r8.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x82361c78
	if (ctx.cr6.eq) goto loc_82361C78;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
loc_82361C38:
	// lwz r8,352(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// lwz r9,344(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// lwz r7,340(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 340);
	// mullw r9,r9,r8
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r8.s32);
	// lfsx f0,r10,r7
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	ctx.f0.f64 = f64(temp.f32);
	// add r6,r9,r11
	ctx.r6.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stfsx f0,r5,r7
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + ctx.r7.u32, temp.u32);
	// lwz r4,364(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r3,344(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// mullw r9,r3,r4
	ctx.r9.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r4.s32);
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x82361c38
	if (ctx.cr6.lt) goto loc_82361C38;
loc_82361C78:
	// lwz r11,372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 372);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r11,372(r31)
	REX_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82361b3c
	if (!ctx.cr6.eq) goto loc_82361B3C;
loc_82361C90:
	// ld r8,96(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// mr r29,r19
	ctx.r29.u64 = ctx.r19.u64;
	// cmpdi cr6,r8,256
	ctx.cr6.Compare<i64>(ctx.r8.s64, 256, ctx.xer);
	// ble cr6,0x82361d28
	if (!ctx.cr6.gt) goto loc_82361D28;
	// lwz r11,364(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// tdllei r8,0
	if (ctx.r8.s64 == 0ll || ctx.r8.u64 < 0ull) ppc_trap(ctx, base, 0);
	// lwz r10,328(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 328);
	// tdllei r8,0
	if (ctx.r8.s64 == 0ll || ctx.r8.u64 < 0ull) ppc_trap(ctx, base, 0);
	// lwz r7,348(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 348);
	// subf r6,r11,r10
	ctx.r6.u64 = ctx.r10.u64 - ctx.r11.u64;
	// ld r5,328(r31)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r31.u32 + 328);
	// stw r20,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// twllei r7,0
	if (ctx.r7.s32 == 0 || ctx.r7.u32 < 0u) ppc_trap(ctx, base, 0);
	// divw r10,r6,r7
	ctx.r10.u64 = static_cast<u32>((ctx.r7.s32 && !(ctx.r6.s32 == INT32_MIN && ctx.r7.s32 == -1)) ? ctx.r6.s32 / ctx.r7.s32 : 0);
	// rotlwi r9,r6,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// addi r4,r10,1
	ctx.r4.s64 = ctx.r10.s64 + 1;
	// addi r3,r9,-1
	ctx.r3.s64 = ctx.r9.s64 + -1;
	// mullw r10,r4,r7
	ctx.r10.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r7.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// andc r10,r7,r3
	ctx.r10.u64 = ctx.r7.u64 & ~ctx.r3.u64;
	// stw r11,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// ld r9,104(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// subf r7,r5,r9
	ctx.r7.u64 = ctx.r9.u64 - ctx.r5.u64;
	// divdu r6,r7,r8
	ctx.r6.u64 = ctx.r8.u64 ? ctx.r7.u64 / ctx.r8.u64 : 0;
	// divdu r11,r7,r8
	ctx.r11.u64 = ctx.r8.u64 ? ctx.r7.u64 / ctx.r8.u64 : 0;
	// mulld r5,r6,r8
	ctx.r5.s64 = static_cast<i64>(ctx.r6.u64 * ctx.r8.u64);
	// std r11,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// subf r4,r5,r7
	ctx.r4.u64 = ctx.r7.u64 - ctx.r5.u64;
	// twlgei r10,-1
	if (ctx.r10.s32 == -1 || ctx.r10.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// cmpldi cr6,r4,0
	ctx.cr6.Compare<u64>(ctx.r4.u64, 0, ctx.xer);
	// beq cr6,0x82361d14
	if (ctx.cr6.eq) goto loc_82361D14;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// std r11,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_82361D14:
	// clrldi r10,r19,32
	ctx.r10.u64 = ctx.r19.u64 & 0xFFFFFFFF;
	// cmpld cr6,r11,r10
	ctx.cr6.Compare<u64>(ctx.r11.u64, ctx.r10.u64, ctx.xer);
	// bgt cr6,0x82361d28
	if (ctx.cr6.gt) goto loc_82361D28;
	// lwz r29,108(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// li r18,1
	ctx.r18.s64 = 1;
loc_82361D28:
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x82361d90
	if (!ctx.cr6.eq) goto loc_82361D90;
	// lwz r11,100(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82361d90
	if (!ctx.cr6.eq) goto loc_82361D90;
	// lwz r8,344(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// addi r30,r31,328
	ctx.r30.s64 = ctx.r31.s64 + 328;
	// lwz r7,328(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 328);
	// mullw r6,r8,r27
	ctx.r6.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r27.s32);
	// lwz r9,340(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 340);
	// mullw r5,r8,r7
	ctx.r5.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r7.s32);
	// mullw r4,r8,r29
	ctx.r4.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r29.s32);
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r4,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r10,r9
	ctx.r4.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r3,r11,r26
	ctx.r3.u64 = ctx.r11.u64 + ctx.r26.u64;
	// bl 0x8241b680
	ctx.lr = 0x82361D74;
	sub_8241B680(ctx, base);
	// ld r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// clrldi r3,r29,32
	ctx.r3.u64 = ctx.r29.u64 & 0xFFFFFFFF;
	// ld r10,328(r31)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r31.u32 + 328);
	// mulld r11,r3,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r3.u64 * ctx.r11.u64);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r10,328(r31)
	REX_STORE_U64(ctx.r31.u32 + 328, ctx.r10.u64);
	// b 0x82361e70
	goto loc_82361E70;
loc_82361D90:
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwzx r11,r11,r17
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r17.u32);
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bgt cr6,0x82361e44
	if (ctx.cr6.gt) goto loc_82361E44;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x82361e44
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82361E44;
	// bdzf 4*cr6+eq,0x82361de4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82361DE4;
	// bne cr6,0x82361e14
	if (!ctx.cr6.eq) goto loc_82361E14;
	// lwz r9,344(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// addi r30,r31,328
	ctx.r30.s64 = ctx.r31.s64 + 328;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lwz r5,340(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 340);
	// mullw r11,r9,r27
	ctx.r11.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r27.s32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r11,r26
	ctx.r3.u64 = ctx.r11.u64 + ctx.r26.u64;
	// bl 0x82382300
	ctx.lr = 0x82361DE0;
	sub_82382300(ctx, base);
	// b 0x82361e70
	goto loc_82361E70;
loc_82361DE4:
	// lwz r9,344(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// addi r30,r31,328
	ctx.r30.s64 = ctx.r31.s64 + 328;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lwz r5,340(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 340);
	// mullw r11,r9,r27
	ctx.r11.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r27.s32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r11,r26
	ctx.r3.u64 = ctx.r11.u64 + ctx.r26.u64;
	// bl 0x8237fa88
	ctx.lr = 0x82361E10;
	sub_8237FA88(ctx, base);
	// b 0x82361e70
	goto loc_82361E70;
loc_82361E14:
	// lwz r9,344(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// addi r30,r31,328
	ctx.r30.s64 = ctx.r31.s64 + 328;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lwz r5,340(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 340);
	// mullw r11,r9,r27
	ctx.r11.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r27.s32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r11,r26
	ctx.r3.u64 = ctx.r11.u64 + ctx.r26.u64;
	// bl 0x8237dc68
	ctx.lr = 0x82361E40;
	sub_8237DC68(ctx, base);
	// b 0x82361e70
	goto loc_82361E70;
loc_82361E44:
	// lwz r9,344(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// addi r30,r31,328
	ctx.r30.s64 = ctx.r31.s64 + 328;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lwz r5,340(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 340);
	// mullw r11,r9,r27
	ctx.r11.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r27.s32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r11,r26
	ctx.r3.u64 = ctx.r11.u64 + ctx.r26.u64;
	// bl 0x8237ad90
	ctx.lr = 0x82361E70;
	sub_8237AD90(ctx, base);
loc_82361E70:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// lwz r9,364(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82361e90
	if (ctx.cr6.lt) goto loc_82361E90;
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82361E90:
	// lwz r11,272(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// subf r19,r29,r19
	ctx.r19.u64 = ctx.r19.u64 - ctx.r29.u64;
	// add r27,r29,r27
	ctx.r27.u64 = ctx.r29.u64 + ctx.r27.u64;
	// rlwinm r10,r11,0,28,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// cmpwi cr6,r18,2
	ctx.cr6.Compare<i32>(ctx.r18.s32, 2, ctx.xer);
	// stw r10,272(r31)
	REX_STORE_U32(ctx.r31.u32 + 272, ctx.r10.u32);
	// beq cr6,0x82361ee8
	if (ctx.cr6.eq) goto loc_82361EE8;
	// cmpwi cr6,r18,1
	ctx.cr6.Compare<i32>(ctx.r18.s32, 1, ctx.xer);
	// bne cr6,0x82361ec0
	if (!ctx.cr6.eq) goto loc_82361EC0;
	// lwz r11,372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 372);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,372(r31)
	REX_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
loc_82361EC0:
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// bgt cr6,0x82361b28
	if (ctx.cr6.gt) goto loc_82361B28;
	// stw r26,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r26.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,344(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// stw r11,0(r16)
	REX_STORE_U32(ctx.r16.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// sth r11,86(r31)
	REX_STORE_U16(ctx.r31.u32 + 86, ctx.r11.u16);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
loc_82361EE8:
	// lwz r11,392(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 392);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r24,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r24.u32);
	// stw r26,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r26.u32);
	// lwz r11,344(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// stw r11,0(r16)
	REX_STORE_U32(ctx.r16.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// sth r11,86(r31)
	REX_STORE_U16(ctx.r31.u32 + 86, ctx.r11.u16);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
loc_82361F10:
	// lwz r11,260(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r11,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r11.u32);
	// lwz r10,344(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// stw r10,0(r16)
	REX_STORE_U32(ctx.r16.u32 + 0, ctx.r10.u32);
	// lwz r9,272(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// rlwinm r8,r9,0,28,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// stw r8,272(r31)
	REX_STORE_U32(ctx.r31.u32 + 272, ctx.r8.u32);
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// sth r11,86(r31)
	REX_STORE_U16(ctx.r31.u32 + 86, ctx.r11.u16);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8238A8A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x8238A8B0;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r8,20(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// subf r28,r11,r9
	ctx.r28.u64 = ctx.r9.u64 - ctx.r11.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x8238a970
	if (!ctx.cr6.eq) goto loc_8238A970;
	// cmpwi cr6,r28,27
	ctx.cr6.Compare<i32>(ctx.r28.s32, 27, ctx.xer);
	// bge cr6,0x8238a8f4
	if (!ctx.cr6.lt) goto loc_8238A8F4;
loc_8238A8E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
loc_8238A8F4:
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,-25256
	ctx.r10.s64 = ctx.r10.s64 + -25256;
	// addi r8,r30,4
	ctx.r8.s64 = ctx.r30.s64 + 4;
loc_8238A904:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x8238a924
	if (!ctx.cr0.eq) goto loc_8238A924;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x8238a904
	if (!ctx.cr6.eq) goto loc_8238A904;
loc_8238A924:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8238aa10
	if (!ctx.cr6.eq) goto loc_8238AA10;
	// lbz r10,26(r30)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r30.u32 + 26);
	// addi r7,r10,27
	ctx.r7.s64 = ctx.r10.s64 + 27;
	// cmpw cr6,r28,r7
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x8238a8e8
	if (ctx.cr6.lt) goto loc_8238A8E8;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8238a96c
	if (!ctx.cr6.gt) goto loc_8238A96C;
	// addi r8,r30,27
	ctx.r8.s64 = ctx.r30.s64 + 27;
loc_8238A94C:
	// lbzx r10,r8,r11
	ctx.r10.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r9,24(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// lbz r9,26(r30)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r30.u32 + 26);
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8238a94c
	if (ctx.cr6.lt) goto loc_8238A94C;
loc_8238A96C:
	// stw r7,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r7.u32);
loc_8238A970:
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r11,r28
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r28.s32, ctx.xer);
	// bgt cr6,0x8238a8e8
	if (ctx.cr6.gt) goto loc_8238A8E8;
	// addi r29,r30,22
	ctx.r29.s64 = ctx.r30.s64 + 22;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8241b680
	ctx.lr = 0x8238A998;
	sub_8241B680(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8241cd50
	ctx.lr = 0x8238A9A8;
	sub_8241CD50(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r9,24(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r30,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// stw r10,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r9,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// bl 0x8238a640
	ctx.lr = 0x8238A9CC;
	sub_8238A640(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
loc_8238A9D8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x8238a9f8
	if (!ctx.cr0.eq) goto loc_8238A9F8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x8238a9d8
	if (!ctx.cr6.eq) goto loc_8238A9D8;
loc_8238A9F8:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8238aa58
	if (ctx.cr6.eq) goto loc_8238AA58;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241b680
	ctx.lr = 0x8238AA10;
	sub_8241B680(ctx, base);
loc_8238AA10:
	// stw r26,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r26.u32);
	// addi r5,r28,-1
	ctx.r5.s64 = ctx.r28.s64 + -1;
	// stw r26,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r26.u32);
	// li r4,79
	ctx.r4.s64 = 79;
	// addi r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 1;
	// bl 0x82409c10
	ctx.lr = 0x8238AA28;
	sub_82409C10(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8238aa40
	if (!ctx.cr6.eq) goto loc_8238AA40;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_8238AA40:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// subf r3,r11,r30
	ctx.r3.u64 = ctx.r30.u64 - ctx.r11.u64;
	// subf r9,r10,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r10.u64;
	// stw r9,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
loc_8238AA58:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// beq cr6,0x8238aa8c
	if (ctx.cr6.eq) goto loc_8238AA8C;
	// stw r11,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// stw r10,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r10.u32);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r9,8(r27)
	REX_STORE_U32(ctx.r27.u32 + 8, ctx.r9.u32);
	// lwz r8,24(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// stw r8,12(r27)
	REX_STORE_U32(ctx.r27.u32 + 12, ctx.r8.u32);
loc_8238AA8C:
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r9,24(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r26,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r26.u32);
	// stw r26,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r26.u32);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r26,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r26.u32);
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82394538) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82394540;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// beq 0x82394688
	if (ctx.cr0.eq) goto loc_82394688;
	// lwz r11,172(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 172);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8239456c
	if (ctx.cr6.eq) goto loc_8239456C;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82394570
	goto loc_82394570;
loc_8239456C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82394570:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8239458c
	if (ctx.cr6.eq) goto loc_8239458C;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82394588
	if (ctx.cr6.eq) goto loc_82394588;
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8239458c
	goto loc_8239458C;
loc_82394588:
	// li r28,0
	ctx.r28.s64 = 0;
loc_8239458C:
	// lhz r11,100(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 100);
	// stfs f31,140(r28)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r28.u32 + 140, temp.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82394620
	if (ctx.cr0.eq) goto loc_82394620;
	// lwz r11,40(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 40);
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// lwz r11,56(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// lwz r29,8(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x823946a8
	if (!ctx.cr6.gt) goto loc_823946A8;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_823945C0:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8239460c
	if (ctx.cr6.eq) goto loc_8239460C;
	// lwz r11,172(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 172);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823945e0
	if (ctx.cr6.eq) goto loc_823945E0;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823945e4
	goto loc_823945E4;
loc_823945E0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823945E4:
	// cmplw cr6,r11,r28
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r28.u32, ctx.xer);
	// bne cr6,0x8239460c
	if (!ctx.cr6.eq) goto loc_8239460C;
	// lhz r11,100(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 100);
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8239460c
	if (ctx.cr0.eq) goto loc_8239460C;
	// li r5,0
	ctx.r5.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82394538
	ctx.lr = 0x82394604;
	sub_82394538(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823946ac
	if (!ctx.cr0.eq) goto loc_823946AC;
loc_8239460C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r31,r29
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r29.s32, ctx.xer);
	// blt cr6,0x823945c0
	if (ctx.cr6.lt) goto loc_823945C0;
	// b 0x823946a8
	goto loc_823946A8;
loc_82394620:
	// lwz r11,168(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 168);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x823946a8
	if (!ctx.cr6.gt) goto loc_823946A8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82394638:
	// lwz r11,168(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 168);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8239466c
	if (ctx.cr6.eq) goto loc_8239466C;
	// lwzx r10,r31,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8239466c
	if (ctx.cr6.eq) goto loc_8239466C;
	// li r5,0
	ctx.r5.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x82394538
	ctx.lr = 0x82394664;
	sub_82394538(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823946ac
	if (!ctx.cr0.eq) goto loc_823946AC;
loc_8239466C:
	// lwz r11,168(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 168);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82394638
	if (ctx.cr6.lt) goto loc_82394638;
	// b 0x823946a8
	goto loc_823946A8;
loc_82394688:
	// stfs f31,140(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 140, temp.u32);
	// lwz r3,312(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 312);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,220(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 220);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823946A0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823946ac
	if (!ctx.cr0.eq) goto loc_823946AC;
loc_823946A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823946AC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8239B5D0) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8239b5e0
	if (!ctx.cr6.eq) goto loc_8239B5E0;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_8239B5E0:
	// lis r11,4
	ctx.r11.s64 = 262144;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r11,r11,9733
	ctx.r11.u64 = ctx.r11.u64 | 9733;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8239BFF8) {
	REX_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// clrlwi. r10,r4,30
	ctx.r10.u64 = ctx.r4.u32 & 0x3;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8239c010
	if (ctx.cr0.eq) goto loc_8239C010;
	// lwz r9,164(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 164);
	// rlwinm r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r9,164(r3)
	REX_STORE_U32(ctx.r3.u32 + 164, ctx.r9.u32);
loc_8239C010:
	// lwz r9,164(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 164);
	// li r3,0
	ctx.r3.s64 = 0;
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stw r10,164(r11)
	REX_STORE_U32(ctx.r11.u32 + 164, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8239C700) {
	REX_FUNC_PROLOGUE();
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x822ea820
	REX_MUSTTAIL return sub_822EA820(ctx, base);
}

DEFINE_REX_FUNC(sub_8239CAF8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,152(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 152);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8239cb0c
	if (!ctx.cr6.eq) goto loc_8239CB0C;
	// li r3,31
	ctx.r3.s64 = 31;
	// blr 
	return;
loc_8239CB0C:
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x822ea408
	REX_MUSTTAIL return sub_822EA408(ctx, base);
}

DEFINE_REX_FUNC(sub_8239D9B0) {
	REX_FUNC_PROLOGUE();
	// lwz r11,152(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 152);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8239d9c4
	if (!ctx.cr6.eq) goto loc_8239D9C4;
	// li r3,31
	ctx.r3.s64 = 31;
	// blr 
	return;
loc_8239D9C4:
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8239da30
	if (ctx.cr6.eq) goto loc_8239DA30;
	// lwz r10,128(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 128);
	// addi r11,r3,128
	ctx.r11.s64 = ctx.r3.s64 + 128;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8239da30
	if (ctx.cr6.eq) goto loc_8239DA30;
loc_8239D9E0:
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8239d9e0
	if (!ctx.cr6.eq) goto loc_8239D9E0;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8239da30
	if (ctx.cr6.eq) goto loc_8239DA30;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8239da28
	goto loc_8239DA28;
loc_8239DA08:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// addi r9,r10,-4
	ctx.r9.s64 = ctx.r10.s64 + -4;
	// bne cr6,0x8239da18
	if (!ctx.cr6.eq) goto loc_8239DA18;
	// li r9,0
	ctx.r9.s64 = 0;
loc_8239DA18:
	// lwz r9,120(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 120);
	// cmplw cr6,r9,r4
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8239da38
	if (ctx.cr6.eq) goto loc_8239DA38;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
loc_8239DA28:
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8239da08
	if (!ctx.cr6.eq) goto loc_8239DA08;
loc_8239DA30:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_8239DA38:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// addi r11,r10,-4
	ctx.r11.s64 = ctx.r10.s64 + -4;
	// bne cr6,0x8239da48
	if (!ctx.cr6.eq) goto loc_8239DA48;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8239DA48:
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823A38D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240502c
	ctx.lr = 0x823A38D8;
	__savegprlr_21(ctx, base);
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x82405328
	ctx.lr = 0x823A38E0;
	__savefpr_28(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4368(r1)
	ea = -4368 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r21,r6
	ctx.r21.u64 = ctx.r6.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3910;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lis r25,-32120
	ctx.r25.s64 = -2105016320;
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r23,r11,-14132
	ctx.r23.s64 = ctx.r11.s64 + -14132;
	// lis r22,-32131
	ctx.r22.s64 = -2105737216;
	// lwz r11,-27908(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + -27908);
	// lwz r11,168(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823a395c
	if (ctx.cr0.eq) goto loc_823A395C;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305950
	ctx.lr = 0x823A394C;
	sub_82305950(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// stw r27,20(r26)
	REX_STORE_U32(ctx.r26.u32 + 20, ctx.r27.u32);
	// b 0x823a39a4
	goto loc_823A39A4;
loc_823A395C:
	// lwz r11,2740(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 2740);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1744
	ctx.r6.s64 = 1744;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822f76e8
	ctx.lr = 0x823A3974;
	sub_822F76E8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// stw r4,20(r26)
	REX_STORE_U32(ctx.r26.u32 + 20, ctx.r4.u32);
	// bne 0x823a3988
	if (!ctx.cr0.eq) goto loc_823A3988;
loc_823A3980:
	// li r3,44
	ctx.r3.s64 = 44;
	// b 0x823a4718
	goto loc_823A4718;
loc_823A3988:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,92(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A399C;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
loc_823A39A4:
	// lis r11,23
	ctx.r11.s64 = 1507328;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823a3a68
	if (ctx.cr6.lt) goto loc_823A3A68;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,108
	ctx.r4.s64 = ctx.r1.s64 + 108;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A39C8;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,108(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823a3a68
	if (ctx.cr6.eq) goto loc_823A3A68;
loc_823A39E0:
	// lwz r11,2740(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 2740);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1758
	ctx.r6.s64 = 1758;
	// li r4,32
	ctx.r4.s64 = 32;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822f72e0
	ctx.lr = 0x823A3A00;
	sub_822F72E0(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x823a3a14
	if (ctx.cr0.eq) goto loc_823A3A14;
	// bl 0x823c1ed0
	ctx.lr = 0x823A3A0C;
	sub_823C1ED0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x823a3a18
	goto loc_823A3A18;
loc_823A3A14:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_823A3A18:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x823a3980
	if (ctx.cr6.eq) goto loc_823A3980;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823c1c68
	ctx.lr = 0x823A3A30;
	sub_823C1C68(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r9,68(r26)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r26.u32 + 68);
	// addi r10,r26,64
	ctx.r10.s64 = ctx.r26.s64 + 64;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// stw r10,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stw r9,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// stw r11,68(r26)
	REX_STORE_U32(ctx.r26.u32 + 68, ctx.r11.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,108(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823a39e0
	if (ctx.cr6.lt) goto loc_823A39E0;
loc_823A3A68:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3A80;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3AA0;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,100(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823a3ae8
	if (ctx.cr6.eq) goto loc_823A3AE8;
	// stw r11,80(r26)
	REX_STORE_U32(ctx.r26.u32 + 80, ctx.r11.u32);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r10,2740(r22)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + 2740);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,4(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// li r6,1776
	ctx.r6.s64 = 1776;
	// mulli r4,r11,100
	ctx.r4.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(100));
	// bl 0x822f72e0
	ctx.lr = 0x823A3AD8;
	sub_822F72E0(ctx, base);
	// stw r3,76(r26)
	REX_STORE_U32(ctx.r26.u32 + 76, ctx.r3.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x823a3980
	if (ctx.cr0.eq) goto loc_823A3980;
	// lwz r11,100(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
loc_823A3AE8:
	// lwz r30,76(r26)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r26.u32 + 76);
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823a3ba4
	if (ctx.cr6.eq) goto loc_823A3BA4;
loc_823A3AF8:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x823a3b0c
	if (ctx.cr6.eq) goto loc_823A3B0C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823a2860
	ctx.lr = 0x823A3B0C;
	sub_823A2860(ctx, base);
loc_823A3B0C:
	// sth r27,32(r31)
	REX_STORE_U16(ctx.r31.u32 + 32, ctx.r27.u16);
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// sth r27,34(r31)
	REX_STORE_U16(ctx.r31.u32 + 34, ctx.r27.u16);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// stw r27,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r27.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r27,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r27,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r27.u32);
	// addi r30,r30,100
	ctx.r30.s64 = ctx.r30.s64 + 100;
	// stw r27,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r27.u32);
	// stw r27,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r27.u32);
	// stw r27,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r27.u32);
	// stw r27,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r27.u32);
	// stw r27,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r27.u32);
	// stw r27,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r27.u32);
	// stw r27,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r27.u32);
	// stw r27,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r27.u32);
	// stw r27,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r27.u32);
	// stw r27,96(r31)
	REX_STORE_U32(ctx.r31.u32 + 96, ctx.r27.u32);
	// lwz r10,48(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 48);
	// stw r10,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// lwz r11,48(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,48(r10)
	REX_STORE_U32(ctx.r10.u32 + 48, ctx.r11.u32);
	// stw r26,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r26.u32);
	// bl 0x823a38d0
	ctx.lr = 0x823A3B78;
	sub_823A38D0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x823a29b0
	ctx.lr = 0x823A3B8C;
	sub_823A29B0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,100(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823a3af8
	if (ctx.cr6.lt) goto loc_823A3AF8;
loc_823A3BA4:
	// lwz r11,120(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823a4714
	if (ctx.cr6.eq) goto loc_823A4714;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f28,30036(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 30036);
	ctx.f28.f64 = f64(temp.f32);
	// lfs f29,2652(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2652);
	ctx.f29.f64 = f64(temp.f32);
	// addi r30,r11,-14240
	ctx.r30.s64 = ctx.r11.s64 + -14240;
	// lfs f31,6608(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 6608);
	ctx.f31.f64 = f64(temp.f32);
	// lfs f30,2668(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2668);
	ctx.f30.f64 = f64(temp.f32);
loc_823A3BDC:
	// lis r11,52
	ctx.r11.s64 = 3407872;
	// li r10,8
	ctx.r10.s64 = 8;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// stw r10,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// blt cr6,0x823a3c10
	if (ctx.cr6.lt) goto loc_823A3C10;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3C08;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
loc_823A3C10:
	// lwz r3,-27908(r25)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r25.u32 + -27908);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,96(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// li r4,-5
	ctx.r4.s64 = -5;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,244(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 244);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823A3C34;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x823a3c74
	if (ctx.cr6.eq) goto loc_823A3C74;
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// cmplwi cr6,r11,24
	ctx.cr6.Compare<u32>(ctx.r11.u32, 24, ctx.xer);
	// blt cr6,0x823a3c74
	if (ctx.cr6.lt) goto loc_823A3C74;
	// lwz r11,20(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823a3c74
	if (ctx.cr6.eq) goto loc_823A3C74;
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x823a3c78
	if (ctx.cr0.eq) goto loc_823A3C78;
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// b 0x823a3c78
	goto loc_823A3C78;
loc_823A3C74:
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
loc_823A3C78:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// sth r11,100(r10)
	REX_STORE_U16(ctx.r10.u32 + 100, ctx.r11.u16);
	// lwz r3,-27908(r25)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r25.u32 + -27908);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,228(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 228);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823A3C94;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,168(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// stw r3,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r3.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r26,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r26.u32);
	// lwz r11,-27908(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + -27908);
	// lwz r10,180(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 180);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,180(r11)
	REX_STORE_U32(ctx.r11.u32 + 180, ctx.r10.u32);
	// bl 0x82305230
	ctx.lr = 0x823A3CD0;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,-27908(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + -27908);
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r11,168(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823a3d10
	if (ctx.cr0.eq) goto loc_823A3D10;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305950
	ctx.lr = 0x823A3CF8;
	sub_82305950(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,168(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// stw r27,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r27.u32);
	// b 0x823a3d70
	goto loc_823A3D70;
loc_823A3D10:
	// lwz r11,2740(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 2740);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1844
	ctx.r6.s64 = 1844;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822f76e8
	ctx.lr = 0x823A3D28;
	sub_822F76E8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,168(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// stw r3,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r3.u32);
	// lwz r31,80(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823925e8
	ctx.lr = 0x823A3D40;
	sub_823925E8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x823a3980
	if (ctx.cr0.eq) goto loc_823A3980;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823925e8
	ctx.lr = 0x823A3D50;
	sub_823925E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r6,92(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82305230
	ctx.lr = 0x823A3D68;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
loc_823A3D70:
	// lis r11,58
	ctx.r11.s64 = 3801088;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823a3e20
	if (ctx.cr6.lt) goto loc_823A3E20;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,168(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// lwz r31,20(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x823a3e0c
	if (ctx.cr6.eq) goto loc_823A3E0C;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3DA8;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3DC8;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r31,6
	ctx.r4.s64 = ctx.r31.s64 + 6;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3DE8;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,8
	ctx.r6.s64 = 8;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,8
	ctx.r4.s64 = ctx.r31.s64 + 8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3E08;
	sub_82305230(ctx, base);
	// b 0x823a3e18
	goto loc_823A3E18;
loc_823A3E0C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x82305950
	ctx.lr = 0x823A3E18;
	sub_82305950(ctx, base);
loc_823A3E18:
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
loc_823A3E20:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3E38;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stfs f0,48(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 48, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3E64;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,27
	ctx.r10.s64 = 1769472;
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// cmplw cr6,r24,r10
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r10.u32, ctx.xer);
	// stfs f0,56(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 56, temp.u32);
	// blt cr6,0x823a3eb0
	if (ctx.cr6.lt) goto loc_823A3EB0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3E9C;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,128(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 128, temp.u32);
loc_823A3EB0:
	// lis r11,32
	ctx.r11.s64 = 2097152;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823a3f04
	if (ctx.cr6.lt) goto loc_823A3F04;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3ED4;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,33
	ctx.r10.s64 = 2162688;
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// cmplw cr6,r24,r10
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r10.u32, ctx.xer);
	// stfs f0,132(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 132, temp.u32);
	// bge cr6,0x823a3f04
	if (!ctx.cr6.lt) goto loc_823A3F04;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,132(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 132);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f0,f30,f0
	ctx.f0.f64 = f64(f32(ctx.f30.f64 - ctx.f0.f64));
	// stfs f0,132(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 132, temp.u32);
loc_823A3F04:
	// lis r11,10
	ctx.r11.s64 = 655360;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823a3f38
	if (ctx.cr6.lt) goto loc_823A3F38;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3F28;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// b 0x823a3f3c
	goto loc_823A3F3C;
loc_823A3F38:
	// li r10,128
	ctx.r10.s64 = 128;
loc_823A3F3C:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r10,60(r11)
	REX_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// bl 0x82305230
	ctx.lr = 0x823A3F5C;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// cmpwi cr6,r4,1
	ctx.cr6.Compare<i32>(ctx.r4.s32, 1, ctx.xer);
	// bge cr6,0x823a3f78
	if (!ctx.cr6.lt) goto loc_823A3F78;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r4,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r4.u32);
loc_823A3F78:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82397818
	ctx.lr = 0x823A3F80;
	sub_82397818(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lis r11,56
	ctx.r11.s64 = 3670016;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823a3fbc
	if (ctx.cr6.lt) goto loc_823A3FBC;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A3FAC;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// b 0x823a3fc0
	goto loc_823A3FC0;
loc_823A3FBC:
	// li r10,10000
	ctx.r10.s64 = 10000;
loc_823A3FC0:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r10,136(r11)
	REX_STORE_U32(ctx.r11.u32 + 136, ctx.r10.u32);
	// bl 0x82305230
	ctx.lr = 0x823A3FE0;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r10,64(r11)
	REX_STORE_U32(ctx.r11.u32 + 64, ctx.r10.u32);
	// bl 0x82305230
	ctx.lr = 0x823A400C;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stfs f0,212(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 212, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A4038;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,15
	ctx.r10.s64 = 983040;
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplw cr6,r24,r10
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r10.u32, ctx.xer);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// stfs f0,216(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 216, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// blt cr6,0x823a4090
	if (ctx.cr6.lt) goto loc_823A4090;
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// bl 0x82305230
	ctx.lr = 0x823A4070;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r9,96(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stw r10,96(r11)
	REX_STORE_U32(ctx.r11.u32 + 96, ctx.r10.u32);
	// b 0x823a4100
	goto loc_823A4100;
loc_823A4090:
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// bl 0x82305230
	ctx.lr = 0x823A4098;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,132(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823a4100
	if (ctx.cr6.eq) goto loc_823A4100;
	// lwz r11,-27908(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + -27908);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,156(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 156);
	// stw r11,112(r10)
	REX_STORE_U32(ctx.r10.u32 + 112, ctx.r11.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r10,28
	ctx.r11.s64 = ctx.r10.s64 + 28;
	// stw r11,28(r10)
	REX_STORE_U32(ctx.r10.u32 + 28, ctx.r11.u32);
	// stw r11,32(r10)
	REX_STORE_U32(ctx.r10.u32 + 32, ctx.r11.u32);
	// stw r27,36(r10)
	REX_STORE_U32(ctx.r10.u32 + 36, ctx.r27.u32);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r9,28
	ctx.r11.s64 = ctx.r9.s64 + 28;
	// lwz r10,112(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 112);
	// addi r10,r10,52
	ctx.r10.s64 = ctx.r10.s64 + 52;
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r10,28(r9)
	REX_STORE_U32(ctx.r9.u32 + 28, ctx.r10.u32);
	// stw r8,32(r9)
	REX_STORE_U32(ctx.r9.u32 + 32, ctx.r8.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// lwz r10,32(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r11.u32);
loc_823A4100:
	// lis r11,9
	ctx.r11.s64 = 589824;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823a4530
	if (ctx.cr6.lt) goto loc_823A4530;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_823A4110:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r11,r11,280
	ctx.r11.s64 = ctx.r11.s64 + 280;
	// li r5,4
	ctx.r5.s64 = 4;
	// add r4,r31,r11
	ctx.r4.u64 = ctx.r31.u64 + ctx.r11.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A4130;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpwi cr6,r31,32
	ctx.cr6.Compare<i32>(ctx.r31.s32, 32, ctx.xer);
	// blt cr6,0x823a4110
	if (ctx.cr6.lt) goto loc_823A4110;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,64(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// rlwinm. r10,r10,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x823a4184
	if (ctx.cr0.eq) goto loc_823A4184;
	// addi r3,r11,280
	ctx.r3.s64 = ctx.r11.s64 + 280;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82348cc8
	ctx.lr = 0x823A4164;
	sub_82348CC8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,96(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// beq 0x823a417c
	if (ctx.cr0.eq) goto loc_823A417C;
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// b 0x823a4180
	goto loc_823A4180;
loc_823A417C:
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_823A4180:
	// stw r10,96(r11)
	REX_STORE_U32(ctx.r11.u32 + 96, ctx.r10.u32);
loc_823A4184:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A419C;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stfs f0,248(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 248, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A41C8;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stfs f0,252(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 252, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A41F4;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,11
	ctx.r10.s64 = 720896;
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// cmplw cr6,r24,r10
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r10.u32, ctx.xer);
	// stfs f0,256(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 256, temp.u32);
	// blt cr6,0x823a451c
	if (ctx.cr6.lt) goto loc_823A451C;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A422C;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lis r11,35
	ctx.r11.s64 = 2293760;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// lwz r11,104(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// bge cr6,0x823a4260
	if (!ctx.cr6.lt) goto loc_823A4260;
	// li r10,4
	ctx.r10.s64 = 4;
	// xoris r9,r11,32768
	ctx.r9.u64 = ctx.r11.u64 ^ 2147483648;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// addc r10,r10,r9
	ctx.xer.ca = ctx.r10.u32 + ctx.r9.u32 < ctx.r10.u32;
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
loc_823A4260:
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x823a42bc
	if (ctx.cr6.lt) goto loc_823A42BC;
	// beq cr6,0x823a42bc
	if (ctx.cr6.eq) goto loc_823A42BC;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// blt cr6,0x823a42ac
	if (ctx.cr6.lt) goto loc_823A42AC;
	// beq cr6,0x823a429c
	if (ctx.cr6.eq) goto loc_823A429C;
	// cmplwi cr6,r11,5
	ctx.cr6.Compare<u32>(ctx.r11.u32, 5, ctx.xer);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,96(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// blt cr6,0x823a4294
	if (ctx.cr6.lt) goto loc_823A4294;
	// bne cr6,0x823a42c4
	if (!ctx.cr6.eq) goto loc_823A42C4;
	// oris r10,r10,128
	ctx.r10.u64 = ctx.r10.u64 | 8388608;
	// b 0x823a42c8
	goto loc_823A42C8;
loc_823A4294:
	// ori r10,r10,2048
	ctx.r10.u64 = ctx.r10.u64 | 2048;
	// b 0x823a42c8
	goto loc_823A42C8;
loc_823A429C:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,96(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// ori r10,r10,1024
	ctx.r10.u64 = ctx.r10.u64 | 1024;
	// b 0x823a42c8
	goto loc_823A42C8;
loc_823A42AC:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,96(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// ori r10,r10,512
	ctx.r10.u64 = ctx.r10.u64 | 512;
	// b 0x823a42c8
	goto loc_823A42C8;
loc_823A42BC:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,96(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
loc_823A42C4:
	// ori r10,r10,256
	ctx.r10.u64 = ctx.r10.u64 | 256;
loc_823A42C8:
	// stw r10,96(r11)
	REX_STORE_U32(ctx.r11.u32 + 96, ctx.r10.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A42E4;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x823a4300
	if (!ctx.cr6.lt) goto loc_823A4300;
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// b 0x823a4304
	goto loc_823A4304;
loc_823A4300:
	// fmr f13,f31
	ctx.f13.f64 = ctx.f31.f64;
loc_823A4304:
	// fcmpu cr6,f13,f29
	ctx.cr6.Compare(ctx.f13.f64, ctx.f29.f64);
	// bge cr6,0x823a4314
	if (!ctx.cr6.lt) goto loc_823A4314;
	// fmr f0,f29
	ctx.f0.f64 = ctx.f29.f64;
	// b 0x823a4320
	goto loc_823A4320;
loc_823A4314:
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x823a4324
	if (ctx.cr6.lt) goto loc_823A4324;
	// fmr f0,f31
	ctx.f0.f64 = ctx.f31.f64;
loc_823A4320:
	// stfs f0,84(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
loc_823A4324:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,28
	ctx.r10.s64 = 1835008;
	// cmplw cr6,r24,r10
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r10.u32, ctx.xer);
	// stfs f0,260(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 260, temp.u32);
	// blt cr6,0x823a4368
	if (ctx.cr6.lt) goto loc_823A4368;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A4350;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,140(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 140, temp.u32);
	// b 0x823a4370
	goto loc_823A4370;
loc_823A4368:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stfs f29,140(r11)
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r11.u32 + 140, temp.u32);
loc_823A4370:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A4388;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,18
	ctx.r10.s64 = 1179648;
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// cmplw cr6,r24,r10
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r10.u32, ctx.xer);
	// stfs f0,144(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// blt cr6,0x823a4564
	if (ctx.cr6.lt) goto loc_823A4564;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A43C0;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,19
	ctx.r10.s64 = 1245184;
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// cmplw cr6,r24,r10
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r10.u32, ctx.xer);
	// stfs f0,272(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 272, temp.u32);
	// blt cr6,0x823a4564
	if (ctx.cr6.lt) goto loc_823A4564;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A43F8;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// sth r11,164(r10)
	REX_STORE_U16(ctx.r10.u32 + 164, ctx.r11.u16);
	// bl 0x82305230
	ctx.lr = 0x823A4424;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r24,r10
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r10.u32, ctx.xer);
	// sth r11,166(r9)
	REX_STORE_U16(ctx.r9.u32 + 166, ctx.r11.u16);
	// blt cr6,0x823a4564
	if (ctx.cr6.lt) goto loc_823A4564;
	// lis r11,43
	ctx.r11.s64 = 2818048;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823a447c
	if (ctx.cr6.lt) goto loc_823A447C;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A4468;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,152(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 152, temp.u32);
loc_823A447C:
	// lis r11,45
	ctx.r11.s64 = 2949120;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823a44b4
	if (ctx.cr6.lt) goto loc_823A44B4;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A44A0;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,156(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 156, temp.u32);
loc_823A44B4:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A44CC;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,40
	ctx.r10.s64 = 2621440;
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// cmplw cr6,r24,r10
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r10.u32, ctx.xer);
	// stfs f0,276(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 276, temp.u32);
	// blt cr6,0x823a4564
	if (ctx.cr6.lt) goto loc_823A4564;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A4504;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// stw r10,244(r11)
	REX_STORE_U32(ctx.r11.u32 + 244, ctx.r10.u32);
	// b 0x823a4564
	goto loc_823A4564;
loc_823A451C:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,96(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// ori r10,r10,256
	ctx.r10.u64 = ctx.r10.u64 | 256;
	// stw r10,96(r11)
	REX_STORE_U32(ctx.r11.u32 + 96, ctx.r10.u32);
	// b 0x823a455c
	goto loc_823A455C;
loc_823A4530:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r11,280
	ctx.r3.s64 = ctx.r11.s64 + 280;
	// bl 0x8241b680
	ctx.lr = 0x823A4544;
	sub_8241B680(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stfs f28,248(r11)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f28.f64);
	REX_STORE_U32(ctx.r11.u32 + 248, temp.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stfs f28,252(r11)
	temp.f32 = f32(ctx.f28.f64);
	REX_STORE_U32(ctx.r11.u32 + 252, temp.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stfs f30,256(r11)
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r11.u32 + 256, temp.u32);
loc_823A455C:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stfs f30,260(r11)
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r11.u32 + 260, temp.u32);
loc_823A4564:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,312(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 312);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823A4584;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A45A4;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823a469c
	if (ctx.cr6.eq) goto loc_823A469C;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_823A45BC:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A45D4;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r6,92(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r6,4096
	ctx.cr6.Compare<u32>(ctx.r6.u32, 4096, ctx.xer);
	// bge cr6,0x823a4728
	if (!ctx.cr6.lt) goto loc_823A4728;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82305230
	ctx.lr = 0x823A45FC;
	sub_82305230(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,112(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 112);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x823a4688
	if (!ctx.cr6.eq) goto loc_823A4688;
	// lwz r3,-27908(r25)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r25.u32 + -27908);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823A4630;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,128(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// stw r10,112(r11)
	REX_STORE_U32(ctx.r11.u32 + 112, ctx.r10.u32);
	// bne 0x823a4718
	if (!ctx.cr0.eq) goto loc_823A4718;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r10,28
	ctx.r11.s64 = ctx.r10.s64 + 28;
	// stw r11,32(r10)
	REX_STORE_U32(ctx.r10.u32 + 32, ctx.r11.u32);
	// stw r27,36(r10)
	REX_STORE_U32(ctx.r10.u32 + 36, ctx.r27.u32);
	// stw r11,28(r10)
	REX_STORE_U32(ctx.r10.u32 + 28, ctx.r11.u32);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,112(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 112);
	// addi r10,r11,52
	ctx.r10.s64 = ctx.r11.s64 + 52;
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// addi r11,r9,28
	ctx.r11.s64 = ctx.r9.s64 + 28;
	// stw r10,28(r9)
	REX_STORE_U32(ctx.r9.u32 + 28, ctx.r10.u32);
	// stw r8,32(r9)
	REX_STORE_U32(ctx.r9.u32 + 32, ctx.r8.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// lwz r10,32(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r11.u32);
loc_823A4688:
	// lwz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823a45bc
	if (ctx.cr6.lt) goto loc_823A45BC;
	// b 0x823a46f0
	goto loc_823A46F0;
loc_823A469C:
	// lwz r11,-27908(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + -27908);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,152(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 152);
	// stw r11,112(r10)
	REX_STORE_U32(ctx.r10.u32 + 112, ctx.r11.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r10,28
	ctx.r11.s64 = ctx.r10.s64 + 28;
	// stw r11,28(r10)
	REX_STORE_U32(ctx.r10.u32 + 28, ctx.r11.u32);
	// stw r11,32(r10)
	REX_STORE_U32(ctx.r10.u32 + 32, ctx.r11.u32);
	// stw r27,36(r10)
	REX_STORE_U32(ctx.r10.u32 + 36, ctx.r27.u32);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r9,28
	ctx.r11.s64 = ctx.r9.s64 + 28;
	// lwz r10,112(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 112);
	// addi r10,r10,52
	ctx.r10.s64 = ctx.r10.s64 + 52;
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r10,28(r9)
	REX_STORE_U32(ctx.r9.u32 + 28, ctx.r10.u32);
	// stw r8,32(r9)
	REX_STORE_U32(ctx.r9.u32 + 32, ctx.r8.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// lwz r10,32(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r11.u32);
loc_823A46F0:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x823a1568
	ctx.lr = 0x823A46FC;
	sub_823A1568(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823a4730
	if (!ctx.cr0.eq) goto loc_823A4730;
	// lwz r11,120(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823a3bdc
	if (ctx.cr6.lt) goto loc_823A3BDC;
loc_823A4714:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823A4718:
	// addi r1,r1,4368
	ctx.r1.s64 = ctx.r1.s64 + 4368;
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x82405374
	ctx.lr = 0x823A4724;
	__restfpr_28(ctx, base);
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
loc_823A4728:
	// li r3,19
	ctx.r3.s64 = 19;
	// b 0x823a4718
	goto loc_823A4718;
loc_823A4730:
	// li r3,37
	ctx.r3.s64 = 37;
	// b 0x823a4718
	goto loc_823A4718;
}

DEFINE_REX_FUNC(sub_823FB068) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x823FB070;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r9,r10,16
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lhz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r31.u32 + 80);
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x823fb190
	if (!ctx.cr6.lt) goto loc_823FB190;
	// lhz r11,116(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 116);
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x823fb190
	if (!ctx.cr6.lt) goto loc_823FB190;
	// rlwinm r30,r10,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r10,120(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// rlwinm r29,r9,3,0,28
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r9,368(r31)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r31.u32 + 368);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// clrlwi r8,r9,31
	ctx.r8.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,4(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// subf r4,r6,r7
	ctx.r4.u64 = ctx.r7.u64 - ctx.r6.u64;
	// subf r5,r3,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r3.u64;
	// beq cr6,0x823fb0f4
	if (ctx.cr6.eq) goto loc_823FB0F4;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// neg r4,r11
	ctx.r4.s64 = static_cast<i64>(-ctx.r11.u64);
loc_823FB0F4:
	// addi r6,r31,290
	ctx.r6.s64 = ctx.r31.s64 + 290;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa188
	ctx.lr = 0x823FB100;
	sub_823FA188(ctx, base);
	// lwz r11,88(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// lwz r10,124(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 124);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r9,368(r31)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r31.u32 + 368);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// clrlwi r6,r9,31
	ctx.r6.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,4(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// subf r4,r7,r8
	ctx.r4.u64 = ctx.r8.u64 - ctx.r7.u64;
	// subf r5,r3,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r3.u64;
	// beq cr6,0x823fb144
	if (ctx.cr6.eq) goto loc_823FB144;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// neg r4,r11
	ctx.r4.s64 = static_cast<i64>(-ctx.r11.u64);
loc_823FB144:
	// addi r6,r31,294
	ctx.r6.s64 = ctx.r31.s64 + 294;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa188
	ctx.lr = 0x823FB150;
	sub_823FA188(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r10,692(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 692);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823fb180
	if (ctx.cr6.eq) goto loc_823FB180;
	// lbz r11,302(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r7,r9,9,17,17
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0x4000;
	// rlwinm r6,r8,0,17,17
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4000;
	// sth r7,300(r31)
	REX_STORE_U16(ctx.r31.u32 + 300, ctx.r7.u16);
	// sth r6,298(r31)
	REX_STORE_U16(ctx.r31.u32 + 298, ctx.r6.u16);
loc_823FB180:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823f9f30
	ctx.lr = 0x823FB188;
	sub_823F9F30(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_823FB190:
	// lbz r11,561(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 561);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823fb1a4
	if (ctx.cr6.eq) goto loc_823FB1A4;
	// li r11,134
	ctx.r11.s64 = 134;
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_823FB1A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82403AA0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x82403AA8;
	__savegprlr_26(ctx, base);
	// addi r31,r1,-240
	ctx.r31.s64 = ctx.r1.s64 + -240;
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82403b14
	if (ctx.cr6.eq) goto loc_82403B14;
	// lwz r11,32(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r10,48(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82403b14
	if (!ctx.cr6.lt) goto loc_82403B14;
	// lwz r10,48(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lbz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// stw r11,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
loc_82403B0C:
	// addi r1,r31,240
	ctx.r1.s64 = ctx.r31.s64 + 240;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
loc_82403B14:
	// lwz r3,76(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82403b28
	if (!ctx.cr6.eq) goto loc_82403B28;
loc_82403B20:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82403b0c
	goto loc_82403B0C;
loc_82403B28:
	// lwz r11,60(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 60);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82403b68
	if (!ctx.cr6.eq) goto loc_82403B68;
	// stw r3,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r3.u32);
	// bl 0x8240c5e0
	ctx.lr = 0x82403B3C;
	sub_8240C5E0(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x82403b50
	if (!ctx.cr6.eq) goto loc_82403B50;
	// lbz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 80);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82403b58
	goto loc_82403B58;
loc_82403B50:
	// extsb r10,r3
	ctx.r10.s64 = ctx.r3.s8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82403B58:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// clrlwi r3,r10,24
	ctx.r3.u64 = ctx.r10.u32 & 0xFF;
	// bne 0x82403b0c
	if (!ctx.cr0.eq) goto loc_82403B0C;
	// b 0x82403b20
	goto loc_82403B20;
loc_82403B68:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x821201f0
	ctx.lr = 0x82403B78;
	sub_821201F0(ctx, base);
	// lwz r3,76(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// bl 0x8240c5e0
	ctx.lr = 0x82403B80;
	sub_8240C5E0(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x82403c88
	if (ctx.cr6.eq) goto loc_82403C88;
	// addi r27,r30,68
	ctx.r27.s64 = ctx.r30.s64 + 68;
loc_82403B8C:
	// extsb r5,r3
	ctx.r5.s64 = ctx.r3.s8;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x8222c750
	ctx.lr = 0x82403B9C;
	sub_8222C750(ctx, base);
	// addi r4,r31,144
	ctx.r4.s64 = ctx.r31.s64 + 144;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x82403998
	ctx.lr = 0x82403BA8;
	sub_82403998(ctx, base);
	// bl 0x82402f40
	ctx.lr = 0x82403BAC;
	sub_82402F40(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r4,r31,144
	ctx.r4.s64 = ctx.r31.s64 + 144;
	// lwz r29,164(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// addi r3,r31,104
	ctx.r3.s64 = ctx.r31.s64 + 104;
	// bl 0x82403998
	ctx.lr = 0x82403BC0;
	sub_82403998(ctx, base);
	// bl 0x82402f40
	ctx.lr = 0x82403BC4;
	sub_82402F40(ctx, base);
	// lwz r11,60(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 60);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r10,r31,88
	ctx.r10.s64 = ctx.r31.s64 + 88;
	// addi r9,r31,81
	ctx.r9.s64 = ctx.r31.s64 + 81;
	// lwz r26,0(r11)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r8,r31,80
	ctx.r8.s64 = ctx.r31.s64 + 80;
	// addi r7,r31,84
	ctx.r7.s64 = ctx.r31.s64 + 84;
	// add r6,r28,r29
	ctx.r6.u64 = ctx.r28.u64 + ctx.r29.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,16(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 16);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82403BF8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r3,2
	ctx.cr6.Compare<u32>(ctx.r3.u32, 2, ctx.xer);
	// blt cr6,0x82403c44
	if (ctx.cr6.lt) goto loc_82403C44;
	// cmplwi cr6,r3,3
	ctx.cr6.Compare<u32>(ctx.r3.u32, 3, ctx.xer);
	// bne cr6,0x82403ca4
	if (!ctx.cr6.eq) goto loc_82403CA4;
	// lwz r11,164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x82403c78
	if (ctx.cr6.lt) goto loc_82403C78;
	// addi r4,r31,144
	ctx.r4.s64 = ctx.r31.s64 + 144;
	// addi r3,r31,120
	ctx.r3.s64 = ctx.r31.s64 + 120;
	// bl 0x82403998
	ctx.lr = 0x82403C20;
	sub_82403998(ctx, base);
	// bl 0x82402f40
	ctx.lr = 0x82403C24;
	sub_82402F40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82404e20
	ctx.lr = 0x82403C38;
	sub_82404E20(ctx, base);
	// lbz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 80);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x82403c8c
	goto loc_82403C8C;
loc_82403C44:
	// lwz r11,88(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// addi r10,r31,80
	ctx.r10.s64 = ctx.r31.s64 + 80;
	// addi r4,r31,144
	ctx.r4.s64 = ctx.r31.s64 + 144;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82403ca8
	if (!ctx.cr6.eq) goto loc_82403CA8;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x82403998
	ctx.lr = 0x82403C60;
	sub_82403998(ctx, base);
	// bl 0x82402f40
	ctx.lr = 0x82403C64;
	sub_82402F40(ctx, base);
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r5,r3,r11
	ctx.r5.u64 = ctx.r11.u64 - ctx.r3.u64;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x82120268
	ctx.lr = 0x82403C78;
	sub_82120268(ctx, base);
loc_82403C78:
	// lwz r3,76(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// bl 0x8240c5e0
	ctx.lr = 0x82403C80;
	sub_8240C5E0(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x82403b8c
	if (!ctx.cr6.eq) goto loc_82403B8C;
loc_82403C88:
	// li r30,-1
	ctx.r30.s64 = -1;
loc_82403C8C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x821201f0
	ctx.lr = 0x82403C9C;
	sub_821201F0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82403b0c
	goto loc_82403B0C;
loc_82403CA4:
	// b 0x82403c88
	goto loc_82403C88;
loc_82403CA8:
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x82403998
	ctx.lr = 0x82403CB0;
	sub_82403998(ctx, base);
	// bl 0x82402f40
	ctx.lr = 0x82403CB4;
	sub_82402F40(ctx, base);
	// lwz r11,164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// add. r29,r11,r3
	ctx.r29.u64 = ctx.r11.u64 + ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ble 0x82403cec
	if (!ctx.cr0.gt) goto loc_82403CEC;
	// b 0x82403cd0
	goto loc_82403CD0;
loc_82403CCC:
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
loc_82403CD0:
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// lwz r4,76(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// lbzx r11,r29,r10
	ctx.r11.u64 = REX_LOAD_U8(ctx.r29.u32 + ctx.r10.u32);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x8240cbb8
	ctx.lr = 0x82403CE4;
	sub_8240CBB8(ctx, base);
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// bgt cr6,0x82403ccc
	if (ctx.cr6.gt) goto loc_82403CCC;
loc_82403CEC:
	// lbz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 80);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x82403c8c
	goto loc_82403C8C;
}

DEFINE_REX_FUNC(__restvmx_85) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r11,-688
	ctx.r11.s64 = -688;
	// lvx128 v85,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v85.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-672
	ctx.r11.s64 = -672;
	// lvx128 v86,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v86.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-656
	ctx.r11.s64 = -656;
	// lvx128 v87,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v87.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-640
	ctx.r11.s64 = -640;
	// lvx128 v88,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v88.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-624
	ctx.r11.s64 = -624;
	// lvx128 v89,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v89.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-608
	ctx.r11.s64 = -608;
	// lvx128 v90,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v90.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-592
	ctx.r11.s64 = -592;
	// lvx128 v91,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v91.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-576
	ctx.r11.s64 = -576;
	// lvx128 v92,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v92.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-560
	ctx.r11.s64 = -560;
	// lvx128 v93,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v93.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-544
	ctx.r11.s64 = -544;
	// lvx128 v94,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v94.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-528
	ctx.r11.s64 = -528;
	// lvx128 v95,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v95.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-512
	ctx.r11.s64 = -512;
	// lvx128 v96,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v96.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-496
	ctx.r11.s64 = -496;
	// lvx128 v97,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v97.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-480
	ctx.r11.s64 = -480;
	// lvx128 v98,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v98.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-464
	ctx.r11.s64 = -464;
	// lvx128 v99,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v99.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-448
	ctx.r11.s64 = -448;
	// lvx128 v100,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v100.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-432
	ctx.r11.s64 = -432;
	// lvx128 v101,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v101.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-416
	ctx.r11.s64 = -416;
	// lvx128 v102,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v102.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-400
	ctx.r11.s64 = -400;
	// lvx128 v103,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v103.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-384
	ctx.r11.s64 = -384;
	// lvx128 v104,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v104.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-368
	ctx.r11.s64 = -368;
	// lvx128 v105,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v105.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-352
	ctx.r11.s64 = -352;
	// lvx128 v106,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v106.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-336
	ctx.r11.s64 = -336;
	// lvx128 v107,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v107.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-320
	ctx.r11.s64 = -320;
	// lvx128 v108,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v108.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-304
	ctx.r11.s64 = -304;
	// lvx128 v109,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v109.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-288
	ctx.r11.s64 = -288;
	// lvx128 v110,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v110.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-272
	ctx.r11.s64 = -272;
	// lvx128 v111,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v111.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-256
	ctx.r11.s64 = -256;
	// lvx128 v112,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v112.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-240
	ctx.r11.s64 = -240;
	// lvx128 v113,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v113.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-224
	ctx.r11.s64 = -224;
	// lvx128 v114,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v114.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-208
	ctx.r11.s64 = -208;
	// lvx128 v115,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v115.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-192
	ctx.r11.s64 = -192;
	// lvx128 v116,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v116.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-176
	ctx.r11.s64 = -176;
	// lvx128 v117,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v117.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-160
	ctx.r11.s64 = -160;
	// lvx128 v118,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v118.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-144
	ctx.r11.s64 = -144;
	// lvx128 v119,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v119.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-128
	ctx.r11.s64 = -128;
	// lvx128 v120,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v120.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-112
	ctx.r11.s64 = -112;
	// lvx128 v121,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v121.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-96
	ctx.r11.s64 = -96;
	// lvx128 v122,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v122.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-80
	ctx.r11.s64 = -80;
	// lvx128 v123,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v123.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-64
	ctx.r11.s64 = -64;
	// lvx128 v124,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v124.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-48
	ctx.r11.s64 = -48;
	// lvx128 v125,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-32
	ctx.r11.s64 = -32;
	// lvx128 v126,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-16
	ctx.r11.s64 = -16;
	// lvx128 v127,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824113C0) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82411404
	if (!ctx.cr6.eq) goto loc_82411404;
	// bl 0x8240baa0
	ctx.lr = 0x824113DC;
	sub_8240BAA0(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8240cff8
	ctx.lr = 0x824113FC;
	sub_8240CFF8(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x82411414
	goto loc_82411414;
loc_82411404:
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,752(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 752);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_82411414:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82413E08) {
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
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// andi. r10,r11,131
	ctx.r10.u64 = ctx.r11.u64 & 131;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// cmpwi r10,0
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82413e5c
	if (ctx.cr0.eq) goto loc_82413E5C;
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82413e5c
	if (ctx.cr0.eq) goto loc_82413E5C;
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// bl 0x82407340
	ctx.lr = 0x82413E3C;
	sub_82407340(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r11,r11,0,29,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// rlwinm r11,r11,0,22,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFBFF;
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_82413E5C:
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

DEFINE_REX_FUNC(sub_8241797C) {
	REX_FUNC_PROLOGUE();
	// lfd f14,408(r4)
	ctx.f14.u64 = REX_LOAD_U64(ctx.r4.u32 + 408);
	// lfd f15,416(r4)
	ctx.f15.u64 = REX_LOAD_U64(ctx.r4.u32 + 416);
	// lfd f16,424(r4)
	ctx.f16.u64 = REX_LOAD_U64(ctx.r4.u32 + 424);
	// lfd f17,432(r4)
	ctx.f17.u64 = REX_LOAD_U64(ctx.r4.u32 + 432);
	// lfd f18,440(r4)
	ctx.f18.u64 = REX_LOAD_U64(ctx.r4.u32 + 440);
	// lfd f19,448(r4)
	ctx.f19.u64 = REX_LOAD_U64(ctx.r4.u32 + 448);
	// lfd f20,456(r4)
	ctx.f20.u64 = REX_LOAD_U64(ctx.r4.u32 + 456);
	// lfd f21,464(r4)
	ctx.f21.u64 = REX_LOAD_U64(ctx.r4.u32 + 464);
	// lfd f22,472(r4)
	ctx.f22.u64 = REX_LOAD_U64(ctx.r4.u32 + 472);
	// lfd f23,480(r4)
	ctx.f23.u64 = REX_LOAD_U64(ctx.r4.u32 + 480);
	// lfd f24,488(r4)
	ctx.f24.u64 = REX_LOAD_U64(ctx.r4.u32 + 488);
	// lfd f25,496(r4)
	ctx.f25.u64 = REX_LOAD_U64(ctx.r4.u32 + 496);
	// lfd f26,504(r4)
	ctx.f26.u64 = REX_LOAD_U64(ctx.r4.u32 + 504);
	// lfd f27,512(r4)
	ctx.f27.u64 = REX_LOAD_U64(ctx.r4.u32 + 512);
	// lfd f28,520(r4)
	ctx.f28.u64 = REX_LOAD_U64(ctx.r4.u32 + 520);
	// lfd f29,528(r4)
	ctx.f29.u64 = REX_LOAD_U64(ctx.r4.u32 + 528);
	// lfd f30,536(r4)
	ctx.f30.u64 = REX_LOAD_U64(ctx.r4.u32 + 536);
	// lfd f31,544(r4)
	ctx.f31.u64 = REX_LOAD_U64(ctx.r4.u32 + 544);
	// ld r14,136(r4)
	ctx.r14.u64 = REX_LOAD_U64(ctx.r4.u32 + 136);
	// ld r15,144(r4)
	ctx.r15.u64 = REX_LOAD_U64(ctx.r4.u32 + 144);
	// ld r16,152(r4)
	ctx.r16.u64 = REX_LOAD_U64(ctx.r4.u32 + 152);
	// ld r17,160(r4)
	ctx.r17.u64 = REX_LOAD_U64(ctx.r4.u32 + 160);
	// ld r18,168(r4)
	ctx.r18.u64 = REX_LOAD_U64(ctx.r4.u32 + 168);
	// ld r19,176(r4)
	ctx.r19.u64 = REX_LOAD_U64(ctx.r4.u32 + 176);
	// ld r20,184(r4)
	ctx.r20.u64 = REX_LOAD_U64(ctx.r4.u32 + 184);
	// ld r21,192(r4)
	ctx.r21.u64 = REX_LOAD_U64(ctx.r4.u32 + 192);
	// ld r22,200(r4)
	ctx.r22.u64 = REX_LOAD_U64(ctx.r4.u32 + 200);
	// ld r23,208(r4)
	ctx.r23.u64 = REX_LOAD_U64(ctx.r4.u32 + 208);
	// ld r24,216(r4)
	ctx.r24.u64 = REX_LOAD_U64(ctx.r4.u32 + 216);
	// ld r25,224(r4)
	ctx.r25.u64 = REX_LOAD_U64(ctx.r4.u32 + 224);
	// ld r26,232(r4)
	ctx.r26.u64 = REX_LOAD_U64(ctx.r4.u32 + 232);
	// ld r27,240(r4)
	ctx.r27.u64 = REX_LOAD_U64(ctx.r4.u32 + 240);
	// ld r28,248(r4)
	ctx.r28.u64 = REX_LOAD_U64(ctx.r4.u32 + 248);
	// ld r29,256(r4)
	ctx.r29.u64 = REX_LOAD_U64(ctx.r4.u32 + 256);
	// ld r30,264(r4)
	ctx.r30.u64 = REX_LOAD_U64(ctx.r4.u32 + 264);
	// ld r31,272(r4)
	ctx.r31.u64 = REX_LOAD_U64(ctx.r4.u32 + 272);
	// lfd f0,288(r4)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r4.u32 + 288);
	// lwz r5,280(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 280);
	// lwz r6,284(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 284);
	// ld r7,16(r4)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r4.u32 + 16);
	// mtfsf 255,f0
	ctx.fpscr.StoreToHost(ctx.f0.u32);
	// mtlr r3
	ctx.lr = ctx.r3.u64;
	// mtcr r5
	ctx.cr0.lt = (ctx.r5.u32 & 0x80000000) != 0;
	ctx.cr0.gt = (ctx.r5.u32 & 0x40000000) != 0;
	ctx.cr0.eq = (ctx.r5.u32 & 0x20000000) != 0;
	ctx.cr0.so = (ctx.r5.u32 & 0x10000000) != 0;
	ctx.cr1.lt = (ctx.r5.u32 & 0x8000000) != 0;
	ctx.cr1.gt = (ctx.r5.u32 & 0x4000000) != 0;
	ctx.cr1.eq = (ctx.r5.u32 & 0x2000000) != 0;
	ctx.cr1.so = (ctx.r5.u32 & 0x1000000) != 0;
	ctx.cr2.lt = (ctx.r5.u32 & 0x800000) != 0;
	ctx.cr2.gt = (ctx.r5.u32 & 0x400000) != 0;
	ctx.cr2.eq = (ctx.r5.u32 & 0x200000) != 0;
	ctx.cr2.so = (ctx.r5.u32 & 0x100000) != 0;
	ctx.cr3.lt = (ctx.r5.u32 & 0x80000) != 0;
	ctx.cr3.gt = (ctx.r5.u32 & 0x40000) != 0;
	ctx.cr3.eq = (ctx.r5.u32 & 0x20000) != 0;
	ctx.cr3.so = (ctx.r5.u32 & 0x10000) != 0;
	ctx.cr4.lt = (ctx.r5.u32 & 0x8000) != 0;
	ctx.cr4.gt = (ctx.r5.u32 & 0x4000) != 0;
	ctx.cr4.eq = (ctx.r5.u32 & 0x2000) != 0;
	ctx.cr4.so = (ctx.r5.u32 & 0x1000) != 0;
	ctx.cr5.lt = (ctx.r5.u32 & 0x800) != 0;
	ctx.cr5.gt = (ctx.r5.u32 & 0x400) != 0;
	ctx.cr5.eq = (ctx.r5.u32 & 0x200) != 0;
	ctx.cr5.so = (ctx.r5.u32 & 0x100) != 0;
	ctx.cr6.lt = (ctx.r5.u32 & 0x80) != 0;
	ctx.cr6.gt = (ctx.r5.u32 & 0x40) != 0;
	ctx.cr6.eq = (ctx.r5.u32 & 0x20) != 0;
	ctx.cr6.so = (ctx.r5.u32 & 0x10) != 0;
	ctx.cr7.lt = (ctx.r5.u32 & 0x8) != 0;
	ctx.cr7.gt = (ctx.r5.u32 & 0x4) != 0;
	ctx.cr7.eq = (ctx.r5.u32 & 0x2) != 0;
	ctx.cr7.so = (ctx.r5.u32 & 0x1) != 0;
	// mtxer r6
	ctx.xer.so = (ctx.r6.u64 & 0x80000000) != 0;
	ctx.xer.ov = (ctx.r6.u64 & 0x40000000) != 0;
	ctx.xer.ca = (ctx.r6.u64 & 0x20000000) != 0;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// ld r2,40(r4)
	ctx.r2.u64 = REX_LOAD_U64(ctx.r4.u32 + 40);
	// ld r1,32(r4)
	ctx.r1.u64 = REX_LOAD_U64(ctx.r4.u32 + 32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82423438) {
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
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// rlwinm r11,r10,0,0,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFF000;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// rlwimi r11,r10,0,20,31
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF000);
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// bl 0x8242a948
	ctx.lr = 0x8242346C;
	sub_8242A948(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82423488
	if (!ctx.cr6.gt) goto loc_82423488;
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// rlwinm r11,r10,0,0,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFF000;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// rlwimi r11,r10,0,20,31
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF000);
	// stw r11,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
loc_82423488:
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

DEFINE_REX_FUNC(sub_824242A8) {
	REX_FUNC_PROLOGUE();
	// lbz r3,10497(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 10497);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82424358) {
	REX_FUNC_PROLOGUE();
	// lwz r11,10564(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 10564);
	// clrlwi r3,r11,26
	ctx.r3.u64 = ctx.r11.u32 & 0x3F;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82424640) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// stw r4,28(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lfs f0,28(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 28);
	ctx.f0.f64 = f64(temp.f32);
	// li r12,1
	ctx.r12.s64 = 1;
	// stfs f0,11900(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 11900, temp.u32);
	// lfs f13,-11644(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -11644);
	ctx.f13.f64 = f64(temp.f32);
	// rldicr r12,r12,54,63
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 54) & 0xFFFFFFFFFFFFFFFF;
	// fmuls f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r11,-12(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -12);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,10598(r3)
	REX_STORE_U16(ctx.r3.u32 + 10598, ctx.r11.u16);
	// sth r11,10596(r3)
	REX_STORE_U16(ctx.r3.u32 + 10596, ctx.r11.u16);
	// ld r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 24);
	// or r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 | ctx.r12.u64;
	// std r11,24(r3)
	REX_STORE_U64(ctx.r3.u32 + 24, ctx.r11.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82426568) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82426570;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,3112
	ctx.r11.s64 = ctx.r4.s64 + 3112;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// stwx r5,r6,r3
	REX_STORE_U32(ctx.r6.u32 + ctx.r3.u32, ctx.r5.u32);
	// beq cr6,0x82426698
	if (ctx.cr6.eq) goto loc_82426698;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x8242659c
	if (ctx.cr6.eq) goto loc_8242659C;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
loc_8242659C:
	// addi r10,r11,2593
	ctx.r10.s64 = ctx.r11.s64 + 2593;
	// lwz r7,28(r5)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r8,r9,263
	ctx.r8.u64 = ctx.r9.u64 | 263;
	// li r9,1
	ctx.r9.s64 = 1;
	// add r3,r11,r8
	ctx.r3.u64 = ctx.r11.u64 + ctx.r8.u64;
	// rldicr r9,r9,63,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// stwx r7,r10,r31
	REX_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r7.u32);
	// srawi r11,r3,16
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFFFF) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 16;
	// clrldi r10,r3,56
	ctx.r10.u64 = ctx.r3.u64 & 0xFF;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// srd r7,r9,r10
	ctx.r7.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r9.u64 >> (ctx.r10.u8 & 0x7F));
	// addi r10,r4,3009
	ctx.r10.s64 = ctx.r4.s64 + 3009;
	// ldx r3,r11,r31
	ctx.r3.u64 = REX_LOAD_U64(ctx.r11.u32 + ctx.r31.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// or r7,r7,r3
	ctx.r7.u64 = ctx.r7.u64 | ctx.r3.u64;
	// stdx r7,r11,r31
	REX_STORE_U64(ctx.r11.u32 + ctx.r31.u32, ctx.r7.u64);
	// lwzx r11,r6,r31
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// lwzx r7,r10,r31
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// stwx r7,r10,r31
	REX_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r7.u32);
	// beq cr6,0x82426698
	if (ctx.cr6.eq) goto loc_82426698;
	// subfic r11,r4,0
	ctx.xer.ca = ctx.r4.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r4.u64;
	// addi r10,r4,1
	ctx.r10.s64 = ctx.r4.s64 + 1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r3,2593
	ctx.r11.s64 = ctx.r3.s64 + 2593;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r30,r31
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// rlwinm r11,r6,16,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xF;
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// beq cr6,0x82426638
	if (ctx.cr6.eq) goto loc_82426638;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// beq cr6,0x82426638
	if (ctx.cr6.eq) goto loc_82426638;
	// cmplwi cr6,r11,10
	ctx.cr6.Compare<u32>(ctx.r11.u32, 10, ctx.xer);
	// beq cr6,0x82426638
	if (ctx.cr6.eq) goto loc_82426638;
	// cmplwi cr6,r11,12
	ctx.cr6.Compare<u32>(ctx.r11.u32, 12, ctx.xer);
	// bne cr6,0x82426698
	if (!ctx.cr6.eq) goto loc_82426698;
loc_82426638:
	// rlwinm r10,r6,13,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 13) & 0x1;
	// xor. r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r7.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82426698
	if (ctx.cr0.eq) goto loc_82426698;
	// addi r10,r7,-1
	ctx.r10.s64 = ctx.r7.s64 + -1;
	// rlwinm r7,r11,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// not r29,r10
	ctx.r29.u64 = ~ctx.r10.u64;
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// addi r7,r7,-3
	ctx.r7.s64 = ctx.r7.s64 + -3;
	// rlwinm r11,r11,17,0,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0xFFFE0000;
	// and r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 & ctx.r10.u64;
	// rlwinm r29,r29,16,0,15
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 16) & 0xFFFF0000;
	// rlwinm r10,r10,16,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0xFFFF0000;
	// and r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 & ctx.r11.u64;
	// add r8,r3,r8
	ctx.r8.u64 = ctx.r3.u64 + ctx.r8.u64;
	// or r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 | ctx.r10.u64;
	// srawi r11,r8,16
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFFFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 16;
	// rlwimi r10,r6,0,16,11
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFF0FFFF) | (ctx.r10.u64 & 0xF0000);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stwx r10,r30,r31
	REX_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r10.u32);
	// clrldi r10,r8,56
	ctx.r10.u64 = ctx.r8.u64 & 0xFF;
	// srd r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r9.u64 >> (ctx.r10.u8 & 0x7F));
	// ldx r9,r11,r31
	ctx.r9.u64 = REX_LOAD_U64(ctx.r11.u32 + ctx.r31.u32);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stdx r10,r11,r31
	REX_STORE_U64(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u64);
loc_82426698:
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82426814
	if (!ctx.cr6.eq) goto loc_82426814;
	// lbz r11,10943(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 10943);
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// andi. r10,r11,247
	ctx.r10.u64 = ctx.r11.u64 & 247;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stb r10,10943(r31)
	REX_STORE_U8(ctx.r31.u32 + 10943, ctx.r10.u8);
	// beq cr6,0x824266f0
	if (ctx.cr6.eq) goto loc_824266F0;
	// lhz r11,28(r5)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r5.u32 + 28);
	// clrlwi r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r11,5
	ctx.cr6.Compare<u32>(ctx.r11.u32, 5, ctx.xer);
	// beq cr6,0x824266d4
	if (ctx.cr6.eq) goto loc_824266D4;
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// beq cr6,0x824266d4
	if (ctx.cr6.eq) goto loc_824266D4;
	// cmplwi cr6,r11,15
	ctx.cr6.Compare<u32>(ctx.r11.u32, 15, ctx.xer);
	// bne cr6,0x824266e8
	if (!ctx.cr6.eq) goto loc_824266E8;
loc_824266D4:
	// ori r11,r10,8
	ctx.r11.u64 = ctx.r10.u64 | 8;
	// stb r11,10943(r31)
	REX_STORE_U8(ctx.r31.u32 + 10943, ctx.r11.u8);
	// ld r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 16);
	// oris r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 1048576;
	// std r11,16(r31)
	REX_STORE_U64(ctx.r31.u32 + 16, ctx.r11.u64);
loc_824266E8:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// b 0x824266fc
	goto loc_824266FC;
loc_824266F0:
	// lwz r4,12464(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12464);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82426704
	if (ctx.cr6.eq) goto loc_82426704;
loc_824266FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824264d8
	ctx.lr = 0x82426704;
	sub_824264D8(ctx, base);
loc_82426704:
	// lwz r11,12724(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12724);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824267dc
	if (!ctx.cr6.eq) goto loc_824267DC;
	// lbz r11,10940(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 10940);
	// rlwinm. r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x824267dc
	if (!ctx.cr0.eq) goto loc_824267DC;
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x824267dc
	if (!ctx.cr0.eq) goto loc_824267DC;
	// lbz r10,12195(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 12195);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne 0x824267dc
	if (!ctx.cr0.eq) goto loc_824267DC;
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82426740
	if (ctx.cr0.eq) goto loc_82426740;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824267d0
	goto loc_824267D0;
loc_82426740:
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824267c8
	if (ctx.cr0.eq) goto loc_824267C8;
	// lwz r11,12448(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12448);
	// lwz r10,12736(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12736);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82426760
	if (ctx.cr6.eq) goto loc_82426760;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824267c8
	if (!ctx.cr6.eq) goto loc_824267C8;
loc_82426760:
	// lwz r11,12452(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12452);
	// lwz r10,12740(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12740);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82426778
	if (ctx.cr6.eq) goto loc_82426778;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824267c8
	if (!ctx.cr6.eq) goto loc_824267C8;
loc_82426778:
	// lwz r11,12456(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12456);
	// lwz r10,12744(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12744);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82426790
	if (ctx.cr6.eq) goto loc_82426790;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824267c8
	if (!ctx.cr6.eq) goto loc_824267C8;
loc_82426790:
	// lwz r11,12460(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12460);
	// lwz r10,12748(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12748);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824267a8
	if (ctx.cr6.eq) goto loc_824267A8;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824267c8
	if (!ctx.cr6.eq) goto loc_824267C8;
loc_824267A8:
	// lwz r11,12464(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12464);
	// lwz r10,12752(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12752);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824267c0
	if (ctx.cr6.eq) goto loc_824267C0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824267c8
	if (!ctx.cr6.eq) goto loc_824267C8;
loc_824267C0:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824267cc
	goto loc_824267CC;
loc_824267C8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824267CC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_824267D0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x824267e0
	if (!ctx.cr0.eq) goto loc_824267E0;
loc_824267DC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824267E0:
	// lbz r10,10940(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 10940);
	// lwz r9,11868(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 11868);
	// rlwimi r10,r11,0,31,31
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFFE);
	// stb r10,10940(r31)
	REX_STORE_U8(ctx.r31.u32 + 10940, ctx.r10.u8);
	// lwz r11,10460(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 10460);
	// lwz r10,12448(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12448);
	// subfic r10,r10,0
	ctx.xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// stw r9,11868(r31)
	REX_STORE_U32(ctx.r31.u32 + 11868, ctx.r9.u32);
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// rlwimi r11,r10,0,28,31
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r11,10460(r31)
	REX_STORE_U32(ctx.r31.u32 + 10460, ctx.r11.u32);
	// b 0x82426898
	goto loc_82426898;
loc_82426814:
	// cmplwi cr6,r4,1
	ctx.cr6.Compare<u32>(ctx.r4.u32, 1, ctx.xer);
	// bne cr6,0x82426840
	if (!ctx.cr6.eq) goto loc_82426840;
	// lwz r11,12452(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12452);
	// lwz r10,11872(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 11872);
	// subfic r11,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// lwz r9,10460(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 10460);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stw r10,11872(r31)
	REX_STORE_U32(ctx.r31.u32 + 11872, ctx.r10.u32);
	// rlwimi r9,r11,4,24,27
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xF0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFF0F);
	// b 0x82426894
	goto loc_82426894;
loc_82426840:
	// cmplwi cr6,r4,2
	ctx.cr6.Compare<u32>(ctx.r4.u32, 2, ctx.xer);
	// bne cr6,0x8242686c
	if (!ctx.cr6.eq) goto loc_8242686C;
	// lwz r11,12456(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12456);
	// lwz r10,11876(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 11876);
	// subfic r11,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// lwz r9,10460(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 10460);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stw r10,11876(r31)
	REX_STORE_U32(ctx.r31.u32 + 11876, ctx.r10.u32);
	// rlwimi r9,r11,8,20,23
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xF00) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF0FF);
	// b 0x82426894
	goto loc_82426894;
loc_8242686C:
	// cmplwi cr6,r4,3
	ctx.cr6.Compare<u32>(ctx.r4.u32, 3, ctx.xer);
	// bne cr6,0x824268ac
	if (!ctx.cr6.eq) goto loc_824268AC;
	// lwz r11,12460(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12460);
	// lwz r10,11880(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 11880);
	// subfic r11,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// lwz r9,10460(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 10460);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stw r10,11880(r31)
	REX_STORE_U32(ctx.r31.u32 + 11880, ctx.r10.u32);
	// rlwimi r9,r11,12,16,19
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xF000) | (ctx.r9.u64 & 0xFFFFFFFFFFFF0FFF);
loc_82426894:
	// stw r9,10460(r31)
	REX_STORE_U32(ctx.r31.u32 + 10460, ctx.r9.u32);
loc_82426898:
	// li r12,1
	ctx.r12.s64 = 1;
	// ld r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 16);
	// rldicr r12,r12,37,63
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 37) & 0xFFFFFFFFFFFFFFFF;
	// or r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 | ctx.r12.u64;
	// std r11,16(r31)
	REX_STORE_U64(ctx.r31.u32 + 16, ctx.r11.u64);
loc_824268AC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82443808) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// vrfim128 v61,v1
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v61.f32, simde_mm_round_ps(simde_mm_load_ps(ctx.v1.f32), SIMDE_MM_FROUND_TO_NEG_INF | SIMDE_MM_FROUND_NO_EXC));
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// addi r11,r11,-16464
	ctx.r11.s64 = ctx.r11.s64 + -16464;
	// addi r10,r10,-16480
	ctx.r10.s64 = ctx.r10.s64 + -16480;
	// lvx128 v63,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw128 v12,v63,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v63.u32), 0xFF));
	// vspltw128 v8,v63,1
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v63.u32), 0xAA));
	// vspltw128 v7,v62,0
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v62.u32), 0xFF));
	// vspltw128 v6,v62,1
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v62.u32), 0xAA));
	// vsubfp128 v0,v1,v61
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v61.f32)));
	// vspltw128 v5,v63,2
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v63.u32), 0x55));
	// vspltw128 v9,v62,2
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v62.u32), 0x55));
	// vexptefp128 v61,v61
	{
		simde__m128 x = simde_mm_load_ps(ctx.v61.f32);
		simde__m128 n = simde_mm_round_ps(x, SIMDE_MM_FROUND_TO_NEG_INF | SIMDE_MM_FROUND_NO_EXC);
		simde__m128 f = simde_mm_sub_ps(x, n);
		simde__m128 p = simde_mm_set1_ps(1.8775767e-3f);
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(8.9893397e-3f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(5.5826318e-2f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(2.4015361e-1f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(6.9315308e-1f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(1.0f));
		simde__m128i e = simde_mm_slli_epi32(simde_mm_add_epi32(simde_mm_cvttps_epi32(n), simde_mm_set1_epi32(127)), 23);
		simde_mm_store_ps(ctx.v61.f32, simde_mm_mul_ps(p, simde_mm_castsi128_ps(e)));
	}
	// vspltw128 v10,v63,3
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v63.u32), 0x0));
	// vspltw128 v11,v62,3
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v62.u32), 0x0));
	// vmaddfp v8,v0,v8,v12
	simde_mm_store_ps(ctx.v8.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v8.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// vmulfp128 v13,v0,v0
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v7,v0,v6,v7
	simde_mm_store_ps(ctx.v7.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v6.f32)), simde_mm_load_ps(ctx.v7.f32)));
	// vmulfp128 v0,v0,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v8,v13,v5,v8
	simde_mm_store_ps(ctx.v8.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v5.f32)), simde_mm_load_ps(ctx.v8.f32)));
	// vmaddfp v9,v13,v9,v7
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v7.f32)));
	// vmulfp128 v13,v13,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v10,v0,v10,v8
	simde_mm_store_ps(ctx.v10.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v8.f32)));
	// vmaddfp v0,v0,v11,v9
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v9.f32)));
	// vmaddfp v0,v13,v0,v10
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v10.f32)));
	// vor128 v63,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vrefp128 v0,v63
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_load_ps(ctx.v63.f32)));
	// vor128 v9,v63,v63
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v63.u8));
	// vor128 v10,v63,v63
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v63.u8));
	// vnmsubfp v8,v9,v0,v12
	simde_mm_store_ps(ctx.v8.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v12.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vor v13,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vmaddfp v0,v0,v8,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v8.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v12,v10,v0,v12
	simde_mm_store_ps(ctx.v12.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v12.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vcmpeqfp v9,v0,v0
	simde_mm_store_ps(ctx.v9.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v0,v0,v12,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v12,v13,v0,v9
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8))));
	// vmulfp128 v1,v61,v12
	simde_mm_store_ps(ctx.v1.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v61.f32), simde_mm_load_ps(ctx.v12.f32)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82450280) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r4,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r4.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stw r11,92(r3)
	REX_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// stw r11,96(r3)
	REX_STORE_U32(ctx.r3.u32 + 96, ctx.r11.u32);
	// stw r11,100(r3)
	REX_STORE_U32(ctx.r3.u32 + 100, ctx.r11.u32);
	// stw r11,124(r3)
	REX_STORE_U32(ctx.r3.u32 + 124, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82450B48) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240503c
	ctx.lr = 0x82450B50;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// bl 0x82450140
	ctx.lr = 0x82450B6C;
	sub_82450140(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82450B74:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82450b74
	if (!ctx.cr6.eq) goto loc_82450B74;
	// subf r11,r31,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r31.u64;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241b308
	ctx.lr = 0x82450BA0;
	sub_8241B308(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne 0x82450bb4
	if (!ctx.cr0.eq) goto loc_82450BB4;
loc_82450BA8:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82450c18
	goto loc_82450C18;
loc_82450BB4:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82405cc0
	ctx.lr = 0x82450BC4;
	sub_82405CC0(ctx, base);
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x8241b308
	ctx.lr = 0x82450BD0;
	sub_8241B308(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82450c00
	if (ctx.cr0.eq) goto loc_82450C00;
	// rlwinm r10,r27,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwzx r10,r10,r28
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r28.u32);
	// stw r9,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// stw r26,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r26.u32);
	// stw r25,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r25.u32);
	// stw r10,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r10.u32);
	// b 0x82450c04
	goto loc_82450C04;
loc_82450C00:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82450C04:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82450ba8
	if (ctx.cr6.eq) goto loc_82450BA8;
	// rlwinm r10,r27,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,0
	ctx.r3.s64 = 0;
	// stwx r11,r10,r28
	REX_STORE_U32(ctx.r10.u32 + ctx.r28.u32, ctx.r11.u32);
loc_82450C18:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x8240508c
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82458020) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82458028;
	__savegprlr_29(ctx, base);
	// std r7,48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,432
	ctx.r10.s64 = ctx.r1.s64 + 432;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// li r4,256
	ctx.r4.s64 = 256;
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824496e8
	ctx.lr = 0x82458068;
	sub_824496E8(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r6,r11,23272
	ctx.r6.s64 = ctx.r11.s64 + 23272;
	// stb r10,351(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 351, ctx.r10.u8);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x824578c0
	ctx.lr = 0x82458088;
	sub_824578C0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,24
	ctx.r3.s64 = ctx.r11.s64 + 24;
	// bl 0x8244e870
	ctx.lr = 0x82458098;
	sub_8244E870(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8246A3B0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8246A3B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,14
	ctx.cr6.Compare<i32>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x8246a3d8
	if (ctx.cr6.eq) goto loc_8246A3D8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8246a514
	goto loc_8246A514;
loc_8246A3D8:
	// lwz r11,24(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 24);
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// lwz r10,20(r27)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + 20);
	// mullw r30,r11,r10
	ctx.r30.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// rlwinm r3,r30,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8241b308
	ctx.lr = 0x8246A3F0;
	sub_8241B308(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// bne 0x8246a404
	if (!ctx.cr0.eq) goto loc_8246A404;
	// lis r31,-32761
	ctx.r31.s64 = -2147024896;
	// ori r31,r31,14
	ctx.r31.u64 = ctx.r31.u64 | 14;
	// b 0x8246a4f0
	goto loc_8246A4F0;
loc_8246A404:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8246a428
	if (ctx.cr6.eq) goto loc_8246A428;
	// addi r11,r29,-4
	ctx.r11.s64 = ctx.r29.s64 + -4;
	// li r10,-1
	ctx.r10.s64 = -1;
	// cmplwi r30,0
	ctx.cr0.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq 0x8246a428
	if (ctx.cr0.eq) goto loc_8246A428;
	// mtctr r30
	ctx.ctr.u64 = ctx.r30.u64;
loc_8246A420:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8246a420
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8246A420;
loc_8246A428:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82468440
	ctx.lr = 0x8246A43C;
	sub_82468440(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x8246a4f0
	if (ctx.cr0.lt) goto loc_8246A4F0;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwimi r5,r11,28,0,11
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFF00000) | (ctx.r5.u64 & 0xFFFFFFFF000FFFFF);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824580a8
	ctx.lr = 0x8246A46C;
	sub_824580A8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x8246a4f0
	if (ctx.cr0.lt) goto loc_8246A4F0;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8246a4c4
	if (ctx.cr6.eq) goto loc_8246A4C4;
	// mtctr r30
	ctx.ctr.u64 = ctx.r30.u64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
loc_8246A484:
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r8
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x8246a4a8
	if (!ctx.cr6.lt) goto loc_8246A4A8;
	// lwz r8,20(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// b 0x8246a4ac
	goto loc_8246A4AC;
loc_8246A4A8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8246A4AC:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8246a4bc
	if (ctx.cr6.eq) goto loc_8246A4BC;
	// lwz r11,132(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 132);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
loc_8246A4BC:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x8246a484
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8246A484;
loc_8246A4C4:
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r4,16(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 16);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r6,132(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 132);
	// bl 0x8245be30
	ctx.lr = 0x8246A4EC;
	sub_8245BE30(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_8246A4F0:
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241b3a0
	ctx.lr = 0x8246A4FC;
	sub_8241B3A0(ctx, base);
	// lwz r11,76(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 76);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8246a510
	if (ctx.cr6.eq) goto loc_8246A510;
	// lis r31,-32768
	ctx.r31.s64 = -2147483648;
	// ori r31,r31,16389
	ctx.r31.u64 = ctx.r31.u64 | 16389;
loc_8246A510:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8246A514:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82470D28) {
	REX_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x82470d40
	if (ctx.cr6.eq) goto loc_82470D40;
loc_82470D38:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82470D40:
	// cmplwi cr6,r11,10
	ctx.cr6.Compare<u32>(ctx.r11.u32, 10, ctx.xer);
	// bgt cr6,0x82470e34
	if (ctx.cr6.gt) goto loc_82470E34;
	// lis r12,-32250
	ctx.r12.s64 = -2113536000;
	// addi r12,r12,26920
	ctx.r12.s64 = ctx.r12.s64 + 26920;
	// lbzx r0,r12,r11
	ctx.r0.u64 = REX_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32185
	ctx.r12.s64 = -2109276160;
	// nop 
	// addi r12,r12,3440
	ctx.r12.s64 = ctx.r12.s64 + 3440;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctx.ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82470D70;
	case 1:
		goto loc_82470D84;
	case 2:
		goto loc_82470D70;
	case 3:
		goto loc_82470D70;
	case 4:
		goto loc_82470D70;
	case 5:
		goto loc_82470DBC;
	case 6:
		goto loc_82470DBC;
	case 7:
		goto loc_82470DBC;
	case 8:
		goto loc_82470DBC;
	case 9:
		goto loc_82470DCC;
	case 10:
		goto loc_82470DFC;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82470D70:
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
loc_82470D7C:
	// beq cr6,0x82470e34
	if (ctx.cr6.eq) goto loc_82470E34;
	// b 0x82470d38
	goto loc_82470D38;
loc_82470D84:
	// addi r10,r4,8
	ctx.r10.s64 = ctx.r4.s64 + 8;
	// addi r11,r3,8
	ctx.r11.s64 = ctx.r3.s64 + 8;
loc_82470D8C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82470db0
	if (ctx.cr0.eq) goto loc_82470DB0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82470d8c
	if (ctx.cr6.eq) goto loc_82470D8C;
loc_82470DB0:
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x82470e34
	if (ctx.cr0.eq) goto loc_82470E34;
	// b 0x82470d38
	goto loc_82470D38;
loc_82470DBC:
	// lfd f0,8(r3)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r3.u32 + 8);
	// lfd f13,8(r4)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r4.u32 + 8);
	// fcmpu cr6,f0,f13
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// b 0x82470d7c
	goto loc_82470D7C;
loc_82470DCC:
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
loc_82470DD4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82470db0
	if (ctx.cr0.eq) goto loc_82470DB0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82470dd4
	if (ctx.cr6.eq) goto loc_82470DD4;
	// b 0x82470db0
	goto loc_82470DB0;
loc_82470DFC:
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
loc_82470E04:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82470e28
	if (ctx.cr0.eq) goto loc_82470E28;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82470e04
	if (ctx.cr6.eq) goto loc_82470E04;
loc_82470E28:
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr 
	if (!ctx.cr0.eq) return;
loc_82470E34:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82475BA8) {
	REX_FUNC_PROLOGUE();
	// b 0x82475ab8
	REX_MUSTTAIL return sub_82475AB8(ctx, base);
}

DEFINE_REX_FUNC(sub_82475BB8) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82475bc8
	if (ctx.cr6.eq) goto loc_82475BC8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_82475BC8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82476228) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82476230;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82476244:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82476244
	if (!ctx.cr6.eq) goto loc_82476244;
	// subf r11,r30,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// b 0x824762a0
	goto loc_824762A0;
loc_82476264:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82476268:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82476268
	if (!ctx.cr6.eq) goto loc_82476268;
	// subf r11,r4,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r4.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x8247629c
	if (!ctx.cr6.eq) goto loc_8247629C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8240cf90
	ctx.lr = 0x82476294;
	sub_8240CF90(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x824762c4
	if (ctx.cr0.eq) goto loc_824762C4;
loc_8247629C:
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
loc_824762A0:
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82476264
	if (!ctx.cr6.eq) goto loc_82476264;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
loc_824762B8:
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_824762C4:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824762b8
	goto loc_824762B8;
}

DEFINE_REX_FUNC(sub_8247C2D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8247C2D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8247C2E8:
	// lwz r11,124(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 124);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8247c308
	if (ctx.cr6.eq) goto loc_8247C308;
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82475ce8
	ctx.lr = 0x8247C300;
	sub_82475CE8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8247c3d0
	if (ctx.cr0.lt) goto loc_8247C3D0;
loc_8247C308:
	// lwz r11,16(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// addi r28,r30,16
	ctx.r28.s64 = ctx.r30.s64 + 16;
	// stw r31,124(r30)
	REX_STORE_U32(ctx.r30.u32 + 124, ctx.r31.u32);
	// cmpwi cr6,r11,12
	ctx.cr6.Compare<i32>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x8247c39c
	if (ctx.cr6.eq) goto loc_8247C39C;
	// lbz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r30.u32 + 8);
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// blt cr6,0x8247c374
	if (ctx.cr6.lt) goto loc_8247C374;
	// beq cr6,0x8247c348
	if (ctx.cr6.eq) goto loc_8247C348;
	// cmplwi cr6,r10,3
	ctx.cr6.Compare<u32>(ctx.r10.u32, 3, ctx.xer);
	// bge cr6,0x8247c39c
	if (!ctx.cr6.lt) goto loc_8247C39C;
loc_8247C334:
	// stb r29,8(r30)
	REX_STORE_U8(ctx.r30.u32 + 8, ctx.r29.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82449410
	ctx.lr = 0x8247C344;
	sub_82449410(ctx, base);
	// b 0x8247c39c
	goto loc_8247C39C;
loc_8247C348:
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x8247c334
	if (!ctx.cr6.eq) goto loc_8247C334;
	// lbz r11,25(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 25);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8247c334
	if (!ctx.cr0.eq) goto loc_8247C334;
	// lbz r11,24(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 24);
	// cmplwi cr6,r11,46
	ctx.cr6.Compare<u32>(ctx.r11.u32, 46, ctx.xer);
	// bne cr6,0x8247c334
	if (!ctx.cr6.eq) goto loc_8247C334;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,8(r30)
	REX_STORE_U8(ctx.r30.u32 + 8, ctx.r11.u8);
	// b 0x8247c39c
	goto loc_8247C39C;
loc_8247C374:
	// cmpwi cr6,r11,9
	ctx.cr6.Compare<i32>(ctx.r11.s32, 9, ctx.xer);
	// bne cr6,0x8247c39c
	if (!ctx.cr6.eq) goto loc_8247C39C;
	// lwz r3,24(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// bl 0x82475bd0
	ctx.lr = 0x8247C384;
	sub_82475BD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8247c39c
	if (ctx.cr0.eq) goto loc_8247C39C;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82449410
	ctx.lr = 0x8247C398;
	sub_82449410(ctx, base);
	// stb r31,8(r30)
	REX_STORE_U8(ctx.r30.u32 + 8, ctx.r31.u8);
loc_8247C39C:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,13
	ctx.cr6.Compare<u32>(ctx.r11.u32, 13, ctx.xer);
	// bgt cr6,0x8247c558
	if (ctx.cr6.gt) goto loc_8247C558;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// addi r12,r12,-27408
	ctx.r12.s64 = ctx.r12.s64 + -27408;
	// lbzx r0,r12,r11
	ctx.r0.u64 = REX_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32184
	ctx.r12.s64 = -2109210624;
	// nop 
	// addi r12,r12,-15640
	ctx.r12.s64 = ctx.r12.s64 + -15640;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctx.ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8247C558;
	case 1:
		goto loc_8247C3E0;
	case 2:
		goto loc_8247C3F4;
	case 3:
		goto loc_8247C3F4;
	case 4:
		goto loc_8247C3F4;
	case 5:
		goto loc_8247C3FC;
	case 6:
		goto loc_8247C3FC;
	case 7:
		goto loc_8247C3FC;
	case 8:
		goto loc_8247C3FC;
	case 9:
		goto loc_8247C404;
	case 10:
		goto loc_8247C558;
	case 11:
		goto loc_8247C558;
	case 12:
		goto loc_8247C2E8;
	case 13:
		goto loc_8247C3D8;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8247C3D0:
	// stw r31,52(r30)
	REX_STORE_U32(ctx.r30.u32 + 52, ctx.r31.u32);
	// stw r31,56(r30)
	REX_STORE_U32(ctx.r30.u32 + 56, ctx.r31.u32);
loc_8247C3D8:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x8247c55c
	goto loc_8247C55C;
loc_8247C3E0:
	// lbz r11,25(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 25);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8247c558
	if (!ctx.cr0.eq) goto loc_8247C558;
	// lbz r3,24(r30)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r30.u32 + 24);
	// b 0x8247c55c
	goto loc_8247C55C;
loc_8247C3F4:
	// li r3,278
	ctx.r3.s64 = 278;
	// b 0x8247c55c
	goto loc_8247C55C;
loc_8247C3FC:
	// li r3,279
	ctx.r3.s64 = 279;
	// b 0x8247c55c
	goto loc_8247C55C;
loc_8247C404:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lwz r8,24(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// addi r10,r11,21652
	ctx.r10.s64 = ctx.r11.s64 + 21652;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_8247C414:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// beq 0x8247c438
	if (ctx.cr0.eq) goto loc_8247C438;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8247c414
	if (ctx.cr6.eq) goto loc_8247C414;
loc_8247C438:
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x8247c448
	if (!ctx.cr0.eq) goto loc_8247C448;
	// li r3,257
	ctx.r3.s64 = 257;
	// b 0x8247c55c
	goto loc_8247C55C;
loc_8247C448:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// addi r10,r10,-17216
	ctx.r10.s64 = ctx.r10.s64 + -17216;
loc_8247C454:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// beq 0x8247c478
	if (ctx.cr0.eq) goto loc_8247C478;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8247c454
	if (ctx.cr6.eq) goto loc_8247C454;
loc_8247C478:
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x8247c488
	if (!ctx.cr0.eq) goto loc_8247C488;
	// li r3,281
	ctx.r3.s64 = 281;
	// b 0x8247c55c
	goto loc_8247C55C;
loc_8247C488:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// addi r10,r10,-14312
	ctx.r10.s64 = ctx.r10.s64 + -14312;
loc_8247C494:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// beq 0x8247c4b8
	if (ctx.cr0.eq) goto loc_8247C4B8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8247c494
	if (ctx.cr6.eq) goto loc_8247C494;
loc_8247C4B8:
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x8247c4c8
	if (!ctx.cr0.eq) goto loc_8247C4C8;
	// li r3,282
	ctx.r3.s64 = 282;
	// b 0x8247c55c
	goto loc_8247C55C;
loc_8247C4C8:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// addi r10,r10,-20780
	ctx.r10.s64 = ctx.r10.s64 + -20780;
loc_8247C4D4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// beq 0x8247c4f8
	if (ctx.cr0.eq) goto loc_8247C4F8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8247c4d4
	if (ctx.cr6.eq) goto loc_8247C4D4;
loc_8247C4F8:
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x8247c508
	if (!ctx.cr0.eq) goto loc_8247C508;
	// li r3,283
	ctx.r3.s64 = 283;
	// b 0x8247c55c
	goto loc_8247C55C;
loc_8247C508:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// addi r10,r10,-24512
	ctx.r10.s64 = ctx.r10.s64 + -24512;
loc_8247C514:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8247c538
	if (ctx.cr0.eq) goto loc_8247C538;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8247c514
	if (ctx.cr6.eq) goto loc_8247C514;
loc_8247C538:
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne 0x8247c550
	if (!ctx.cr0.eq) goto loc_8247C550;
	// bl 0x8247a2f8
	ctx.lr = 0x8247C54C;
	sub_8247A2F8(ctx, base);
	// b 0x8247c55c
	goto loc_8247C55C;
loc_8247C550:
	// bl 0x824780b8
	ctx.lr = 0x8247C554;
	sub_824780B8(ctx, base);
	// b 0x8247c55c
	goto loc_8247C55C;
loc_8247C558:
	// li r3,280
	ctx.r3.s64 = 280;
loc_8247C55C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824905D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240503c
	ctx.lr = 0x824905D8;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,260(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r25,0
	ctx.r25.s64 = 0;
	// stw r11,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// li r29,1
	ctx.r29.s64 = 1;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r25,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r25,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r25.u32);
	// lwz r9,0(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// stw r29,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r29.u32);
	// clrlwi r11,r9,12
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFFF;
	// stw r10,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x82490624
	if (ctx.cr6.eq) goto loc_82490624;
loc_8249061C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82490840
	goto loc_82490840;
loc_82490624:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// stw r29,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r30,r11,-5888
	ctx.r30.s64 = ctx.r11.s64 + -5888;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r5,r30,-288
	ctx.r5.s64 = ctx.r30.s64 + -288;
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248b4e0
	ctx.lr = 0x82490650;
	sub_8248B4E0(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.Compare<i32>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x824906e0
	if (!ctx.cr6.eq) goto loc_824906E0;
	// addi r5,r30,-192
	ctx.r5.s64 = ctx.r30.s64 + -192;
	// lwz r4,260(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r29,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248b4e0
	ctx.lr = 0x82490680;
	sub_8248B4E0(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.Compare<i32>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x824906e0
	if (!ctx.cr6.eq) goto loc_824906E0;
	// addi r5,r30,-96
	ctx.r5.s64 = ctx.r30.s64 + -96;
	// lwz r4,260(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r29,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248b4e0
	ctx.lr = 0x824906B0;
	sub_8248B4E0(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.Compare<i32>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x824906e0
	if (!ctx.cr6.eq) goto loc_824906E0;
	// stw r29,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r4,260(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248b4e0
	ctx.lr = 0x824906E0;
	sub_8248B4E0(ctx, base);
loc_824906E0:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82490840
	if (!ctx.cr6.eq) goto loc_82490840;
	// lwz r11,260(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lwz r7,16(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lfd f0,-14224(r9)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r9.u32 + -14224);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82490708:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r6,4(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r6,r7
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// lwz r6,4(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// rlwinm. r6,r6,0,23,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x8249061c
	if (ctx.cr0.eq) goto loc_8249061C;
	// lfd f13,32(r9)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r9.u32 + 32);
	// fcmpu cr6,f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x8249061c
	if (!ctx.cr6.eq) goto loc_8249061C;
	// lwz r9,8(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// cmpwi cr6,r9,-1
	ctx.cr6.Compare<i32>(ctx.r9.s32, -1, ctx.xer);
	// bne cr6,0x8249061c
	if (!ctx.cr6.eq) goto loc_8249061C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r8,1
	ctx.cr6.Compare<u32>(ctx.r8.u32, 1, ctx.xer);
	// blt cr6,0x82490708
	if (ctx.cr6.lt) goto loc_82490708;
	// lwz r11,224(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 224);
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r10,-1
	ctx.cr6.Compare<i32>(ctx.r10.s32, -1, ctx.xer);
	// bne cr6,0x8249078c
	if (!ctx.cr6.eq) goto loc_8249078C;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm. r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8249078c
	if (ctx.cr0.eq) goto loc_8249078C;
	// mr r26,r29
	ctx.r26.u64 = ctx.r29.u64;
loc_8249078C:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lfd f31,29968(r11)
	ctx.f31.u64 = REX_LOAD_U64(ctx.r11.u32 + 29968);
loc_82490798:
	// addi r11,r1,224
	ctx.r11.s64 = ctx.r1.s64 + 224;
	// lwz r10,260(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,-16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + -16);
	// lwz r27,0(r11)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r27,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r10,r29
	REX_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r9.u32);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwzx r30,r11,r10
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lfd f1,32(r30)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r30.u32 + 32);
	// lwz r6,16(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r5,12(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x824a4968
	ctx.lr = 0x824907D8;
	sub_824A4968(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x8249085c
	if (ctx.cr6.eq) goto loc_8249085C;
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwzx r30,r10,r11
	ctx.r30.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824a42e8
	ctx.lr = 0x824907FC;
	sub_824A42E8(ctx, base);
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// bne cr6,0x8249084c
	if (!ctx.cr6.eq) goto loc_8249084C;
	// lwz r11,56(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 56);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x82490814
	if (!ctx.cr6.eq) goto loc_82490814;
	// stw r27,56(r30)
	REX_STORE_U32(ctx.r30.u32 + 56, ctx.r27.u32);
loc_82490814:
	// lwz r11,60(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 60);
	// xoris r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 ^ 524288;
	// stw r11,60(r30)
	REX_STORE_U32(ctx.r30.u32 + 60, ctx.r11.u32);
loc_82490820:
	// lwz r11,260(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplwi cr6,r29,4
	ctx.cr6.Compare<u32>(ctx.r29.u32, 4, ctx.xer);
	// stw r28,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// blt cr6,0x82490798
	if (ctx.cr6.lt) goto loc_82490798;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_82490840:
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// lfd f31,-72(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x8240508c
	__restgprlr_25(ctx, base);
	return;
loc_8249084C:
	// lfd f0,32(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 32);
	// fmul f0,f0,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f0.f64 * ctx.f31.f64;
	// stfd f0,32(r30)
	REX_STORE_U64(ctx.r30.u32 + 32, ctx.f0.u64);
	// b 0x82490820
	goto loc_82490820;
loc_8249085C:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82490840
	goto loc_82490840;
}

DEFINE_REX_FUNC(sub_824A0938) {
	REX_FUNC_PROLOGUE();
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// b 0x824a0078
	REX_MUSTTAIL return sub_824A0078(ctx, base);
}

DEFINE_REX_FUNC(sub_824A0978) {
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
	// lwz r11,260(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r11,r11,12
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFFF;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x824a0a7c
	if (ctx.cr6.eq) goto loc_824A0A7C;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// beq cr6,0x824a0a74
	if (ctx.cr6.eq) goto loc_824A0A74;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// beq cr6,0x824a0a6c
	if (ctx.cr6.eq) goto loc_824A0A6C;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r4,256(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 256);
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lwz r11,340(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 340);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824A09D8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824a0a8c
	if (ctx.cr0.lt) goto loc_824A0A8C;
	// lwz r11,260(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 260);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r31,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r31,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// stw r31,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// lwz r7,8(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r8,r7,8
	ctx.r8.s64 = ctx.r7.s64 + 8;
	// bl 0x8249da40
	ctx.lr = 0x824A0A1C;
	sub_8249DA40(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824a0a8c
	if (ctx.cr0.lt) goto loc_824A0A8C;
	// lwz r11,260(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 260);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r31,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// stw r31,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// stw r31,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r31,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r6,12(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r5,16(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x8249da40
	ctx.lr = 0x824A0A5C;
	sub_8249DA40(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824a0a8c
	if (ctx.cr0.lt) goto loc_824A0A8C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824a0a8c
	goto loc_824A0A8C;
loc_824A0A6C:
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x824a0a80
	goto loc_824A0A80;
loc_824A0A74:
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x824a0a80
	goto loc_824A0A80;
loc_824A0A7C:
	// li r4,5
	ctx.r4.s64 = 5;
loc_824A0A80:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824a0078
	ctx.lr = 0x824A0A8C;
	sub_824A0078(ctx, base);
loc_824A0A8C:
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

DEFINE_REX_FUNC(sub_824A5770) {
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
	// bl 0x824a4500
	ctx.lr = 0x824A5790;
	sub_824A4500(ctx, base);
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// stw r30,224(r31)
	REX_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r9,1852
	ctx.r9.s64 = ctx.r9.s64 + 1852;
	// stw r11,116(r31)
	REX_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// stw r10,192(r31)
	REX_STORE_U32(ctx.r31.u32 + 192, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r10,196(r31)
	REX_STORE_U32(ctx.r31.u32 + 196, ctx.r10.u32);
	// stw r10,200(r31)
	REX_STORE_U32(ctx.r31.u32 + 200, ctx.r10.u32);
	// stw r10,204(r31)
	REX_STORE_U32(ctx.r31.u32 + 204, ctx.r10.u32);
	// stw r10,208(r31)
	REX_STORE_U32(ctx.r31.u32 + 208, ctx.r10.u32);
	// stw r10,228(r31)
	REX_STORE_U32(ctx.r31.u32 + 228, ctx.r10.u32);
	// stw r10,216(r31)
	REX_STORE_U32(ctx.r31.u32 + 216, ctx.r10.u32);
	// stw r10,220(r31)
	REX_STORE_U32(ctx.r31.u32 + 220, ctx.r10.u32);
	// stw r11,120(r31)
	REX_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// stw r11,124(r31)
	REX_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// stw r11,128(r31)
	REX_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// stw r11,132(r31)
	REX_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
	// stw r11,136(r31)
	REX_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// stw r11,140(r31)
	REX_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// stw r11,144(r31)
	REX_STORE_U32(ctx.r31.u32 + 144, ctx.r11.u32);
	// stw r11,148(r31)
	REX_STORE_U32(ctx.r31.u32 + 148, ctx.r11.u32);
	// stw r11,152(r31)
	REX_STORE_U32(ctx.r31.u32 + 152, ctx.r11.u32);
	// stw r11,156(r31)
	REX_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r11,160(r31)
	REX_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// stw r11,168(r31)
	REX_STORE_U32(ctx.r31.u32 + 168, ctx.r11.u32);
	// stw r11,172(r31)
	REX_STORE_U32(ctx.r31.u32 + 172, ctx.r11.u32);
	// stw r11,176(r31)
	REX_STORE_U32(ctx.r31.u32 + 176, ctx.r11.u32);
	// stw r11,180(r31)
	REX_STORE_U32(ctx.r31.u32 + 180, ctx.r11.u32);
	// stw r11,184(r31)
	REX_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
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

DEFINE_REX_FUNC(sub_824AC078) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405014
	ctx.lr = 0x824AC080;
	__savegprlr_15(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r18,12(r4)
	ctx.r18.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// divwu r15,r11,r18
	ctx.r15.u64 = static_cast<u32>(ctx.r18.u32 ? ctx.r11.u32 / ctx.r18.u32 : 0);
	// twllei r18,0
	if (ctx.r18.s32 == 0 || ctx.r18.u32 < 0u) ppc_trap(ctx, base, 0);
	// bl 0x824a36f8
	ctx.lr = 0x824AC0A4;
	sub_824A36F8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// beq 0x824ac160
	if (ctx.cr0.eq) goto loc_824AC160;
	// li r29,0
	ctx.r29.s64 = 0;
	// beq cr6,0x824ac5c8
	if (ctx.cr6.eq) goto loc_824AC5C8;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r17,-1
	ctx.r17.s64 = -1;
loc_824AC0C0:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// rlwimi r4,r11,0,12,31
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFF) | (ctx.r4.u64 & 0xFFFFFFFFFFF00000);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824a4a08
	ctx.lr = 0x824AC0DC;
	sub_824A4A08(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x824ac36c
	if (ctx.cr6.eq) goto loc_824AC36C;
	// lwz r11,24(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 24);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzx r30,r10,r11
	ctx.r30.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824a3630
	ctx.lr = 0x824AC0FC;
	sub_824A3630(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r15,0
	ctx.cr6.Compare<u32>(ctx.r15.u32, 0, ctx.xer);
	// beq cr6,0x824ac13c
	if (ctx.cr6.eq) goto loc_824AC13C;
	// mtctr r15
	ctx.ctr.u64 = ctx.r15.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_824AC110:
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mullw r9,r11,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// lwz r7,8(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// add r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 + ctx.r29.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r8
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stwx r9,r10,r7
	REX_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x824ac110
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824AC110;
loc_824AC13C:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// cmplw cr6,r29,r18
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r18.u32, ctx.xer);
	// lwzx r11,r11,r28
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// blt cr6,0x824ac0c0
	if (ctx.cr6.lt) goto loc_824AC0C0;
	// b 0x824ac5c8
	goto loc_824AC5C8;
loc_824AC160:
	// mr r16,r18
	ctx.r16.u64 = ctx.r18.u64;
	// li r17,-1
	ctx.r17.s64 = -1;
	// li r26,0
	ctx.r26.s64 = 0;
	// beq cr6,0x824ac2fc
	if (ctx.cr6.eq) goto loc_824AC2FC;
	// li r27,0
	ctx.r27.s64 = 0;
loc_824AC174:
	// lwz r29,16(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwzx r11,r29,r27
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r27.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824ac2ec
	if (ctx.cr6.eq) goto loc_824AC2EC;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,20(r22)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + 20);
	// lwz r9,16(r22)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r22.u32 + 16);
	// lwzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824ac2ec
	if (ctx.cr0.eq) goto loc_824AC2EC;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplw cr6,r26,r18
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r18.u32, ctx.xer);
	// bge cr6,0x824ac1f8
	if (!ctx.cr6.lt) goto loc_824AC1F8;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// subf r6,r26,r18
	ctx.r6.u64 = ctx.r18.u64 - ctx.r26.u64;
loc_824AC1C0:
	// lwzx r11,r29,r7
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r7.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824ac1ec
	if (ctx.cr6.eq) goto loc_824AC1EC;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwzx r5,r11,r7
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// lwzx r4,r11,r27
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// bl 0x824a6720
	ctx.lr = 0x824AC1E0;
	sub_824A6720(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x824ac1ec
	if (ctx.cr0.eq) goto loc_824AC1EC;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_824AC1EC:
	// addic. r6,r6,-1
	ctx.xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// bne 0x824ac1c0
	if (!ctx.cr0.eq) goto loc_824AC1C0;
loc_824AC1F8:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// rlwimi r4,r30,0,12,31
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFF) | (ctx.r4.u64 & 0xFFFFFFFFFFF00000);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824a4a08
	ctx.lr = 0x824AC210;
	sub_824A4A08(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x824ac36c
	if (ctx.cr6.eq) goto loc_824AC36C;
	// lwz r11,24(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 24);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzx r30,r10,r11
	ctx.r30.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824a3630
	ctx.lr = 0x824AC230;
	sub_824A3630(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// cmplw cr6,r26,r18
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r18.u32, ctx.xer);
	// lwzx r4,r11,r27
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// bge cr6,0x824ac2ec
	if (!ctx.cr6.lt) goto loc_824AC2EC;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// li r28,0
	ctx.r28.s64 = 0;
loc_824AC250:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwzx r5,r11,r6
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// cmpwi cr6,r5,-1
	ctx.cr6.Compare<i32>(ctx.r5.s32, -1, ctx.xer);
	// beq cr6,0x824ac2dc
	if (ctx.cr6.eq) goto loc_824AC2DC;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824a6720
	ctx.lr = 0x824AC268;
	sub_824A6720(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x824ac2dc
	if (ctx.cr0.eq) goto loc_824AC2DC;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r15,0
	ctx.cr6.Compare<u32>(ctx.r15.u32, 0, ctx.xer);
	// beq cr6,0x824ac2b8
	if (ctx.cr6.eq) goto loc_824AC2B8;
	// mtctr r15
	ctx.ctr.u64 = ctx.r15.u64;
loc_824AC280:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// mullw r10,r11,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r5,8(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// add r3,r10,r29
	ctx.r3.u64 = ctx.r10.u64 + ctx.r29.u64;
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r9,r3,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r8
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stwx r9,r10,r5
	REX_STORE_U32(ctx.r10.u32 + ctx.r5.u32, ctx.r9.u32);
	// bdnz 0x824ac280
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824AC280;
loc_824AC2B8:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// addi r16,r16,-1
	ctx.r16.s64 = ctx.r16.s64 + -1;
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// stwx r11,r10,r28
	REX_STORE_U32(ctx.r10.u32 + ctx.r28.u32, ctx.r11.u32);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// stwx r17,r11,r6
	REX_STORE_U32(ctx.r11.u32 + ctx.r6.u32, ctx.r17.u32);
loc_824AC2DC:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// cmplw cr6,r29,r18
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r18.u32, ctx.xer);
	// blt cr6,0x824ac250
	if (ctx.cr6.lt) goto loc_824AC250;
loc_824AC2EC:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmplw cr6,r26,r18
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r18.u32, ctx.xer);
	// blt cr6,0x824ac174
	if (ctx.cr6.lt) goto loc_824AC174;
loc_824AC2FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824a39e8
	ctx.lr = 0x824AC304;
	sub_824A39E8(ctx, base);
	// mr. r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// li r20,1
	ctx.r20.s64 = 1;
	// li r19,1
	ctx.r19.s64 = 1;
	// bne 0x824ac5c0
	if (!ctx.cr0.eq) goto loc_824AC5C0;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// beq cr6,0x824ac5c0
	if (ctx.cr6.eq) goto loc_824AC5C0;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
loc_824AC324:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,-1
	ctx.cr6.Compare<i32>(ctx.r9.s32, -1, ctx.xer);
	// beq cr6,0x824ac358
	if (ctx.cr6.eq) goto loc_824AC358;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,20(r22)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r22.u32 + 20);
	// lwz r7,16(r22)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r22.u32 + 16);
	// lwzx r9,r9,r8
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// lwz r9,4(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r7
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// lwz r9,4(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm. r9,r9,0,19,19
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1000;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x824ac378
	if (!ctx.cr0.eq) goto loc_824AC378;
loc_824AC358:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r10,r18
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r18.u32, ctx.xer);
	// blt cr6,0x824ac324
	if (ctx.cr6.lt) goto loc_824AC324;
	// b 0x824ac5c0
	goto loc_824AC5C0;
loc_824AC36C:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x824ac5cc
	goto loc_824AC5CC;
loc_824AC378:
	// li r21,1
	ctx.r21.s64 = 1;
	// b 0x824ac5c0
	goto loc_824AC5C0;
loc_824AC380:
	// cmplwi cr6,r16,4
	ctx.cr6.Compare<u32>(ctx.r16.u32, 4, ctx.xer);
	// bgt cr6,0x824ac398
	if (ctx.cr6.gt) goto loc_824AC398;
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// bne cr6,0x824ac398
	if (!ctx.cr6.eq) goto loc_824AC398;
	// li r20,0
	ctx.r20.s64 = 0;
	// li r19,0
	ctx.r19.s64 = 0;
loc_824AC398:
	// li r25,0
	ctx.r25.s64 = 0;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// beq cr6,0x824ac5c8
	if (ctx.cr6.eq) goto loc_824AC5C8;
	// lwz r24,16(r31)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// li r26,0
	ctx.r26.s64 = 0;
loc_824AC3B4:
	// lwzx r11,r24,r26
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + ctx.r26.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824ac468
	if (ctx.cr6.eq) goto loc_824AC468;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
loc_824AC3CC:
	// cmplwi cr6,r28,4
	ctx.cr6.Compare<u32>(ctx.r28.u32, 4, ctx.xer);
	// bge cr6,0x824ac458
	if (!ctx.cr6.lt) goto loc_824AC458;
	// lwzx r11,r24,r30
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824ac448
	if (ctx.cr6.eq) goto loc_824AC448;
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// beq cr6,0x824ac420
	if (ctx.cr6.eq) goto loc_824AC420;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwzx r11,r10,r30
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// lwzx r10,r10,r26
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824ac420
	if (ctx.cr6.eq) goto loc_824AC420;
	// lwz r9,20(r22)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r22.u32 + 20);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r11,64(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r10,64(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 64);
	// and. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824ac448
	if (ctx.cr0.eq) goto loc_824AC448;
loc_824AC420:
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// beq cr6,0x824ac444
	if (ctx.cr6.eq) goto loc_824AC444;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824abfa8
	ctx.lr = 0x824AC43C;
	sub_824ABFA8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x824ac448
	if (!ctx.cr0.eq) goto loc_824AC448;
loc_824AC444:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_824AC448:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r29,r18
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r18.u32, ctx.xer);
	// blt cr6,0x824ac3cc
	if (ctx.cr6.lt) goto loc_824AC3CC;
loc_824AC458:
	// cmplw cr6,r25,r28
	ctx.cr6.Compare<u32>(ctx.r25.u32, ctx.r28.u32, ctx.xer);
	// bge cr6,0x824ac468
	if (!ctx.cr6.lt) goto loc_824AC468;
	// mr r25,r28
	ctx.r25.u64 = ctx.r28.u64;
	// mr r23,r27
	ctx.r23.u64 = ctx.r27.u64;
loc_824AC468:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmplw cr6,r27,r18
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r18.u32, ctx.xer);
	// blt cr6,0x824ac3b4
	if (ctx.cr6.lt) goto loc_824AC3B4;
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x824ac5c8
	if (ctx.cr6.eq) goto loc_824AC5C8;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// rlwimi r4,r25,0,12,31
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0xFFFFF) | (ctx.r4.u64 & 0xFFFFFFFFFFF00000);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824a4a08
	ctx.lr = 0x824AC498;
	sub_824A4A08(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x824ac36c
	if (ctx.cr6.eq) goto loc_824AC36C;
	// lwz r11,24(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 24);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzx r30,r10,r11
	ctx.r30.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824a3630
	ctx.lr = 0x824AC4B8;
	sub_824A3630(ctx, base);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r11,r23,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 2) & 0xFFFFFFFC;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwzx r25,r11,r10
	ctx.r25.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_824AC4D4:
	// cmplwi cr6,r26,16
	ctx.cr6.Compare<u32>(ctx.r26.u32, 16, ctx.xer);
	// bge cr6,0x824ac5c0
	if (!ctx.cr6.lt) goto loc_824AC5C0;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824ac5b0
	if (ctx.cr6.eq) goto loc_824AC5B0;
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// beq cr6,0x824ac520
	if (ctx.cr6.eq) goto loc_824AC520;
	// cmplw cr6,r25,r11
	ctx.cr6.Compare<u32>(ctx.r25.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824ac520
	if (ctx.cr6.eq) goto loc_824AC520;
	// lwz r10,20(r22)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + 20);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r25,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r11,64(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r10,64(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 64);
	// and. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824ac5b0
	if (ctx.cr0.eq) goto loc_824AC5B0;
loc_824AC520:
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// beq cr6,0x824ac544
	if (ctx.cr6.eq) goto loc_824AC544;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x824abfa8
	ctx.lr = 0x824AC53C;
	sub_824ABFA8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x824ac5b0
	if (!ctx.cr0.eq) goto loc_824AC5B0;
loc_824AC544:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r15,0
	ctx.cr6.Compare<u32>(ctx.r15.u32, 0, ctx.xer);
	// beq cr6,0x824ac58c
	if (ctx.cr6.eq) goto loc_824AC58C;
	// mtctr r15
	ctx.ctr.u64 = ctx.r15.u64;
loc_824AC554:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// mullw r10,r11,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r7,8(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// add r6,r10,r27
	ctx.r6.u64 = ctx.r10.u64 + ctx.r27.u64;
	// mullw r10,r9,r11
	ctx.r10.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r11.s32);
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r8
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stwx r9,r10,r7
	REX_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u32);
	// bdnz 0x824ac554
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824AC554;
loc_824AC58C:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// addi r16,r16,-1
	ctx.r16.s64 = ctx.r16.s64 + -1;
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// lwzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// stwx r11,r10,r26
	REX_STORE_U32(ctx.r10.u32 + ctx.r26.u32, ctx.r11.u32);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// stwx r17,r11,r29
	REX_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r17.u32);
loc_824AC5B0:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplw cr6,r27,r18
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r18.u32, ctx.xer);
	// blt cr6,0x824ac4d4
	if (ctx.cr6.lt) goto loc_824AC4D4;
loc_824AC5C0:
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// bne cr6,0x824ac380
	if (!ctx.cr6.eq) goto loc_824AC380;
loc_824AC5C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824AC5CC:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824E1788) {
	REX_FUNC_PROLOGUE();
	// lbz r10,111(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 111);
	// lbz r11,110(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 110);
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x824e17b0
	if (!ctx.cr6.eq) goto loc_824E17B0;
	// lwz r10,40(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x824e17d8
	if (ctx.cr6.lt) goto loc_824E17D8;
loc_824E17A4:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// blr 
	return;
loc_824E17B0:
	// cmplwi cr6,r10,3
	ctx.cr6.Compare<u32>(ctx.r10.u32, 3, ctx.xer);
	// bne cr6,0x824e17cc
	if (!ctx.cr6.eq) goto loc_824E17CC;
	// lwz r10,60(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x824e17a4
	if (!ctx.cr6.lt) goto loc_824E17A4;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x824e17d8
	goto loc_824E17D8;
loc_824E17CC:
	// cmplwi cr6,r10,5
	ctx.cr6.Compare<u32>(ctx.r10.u32, 5, ctx.xer);
	// bne cr6,0x824e17a4
	if (!ctx.cr6.eq) goto loc_824E17A4;
	// li r11,12
	ctx.r11.s64 = 12;
loc_824E17D8:
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824E41E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405038
	ctx.lr = 0x824E41E8;
	__savegprlr_24(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,76(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r24,r25
	ctx.r24.u64 = ctx.r25.u64;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// beq cr6,0x824e4210
	if (ctx.cr6.eq) goto loc_824E4210;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x824e44d0
	goto loc_824E44D0;
loc_824E4210:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// std r25,0(r9)
	REX_STORE_U64(ctx.r9.u32 + 0, ctx.r25.u64);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// std r25,0(r8)
	REX_STORE_U64(ctx.r8.u32 + 0, ctx.r25.u64);
	// addi r6,r10,-4
	ctx.r6.s64 = ctx.r10.s64 + -4;
	// std r25,8(r9)
	REX_STORE_U64(ctx.r9.u32 + 8, ctx.r25.u64);
	// std r25,8(r8)
	REX_STORE_U64(ctx.r8.u32 + 8, ctx.r25.u64);
	// lis r4,29200
	ctx.r4.s64 = 1913651200;
loc_824E4240:
	// lwz r10,564(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 564);
	// lwzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x824e42d8
	if (ctx.cr6.eq) goto loc_824E42D8;
	// rotlwi r7,r9,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x824e42d8
	if (ctx.cr6.eq) goto loc_824E42D8;
	// lwzx r8,r11,r10
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r8,0(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r3,r8,0,0,11
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r3,r4
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x824e42c8
	if (ctx.cr6.eq) goto loc_824E42C8;
	// rlwinm r3,r9,0,0,11
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFF00000;
	// lis r31,4352
	ctx.r31.s64 = 285212672;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// cmplw cr6,r3,r31
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r31.u32, ctx.xer);
	// beq cr6,0x824e428c
	if (ctx.cr6.eq) goto loc_824E428C;
	// clrlwi r9,r8,12
	ctx.r9.u64 = ctx.r8.u32 & 0xFFFFF;
loc_824E428C:
	// lwz r8,8(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,20(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// lwz r3,136(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 136);
	// lwzx r9,r8,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r7
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// lwz r9,4(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// cmplw cr6,r9,r3
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// lwzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stwx r25,r11,r10
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r25.u32);
	// bne cr6,0x824e42d0
	if (!ctx.cr6.eq) goto loc_824E42D0;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// stwu r9,4(r6)
	ea = 4 + ctx.r6.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r6.u32 = ea;
	// b 0x824e42d8
	goto loc_824E42D8;
loc_824E42C8:
	// lwzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stwx r25,r11,r10
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r25.u32);
loc_824E42D0:
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// stwx r9,r11,r8
	REX_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r9.u32);
loc_824E42D8:
	// lwz r10,76(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r5,r10
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x824e4240
	if (ctx.cr6.lt) goto loc_824E4240;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x824e435c
	if (!ctx.cr6.gt) goto loc_824E435C;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824E4300:
	// lwz r10,560(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 560);
	// lwzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x824e4348
	if (ctx.cr6.eq) goto loc_824E4348;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r9,0(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x824e4348
	if (ctx.cr6.eq) goto loc_824E4348;
	// rlwinm r9,r9,0,0,11
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r9,r4
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x824e4348
	if (ctx.cr6.eq) goto loc_824E4348;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lwzx r7,r11,r9
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x824e44d8
	if (!ctx.cr6.eq) goto loc_824E44D8;
	// lwzx r7,r11,r10
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stwx r25,r11,r10
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r25.u32);
	// stwx r7,r11,r9
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r7.u32);
loc_824E4348:
	// lwz r10,76(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r8,r10
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x824e4300
	if (ctx.cr6.lt) goto loc_824E4300;
loc_824E435C:
	// lhz r11,202(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 202);
	// cmplwi cr6,r11,257
	ctx.cr6.Compare<u32>(ctx.r11.u32, 257, ctx.xer);
	// ble cr6,0x824e4388
	if (!ctx.cr6.gt) goto loc_824E4388;
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824e02a0
	ctx.lr = 0x824E4380;
	sub_824E02A0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824e44a8
	if (ctx.cr0.lt) goto loc_824E44A8;
loc_824E4388:
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824e02a0
	ctx.lr = 0x824E43A0;
	sub_824E02A0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824e44a8
	if (ctx.cr0.lt) goto loc_824E44A8;
	// li r7,3
	ctx.r7.s64 = 3;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824e02a0
	ctx.lr = 0x824E43C0;
	sub_824E02A0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824e44a8
	if (ctx.cr0.lt) goto loc_824E44A8;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824dfcb0
	ctx.lr = 0x824E43DC;
	sub_824DFCB0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824e44a8
	if (ctx.cr0.lt) goto loc_824E44A8;
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
	// ori r27,r10,16389
	ctx.r27.u64 = ctx.r10.u64 | 16389;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x824e4448
	if (!ctx.cr6.gt) goto loc_824E4448;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r26,r1,96
	ctx.r26.s64 = ctx.r1.s64 + 96;
	// addi r29,r11,-26248
	ctx.r29.s64 = ctx.r11.s64 + -26248;
loc_824E4408:
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824e4434
	if (ctx.cr6.eq) goto loc_824E4434;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lbz r7,203(r30)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r30.u32 + 203);
	// li r5,4523
	ctx.r5.s64 = 4523;
	// lwz r4,60(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// bl 0x824b5d20
	ctx.lr = 0x824E4430;
	sub_824B5D20(ctx, base);
	// li r24,1
	ctx.r24.s64 = 1;
loc_824E4434:
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmplw cr6,r28,r11
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x824e4408
	if (ctx.cr6.lt) goto loc_824E4408;
loc_824E4448:
	// cmpw cr6,r31,r27
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r27.s32, ctx.xer);
	// beq cr6,0x824e44a0
	if (ctx.cr6.eq) goto loc_824E44A0;
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x824e4488
	if (!ctx.cr6.gt) goto loc_824E4488;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824E4464:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lwz r8,564(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 564);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwzx r9,r11,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// stwx r9,r11,r8
	REX_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r9.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r9,76(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x824e4464
	if (ctx.cr6.lt) goto loc_824E4464;
loc_824E4488:
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// lwz r3,560(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 560);
	// bl 0x8241b3a0
	ctx.lr = 0x824E4494;
	sub_8241B3A0(ctx, base);
	// stw r25,560(r30)
	REX_STORE_U32(ctx.r30.u32 + 560, ctx.r25.u32);
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// stw r25,548(r30)
	REX_STORE_U32(ctx.r30.u32 + 548, ctx.r25.u32);
loc_824E44A0:
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bge cr6,0x824e44cc
	if (!ctx.cr6.lt) goto loc_824E44CC;
loc_824E44A8:
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// bne cr6,0x824e44cc
	if (!ctx.cr6.eq) goto loc_824E44CC;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lbz r7,203(r30)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r30.u32 + 203);
	// li r5,4523
	ctx.r5.s64 = 4523;
	// addi r6,r11,-26376
	ctx.r6.s64 = ctx.r11.s64 + -26376;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824b5d20
	ctx.lr = 0x824E44CC;
	sub_824B5D20(ctx, base);
loc_824E44CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_824E44D0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
loc_824E44D8:
	// lis r31,-32768
	ctx.r31.s64 = -2147483648;
	// ori r31,r31,16389
	ctx.r31.u64 = ctx.r31.u64 | 16389;
	// b 0x824e44a8
	goto loc_824E44A8;
}

DEFINE_REX_FUNC(sub_824F1230) {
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
	// bl 0x824ff340
	ctx.lr = 0x824F1250;
	sub_824FF340(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824f1294
	if (ctx.cr0.eq) goto loc_824F1294;
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824f1280
	if (ctx.cr6.eq) goto loc_824F1280;
	// stw r3,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r3.u32);
	// b 0x824f1284
	goto loc_824F1284;
loc_824F1280:
	// stw r3,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
loc_824F1284:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
loc_824F1294:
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

DEFINE_REX_FUNC(sub_824F3768) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// addi r11,r3,8
	ctx.r11.s64 = ctx.r3.s64 + 8;
loc_824F3784:
	// mfmsr r9
	ctx.r9.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8002) | (ctx.msr & ~0x8002);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r10,0,r11
	ea = ctx.r11.u32;
	ctx.reserved.u32 = *(u32*)REX_RAW_ADDR(ea);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r11
	ea = ctx.r11.u32;
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = reinterpret_cast<std::atomic<u32>*>(REX_RAW_ADDR(ea))->compare_exchange_strong(ctx.reserved.u32, __builtin_bswap32(ctx.r10.u32), std::memory_order_acq_rel, std::memory_order_acquire);
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8002) | (ctx.msr & ~0x8002);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x824f3784
	if (!ctx.cr0.eq) goto loc_824F3784;
	// lwz r31,12(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x824f37dc
	if (ctx.cr6.eq) goto loc_824F37DC;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F37C0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// rlwinm. r11,r30,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x40;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824f37dc
	if (ctx.cr0.eq) goto loc_824F37DC;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F37DC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_824F37DC:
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

DEFINE_REX_FUNC(sub_824F6668) {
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
	// bl 0x824f5f20
	ctx.lr = 0x824F6688;
	sub_824F5F20(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824f66cc
	if (ctx.cr0.eq) goto loc_824F66CC;
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,108(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lwz r11,108(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824f66b8
	if (ctx.cr6.eq) goto loc_824F66B8;
	// stw r3,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r3.u32);
	// b 0x824f66bc
	goto loc_824F66BC;
loc_824F66B8:
	// stw r3,112(r31)
	REX_STORE_U32(ctx.r31.u32 + 112, ctx.r3.u32);
loc_824F66BC:
	// lwz r11,116(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 116);
	// stw r3,108(r31)
	REX_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,116(r31)
	REX_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
loc_824F66CC:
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

DEFINE_REX_FUNC(sub_824F8CE8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// b 0x824ff610
	REX_MUSTTAIL return sub_824FF610(ctx, base);
}

DEFINE_REX_FUNC(sub_824F8D18) {
	REX_FUNC_PROLOGUE();
	// lwz r11,48(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lwz r3,184(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 184);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824F8F38) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x824F8F40;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// bl 0x824ffdc8
	ctx.lr = 0x824F8F60;
	sub_824FFDC8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// stw r29,140(r31)
	REX_STORE_U32(ctx.r31.u32 + 140, ctx.r29.u32);
	// addi r11,r11,-22352
	ctx.r11.s64 = ctx.r11.s64 + -22352;
	// stw r30,144(r31)
	REX_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
	// addi r10,r10,-22272
	ctx.r10.s64 = ctx.r10.s64 + -22272;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824FA4A8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x824fa480
	REX_MUSTTAIL return sub_824FA480(ctx, base);
}

DEFINE_REX_FUNC(sub_824FA700) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x824FA708;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,84(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// addi r30,r3,84
	ctx.r30.s64 = ctx.r3.s64 + 84;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FA72C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,120
	ctx.r3.s64 = ctx.r31.s64 + 120;
	// bl 0x824fa2f8
	ctx.lr = 0x824FA738;
	sub_824FA2F8(ctx, base);
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// addic r10,r3,-1
	ctx.xer.ca = ctx.r3.u32 > 0;
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// lis r9,-32761
	ctx.r9.s64 = -2147024896;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// ori r9,r9,14
	ctx.r9.u64 = ctx.r9.u64 | 14;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// and r31,r10,r9
	ctx.r31.u64 = ctx.r10.u64 & ctx.r9.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FA760;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824FDED0) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r10,r11,-21940
	ctx.r10.s64 = ctx.r11.s64 + -21940;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r9,r4,16
	ctx.r9.s64 = ctx.r4.s64 + 16;
loc_824FDEF4:
	// lbz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r7.u64;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x824fdf14
	if (!ctx.cr0.eq) goto loc_824FDF14;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x824fdef4
	if (!ctx.cr6.eq) goto loc_824FDEF4;
loc_824FDF14:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x824fdf44
	if (!ctx.cr0.eq) goto loc_824FDF44;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// bne cr6,0x824fdf2c
	if (!ctx.cr6.eq) goto loc_824FDF2C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_824FDF2C:
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FDF40;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x824fdf4c
	goto loc_824FDF4C;
loc_824FDF44:
	// bl 0x824fae80
	ctx.lr = 0x824FDF48;
	sub_824FAE80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_824FDF4C:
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

DEFINE_REX_FUNC(sub_82500E80) {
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
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82500ebc
	if (ctx.cr6.eq) goto loc_82500EBC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82205d40
	ctx.lr = 0x82500EAC;
	sub_82205D40(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82500c88
	ctx.lr = 0x82500EB4;
	sub_82500C88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825177d8
	ctx.lr = 0x82500EBC;
	sub_825177D8(ctx, base);
loc_82500EBC:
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

DEFINE_REX_FUNC(sub_82507990) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405024
	ctx.lr = 0x82507998;
	__savegprlr_19(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r26,0
	ctx.r26.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r20,r5
	ctx.r20.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// mr r23,r8
	ctx.r23.u64 = ctx.r8.u64;
	// mr r21,r9
	ctx.r21.u64 = ctx.r9.u64;
	// mr r19,r10
	ctx.r19.u64 = ctx.r10.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82507c24
	if (ctx.cr6.eq) goto loc_82507C24;
	// lwz r29,0(r3)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82507c24
	if (ctx.cr6.eq) goto loc_82507C24;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82507c24
	if (ctx.cr6.eq) goto loc_82507C24;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825079f0
	if (ctx.cr6.eq) goto loc_825079F0;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x82507c24
	if (ctx.cr6.eq) goto loc_82507C24;
loc_825079F0:
	// lwz r10,692(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 692);
	// cmpwi cr6,r10,3
	ctx.cr6.Compare<i32>(ctx.r10.s32, 3, ctx.xer);
	// beq cr6,0x82507a08
	if (ctx.cr6.eq) goto loc_82507A08;
	// lis r3,-32764
	ctx.r3.s64 = -2147221504;
	// ori r3,r3,10
	ctx.r3.u64 = ctx.r3.u64 | 10;
	// b 0x82507c34
	goto loc_82507C34;
loc_82507A08:
	// lwz r11,292(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 292);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r22,700(r31)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r31.u32 + 700);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// sth r4,80(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 80, ctx.r4.u16);
	// beq cr6,0x82507a3c
	if (ctx.cr6.eq) goto loc_82507A3C;
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// rlwinm r8,r9,0,22,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x200;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82507a38
	if (ctx.cr6.eq) goto loc_82507A38;
	// stw r10,412(r31)
	REX_STORE_U32(ctx.r31.u32 + 412, ctx.r10.u32);
	// b 0x82507a3c
	goto loc_82507A3C;
loc_82507A38:
	// stw r26,412(r31)
	REX_STORE_U32(ctx.r31.u32 + 412, ctx.r26.u32);
loc_82507A3C:
	// lwz r9,416(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 416);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82507a4c
	if (ctx.cr6.eq) goto loc_82507A4C;
	// stw r10,412(r31)
	REX_STORE_U32(ctx.r31.u32 + 412, ctx.r10.u32);
loc_82507A4C:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82507a60
	if (ctx.cr6.eq) goto loc_82507A60;
	// lhz r11,24(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 24);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// b 0x82507a64
	goto loc_82507A64;
loc_82507A60:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82507A64:
	// lwz r30,192(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 192);
	// extsh r25,r11
	ctx.r25.s64 = ctx.r11.s16;
	// stw r26,692(r31)
	REX_STORE_U32(ctx.r31.u32 + 692, ctx.r26.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r11,34(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 34);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rotlwi r5,r11,2
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// bl 0x824061f0
	ctx.lr = 0x82507A84;
	sub_824061F0(ctx, base);
	// lhz r8,34(r29)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r29.u32 + 34);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x82507ac8
	if (!ctx.cr6.gt) goto loc_82507AC8;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// rlwinm r9,r26,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
loc_82507A9C:
	// lwz r10,88(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 88);
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// mullw r11,r11,r10
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// add r7,r11,r27
	ctx.r7.u64 = ctx.r11.u64 + ctx.r27.u64;
	// extsh r11,r6
	ctx.r11.s64 = ctx.r6.s16;
	// stwx r7,r9,r30
	REX_STORE_U32(ctx.r9.u32 + ctx.r30.u32, ctx.r7.u32);
	// lhz r8,34(r29)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r29.u32 + 34);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x82507a9c
	if (ctx.cr6.lt) goto loc_82507A9C;
loc_82507AC8:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x82507af4
	if (ctx.cr6.eq) goto loc_82507AF4;
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x82507af4
	if (ctx.cr6.eq) goto loc_82507AF4;
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x82507af4
	if (ctx.cr6.eq) goto loc_82507AF4;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x82507c34
	goto loc_82507C34;
loc_82507AF4:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,336(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r7,452(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 452);
	// cmpw cr6,r7,r9
	ctx.cr6.Compare<i32>(ctx.r7.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x82507b28
	if (ctx.cr6.eq) goto loc_82507B28;
	// lwz r11,328(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 328);
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
	// lwz r9,332(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 332);
	// mullw r7,r11,r24
	ctx.r7.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r24.s32);
	// divwu r11,r7,r9
	ctx.r11.u64 = static_cast<u32>(ctx.r9.u32 ? ctx.r7.u32 / ctx.r9.u32 : 0);
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82507b28
	if (ctx.cr6.lt) goto loc_82507B28;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
loc_82507B28:
	// lwz r11,424(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 424);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x82507b44
	if (!ctx.cr6.eq) goto loc_82507B44;
	// mullw r11,r10,r28
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r28.s32);
	// li r10,6
	ctx.r10.s64 = 6;
	// divwu r11,r11,r10
	ctx.r11.u64 = static_cast<u32>(ctx.r10.u32 ? ctx.r11.u32 / ctx.r10.u32 : 0);
	// b 0x82507b50
	goto loc_82507B50;
loc_82507B44:
	// lwz r11,360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// mullw r10,r10,r28
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r28.s32);
	// divwu r11,r10,r11
	ctx.r11.u64 = static_cast<u32>(ctx.r11.u32 ? ctx.r10.u32 / ctx.r11.u32 : 0);
loc_82507B50:
	// cmplw cr6,r28,r11
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82507b5c
	if (ctx.cr6.lt) goto loc_82507B5C;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
loc_82507B5C:
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r9,708(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 708);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82519ff0
	ctx.lr = 0x82507B78;
	sub_82519FF0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82507c30
	if (ctx.cr6.lt) goto loc_82507C30;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// lhz r30,80(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 80);
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825077e8
	ctx.lr = 0x82507B9C;
	sub_825077E8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82507c30
	if (ctx.cr6.lt) goto loc_82507C30;
	// lhz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 80);
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x82507bc8
	if (ctx.cr6.eq) goto loc_82507BC8;
	// lwz r10,368(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 368);
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r8,360(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// mullw r7,r10,r8
	ctx.r7.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r8.s32);
	// mullw r6,r7,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r9.s32);
	// stw r6,0(r23)
	REX_STORE_U32(ctx.r23.u32 + 0, ctx.r6.u32);
loc_82507BC8:
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x82507bf0
	if (ctx.cr6.eq) goto loc_82507BF0;
	// lis r10,152
	ctx.r10.s64 = 9961472;
	// ld r9,184(r31)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r31.u32 + 184);
	// lwz r8,336(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 336);
	// ori r7,r10,38528
	ctx.r7.u64 = ctx.r10.u64 | 38528;
	// extsw r6,r8
	ctx.r6.s64 = ctx.r8.s32;
	// mulld r5,r9,r7
	ctx.r5.s64 = static_cast<i64>(ctx.r9.u64 * ctx.r7.u64);
	// divd r4,r5,r6
	ctx.r4.s64 = (ctx.r6.s64 && !(ctx.r5.s64 == INT64_MIN && ctx.r6.s64 == -1)) ? ctx.r5.s64 / ctx.r6.s64 : 0;
	// std r4,0(r21)
	REX_STORE_U64(ctx.r21.u32 + 0, ctx.r4.u64);
loc_82507BF0:
	// clrlwi r8,r30,16
	ctx.r8.u64 = ctx.r30.u32 & 0xFFFF;
	// ld r9,184(r31)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r31.u32 + 184);
	// clrldi r10,r11,48
	ctx.r10.u64 = ctx.r11.u64 & 0xFFFF;
	// subf r7,r8,r22
	ctx.r7.u64 = ctx.r22.u64 - ctx.r8.u64;
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// subfic r5,r7,0
	ctx.xer.ca = ctx.r7.u32 <= 0;
	ctx.r5.u64 = static_cast<u64>(0) - ctx.r7.u64;
	// stw r7,700(r31)
	REX_STORE_U32(ctx.r31.u32 + 700, ctx.r7.u32);
	// std r6,184(r31)
	REX_STORE_U64(ctx.r31.u32 + 184, ctx.r6.u64);
	// subfe r4,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r4.u64 = ~ctx.r5.u64 + ctx.r5.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// clrlwi r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// stw r10,692(r31)
	REX_STORE_U32(ctx.r31.u32 + 692, ctx.r10.u32);
	// b 0x82507c34
	goto loc_82507C34;
loc_82507C24:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,87
	ctx.r3.u64 = ctx.r3.u64 | 87;
	// b 0x82507c34
	goto loc_82507C34;
loc_82507C30:
	// lhz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 80);
loc_82507C34:
	// cmplwi cr6,r20,0
	ctx.cr6.Compare<u32>(ctx.r20.u32, 0, ctx.xer);
	// beq cr6,0x82507c44
	if (ctx.cr6.eq) goto loc_82507C44;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// stw r11,0(r20)
	REX_STORE_U32(ctx.r20.u32 + 0, ctx.r11.u32);
loc_82507C44:
	// lwz r11,704(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 704);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82507c80
	if (ctx.cr6.eq) goto loc_82507C80;
	// lwz r11,696(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 696);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82507c80
	if (ctx.cr6.eq) goto loc_82507C80;
	// lwz r11,692(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 692);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x82507c80
	if (!ctx.cr6.eq) goto loc_82507C80;
	// lwz r11,224(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 224);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r11,r9,1
	ctx.r11.u64 = ctx.r9.u64 ^ 1;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// stw r8,692(r31)
	REX_STORE_U32(ctx.r31.u32 + 692, ctx.r8.u32);
loc_82507C80:
	// cmplwi cr6,r19,0
	ctx.cr6.Compare<u32>(ctx.r19.u32, 0, ctx.xer);
	// beq cr6,0x82507c90
	if (ctx.cr6.eq) goto loc_82507C90;
	// lwz r11,692(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 692);
	// stw r11,0(r19)
	REX_STORE_U32(ctx.r19.u32 + 0, ctx.r11.u32);
loc_82507C90:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82405074
	__restgprlr_19(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8251B0C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8251B0C8;
	__savegprlr_27(ctx, base);
	// stfd f29,-72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -72, ctx.f29.u64);
	// stfd f30,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,80(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r9,244(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 244);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// li r30,0
	ctx.r30.s64 = 0;
	// std r8,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// lfs f0,2668(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2668);
	ctx.f0.f64 = f64(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// fdivs f29,f0,f12
	ctx.f29.f64 = f64(f32(ctx.f0.f64 / ctx.f12.f64));
	// ble cr6,0x8251b19c
	if (!ctx.cr6.gt) goto loc_8251B19C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r27,1
	ctx.r27.s64 = 1;
	// lfs f30,2952(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2952);
	ctx.f30.f64 = f64(temp.f32);
	// lfs f31,-1496(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -1496);
	ctx.f31.f64 = f64(temp.f32);
loc_8251B128:
	// lwz r11,252(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 252);
	// slw r10,r27,r30
	ctx.r10.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r30.u8 & 0x3F));
	// divw r31,r11,r10
	ctx.r31.u64 = static_cast<u32>((ctx.r10.s32 && !(ctx.r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r11.s32 / ctx.r10.s32 : 0);
	// extsw r9,r31
	ctx.r9.s64 = ctx.r31.s32;
	// std r9,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f11,f12,f29
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f29.f64));
	// fmadds f1,f11,f31,f30
	ctx.f1.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f31.f64, ctx.f30.f64)));
	// bl 0x8240bca8
	ctx.lr = 0x8251B154;
	sub_8240BCA8(ctx, base);
	// fctiwz f10,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f10.s64 = std::isnan(ctx.f1.f64) ? i64(INT_MIN) : (ctx.f1.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f10,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.f10.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// bge cr6,0x8251b16c
	if (!ctx.cr6.lt) goto loc_8251B16C;
	// li r11,4
	ctx.r11.s64 = 4;
loc_8251B16C:
	// srawi r10,r31,1
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r31.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8251b180
	if (ctx.cr6.lt) goto loc_8251B180;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_8251B180:
	// lwz r10,352(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 352);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stwx r11,r28,r10
	REX_STORE_U32(ctx.r28.u32 + ctx.r10.u32, ctx.r11.u32);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// lwz r9,244(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 244);
	// cmpw cr6,r30,r9
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8251b128
	if (ctx.cr6.lt) goto loc_8251B128;
loc_8251B19C:
	// lwz r11,352(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 352);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,312(r29)
	REX_STORE_U32(ctx.r29.u32 + 312, ctx.r10.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f29,-72(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82523E40) {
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
	// addi r30,r3,224
	ctx.r30.s64 = ctx.r3.s64 + 224;
	// lwz r31,0(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82526a90
	ctx.lr = 0x82523E68;
	sub_82526A90(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82523ec4
	if (ctx.cr6.lt) goto loc_82523EC4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8251cd50
	ctx.lr = 0x82523E80;
	sub_8251CD50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82523ec4
	if (ctx.cr6.lt) goto loc_82523EC4;
loc_82523E88:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,296(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 296);
	// cmpwi cr6,r10,127
	ctx.cr6.Compare<i32>(ctx.r10.s32, 127, ctx.xer);
	// bne cr6,0x82523ebc
	if (!ctx.cr6.eq) goto loc_82523EBC;
	// addi r11,r11,127
	ctx.r11.s64 = ctx.r11.s64 + 127;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,296(r31)
	REX_STORE_U32(ctx.r31.u32 + 296, ctx.r11.u32);
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8251cd50
	ctx.lr = 0x82523EB0;
	sub_8251CD50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x82523e88
	if (!ctx.cr6.lt) goto loc_82523E88;
	// b 0x82523ec4
	goto loc_82523EC4;
loc_82523EBC:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,296(r31)
	REX_STORE_U32(ctx.r31.u32 + 296, ctx.r11.u32);
loc_82523EC4:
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

DEFINE_REX_FUNC(sub_82527930) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82527954;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// lwz r11,36(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8252797c
	if (!ctx.cr6.eq) goto loc_8252797C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82527728
	ctx.lr = 0x82527970;
	sub_82527728(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82517500
	ctx.lr = 0x82527978;
	sub_82517500(ctx, base);
	// b 0x82527990
	goto loc_82527990;
loc_8252797C:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82527990;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82527990:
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

DEFINE_REX_FUNC(sub_82528708) {
	REX_FUNC_PROLOGUE();
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8252873c
	if (!ctx.cr6.eq) goto loc_8252873C;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8252873C:
	// lwz r10,256(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 256);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_825294C8) {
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
	// addi r3,r3,132
	ctx.r3.s64 = ctx.r3.s64 + 132;
	// bl 0x82528e00
	ctx.lr = 0x825294E4;
	sub_82528E00(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,184(r31)
	REX_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
	// beq 0x8252955c
	if (ctx.cr0.eq) goto loc_8252955C;
	// lwz r3,264(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82529514
	if (ctx.cr6.eq) goto loc_82529514;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r5,8(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,24(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82529514;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82529514:
	// lwz r11,184(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 184);
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,188(r31)
	REX_STORE_U32(ctx.r31.u32 + 188, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r8,28(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r7,24(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r10,r8
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x82529554
	if (!ctx.cr6.lt) goto loc_82529554;
	// lwz r11,32(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x82529558
	goto loc_82529558;
loc_82529554:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82529558:
	// stw r11,192(r31)
	REX_STORE_U32(ctx.r31.u32 + 192, ctx.r11.u32);
loc_8252955C:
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

DEFINE_REX_FUNC(sub_825310F0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240502c
	ctx.lr = 0x825310F8;
	__savegprlr_21(ctx, base);
	// stfd f30,-112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -112, ctx.f30.u64);
	// stfd f31,-104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -104, ctx.f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r21,r6
	ctx.r21.u64 = ctx.r6.u64;
	// cmpwi cr6,r5,16
	ctx.cr6.Compare<i32>(ctx.r5.s32, 16, ctx.xer);
	// slw r22,r10,r5
	ctx.r22.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r5.u8 & 0x3F));
	// addi r23,r11,-29376
	ctx.r23.s64 = ctx.r11.s64 + -29376;
	// bge cr6,0x82531150
	if (!ctx.cr6.lt) goto loc_82531150;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// rlwinm r9,r5,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r11,-29536
	ctx.r8.s64 = ctx.r11.s64 + -29536;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r6,r10,-29600
	ctx.r6.s64 = ctx.r10.s64 + -29600;
	// lfsx f13,r9,r8
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,6556(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 6556);
	ctx.f0.f64 = f64(temp.f32);
	// lfsx f31,r9,r6
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	ctx.f31.f64 = f64(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// b 0x8253119c
	goto loc_8253119C;
loc_82531150:
	// extsw r11,r22
	ctx.r11.s64 = ctx.r22.s32;
	// lfd f13,0(r23)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r23.u32 + 0);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f0.s64);
	// lfd f0,17560(r10)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r10.u32 + 17560);
	// fdiv f30,f0,f12
	ctx.f30.f64 = ctx.f0.f64 / ctx.f12.f64;
	// fmul f1,f30,f13
	ctx.f1.f64 = ctx.f30.f64 * ctx.f13.f64;
	// bl 0x82405848
	ctx.lr = 0x82531178;
	sub_82405848(ctx, base);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// frsp f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = f64(f32(ctx.f1.f64));
	// lfd f0,-29472(r9)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r9.u32 + -29472);
	// fmul f1,f30,f0
	ctx.f1.f64 = ctx.f30.f64 * ctx.f0.f64;
	// bl 0x82405768
	ctx.lr = 0x8253118C;
	sub_82405768(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lfd f0,-31592(r8)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r8.u32 + -31592);
	// fmul f11,f1,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f11.f64 = ctx.f1.f64 * ctx.f0.f64;
	// frsp f0,f11
	ctx.f0.f64 = f64(f32(ctx.f11.f64));
loc_8253119C:
	// cmpwi cr6,r21,1
	ctx.cr6.Compare<i32>(ctx.r21.s32, 1, ctx.xer);
	// bne cr6,0x825311b0
	if (!ctx.cr6.eq) goto loc_825311B0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,4280(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4280);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
loc_825311B0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stfs f31,80(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// li r7,48
	ctx.r7.s64 = 48;
	// lfs f13,2952(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2952);
	ctx.f13.f64 = f64(temp.f32);
	// li r11,64
	ctx.r11.s64 = 64;
	// fmuls f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f0,112(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// li r10,16
	ctx.r10.s64 = 16;
	// lvx128 v61,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r9,80
	ctx.r9.s64 = 80;
	// lvx128 v60,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r8,32
	ctx.r8.s64 = 32;
	// vspltw128 v2,v60,0
	simde_mm_store_si128((simde__m128i*)ctx.v2.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v60.u32), 0xFF));
	// rlwinm r24,r22,1,0,30
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 1) & 0xFFFFFFFE;
	// lvx128 v62,r23,r7
	ea = (ctx.r23.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw128 v29,v63,0
	simde_mm_store_si128((simde__m128i*)ctx.v29.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v63.u32), 0xFF));
	// lvx128 v31,r23,r11
	ea = (ctx.r23.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lvx128 v0,r23,r10
	ea = (ctx.r23.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw128 v30,v61,0
	simde_mm_store_si128((simde__m128i*)ctx.v30.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v61.u32), 0xFF));
	// lvx128 v28,r23,r9
	ea = (ctx.r23.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor128 v1,v2,v62
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v62.u8)));
	// lvx128 v63,r23,r8
	ea = (ctx.r23.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_82531220:
	// cmpwi cr6,r3,8
	ctx.cr6.Compare<i32>(ctx.r3.s32, 8, ctx.xer);
	// bgt cr6,0x82531238
	if (ctx.cr6.gt) goto loc_82531238;
	// cmpwi cr6,r21,1
	ctx.cr6.Compare<i32>(ctx.r21.s32, 1, ctx.xer);
	// bne cr6,0x82531460
	if (!ctx.cr6.eq) goto loc_82531460;
	// cmpwi cr6,r3,4
	ctx.cr6.Compare<i32>(ctx.r3.s32, 4, ctx.xer);
	// ble cr6,0x82531404
	if (!ctx.cr6.gt) goto loc_82531404;
loc_82531238:
	// vmaddfp v9,v2,v29,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v29.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// srawi r26,r3,1
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r26.s64 = ctx.r3.s32 >> 1;
	// vmaddfp v5,v1,v30,v31
	simde_mm_store_ps(ctx.v5.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v30.f32)), simde_mm_load_ps(ctx.v31.f32)));
	// vor v4,v31,v31
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_load_si128((simde__m128i*)ctx.v31.u8));
	// vor v3,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// vmaddfp v2,v9,v28,v0
	simde_mm_store_ps(ctx.v2.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v28.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsldoi128 v59,v0,v9,8
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8), 8));
	// vsldoi v12,v31,v5,8
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8), 8));
	// vor v30,v9,v9
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_load_si128((simde__m128i*)ctx.v9.u8));
	// vor v29,v5,v5
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_load_si128((simde__m128i*)ctx.v5.u8));
	// vxor128 v11,v59,v63
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8)));
	// vxor128 v1,v2,v62
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v62.u8)));
	// ble cr6,0x825312bc
	if (!ctx.cr6.gt) goto loc_825312BC;
	// rlwinm r10,r26,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
loc_82531284:
	// lvx128 v58,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r9,r9,r3
	ctx.r9.u64 = ctx.r9.u64 + ctx.r3.u64;
	// lvx128 v57,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp128 v13,v58,v57
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v58.f32), simde_mm_load_ps(ctx.v57.f32)));
	// cmpw cr6,r9,r24
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r24.s32, ctx.xer);
	// vaddfp128 v56,v58,v57
	simde_mm_store_ps(ctx.v56.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v58.f32), simde_mm_load_ps(ctx.v57.f32)));
	// vmaddfp v10,v12,v13,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vpermwi128 v13,v13,78
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xB1));
	// stvx128 v56,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// vmaddfp v13,v11,v13,v10
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v10.f32)));
	// stvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// blt cr6,0x82531284
	if (ctx.cr6.lt) goto loc_82531284;
loc_825312BC:
	// li r25,4
	ctx.r25.s64 = 4;
	// cmpwi cr6,r26,4
	ctx.cr6.Compare<i32>(ctx.r26.s32, 4, ctx.xer);
	// ble cr6,0x825313fc
	if (!ctx.cr6.gt) goto loc_825313FC;
	// add r11,r26,r3
	ctx.r11.u64 = ctx.r26.u64 + ctx.r3.u64;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// addi r8,r26,4
	ctx.r8.s64 = ctx.r26.s64 + 4;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r31,16
	ctx.r28.s64 = ctx.r31.s64 + 16;
	// add r27,r11,r31
	ctx.r27.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r29,r10,r31
	ctx.r29.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r30,r9,r31
	ctx.r30.u64 = ctx.r9.u64 + ctx.r31.u64;
loc_825312F4:
	// vmaddfp v4,v1,v9,v4
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v4.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v4.f32)));
	// add r6,r25,r3
	ctx.r6.u64 = ctx.r25.u64 + ctx.r3.u64;
	// vmaddfp v3,v2,v5,v3
	simde_mm_store_ps(ctx.v3.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v5.f32)), simde_mm_load_ps(ctx.v3.f32)));
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// cmpw cr6,r6,r24
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r24.s32, ctx.xer);
	// vmaddfp v9,v2,v4,v9
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v4.f32)), simde_mm_load_ps(ctx.v9.f32)));
	// vmaddfp v5,v1,v3,v5
	simde_mm_store_ps(ctx.v5.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v3.f32)), simde_mm_load_ps(ctx.v5.f32)));
	// vsldoi128 v55,v3,v9,8
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8), 8));
	// vsldoi v11,v4,v5,8
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8), 8));
	// vxor128 v10,v55,v63
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v55.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8)));
	// bgt cr6,0x825313a0
	if (ctx.cr6.gt) goto loc_825313A0;
	// rlwinm r5,r3,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r3,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_82531338:
	// lvx128 v54,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r6,r5,r6
	ctx.r6.u64 = ctx.r5.u64 + ctx.r6.u64;
	// lvx128 v53,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r4,r5,r4
	ctx.r4.u64 = ctx.r5.u64 + ctx.r4.u64;
	// lvx128 v52,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp128 v13,v54,v53
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v54.f32), simde_mm_load_ps(ctx.v53.f32)));
	// lvx128 v51,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v51.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp128 v50,v54,v53
	simde_mm_store_ps(ctx.v50.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v54.f32), simde_mm_load_ps(ctx.v53.f32)));
	// vsubfp128 v12,v52,v51
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v52.f32), simde_mm_load_ps(ctx.v51.f32)));
	// cmpw cr6,r6,r24
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r24.s32, ctx.xer);
	// vaddfp128 v49,v52,v51
	simde_mm_store_ps(ctx.v49.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v52.f32), simde_mm_load_ps(ctx.v51.f32)));
	// vmaddfp v8,v11,v13,v0
	simde_mm_store_ps(ctx.v8.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vpermwi128 v7,v13,78
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xB1));
	// stvx128 v50,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v50.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// vmaddfp v13,v11,v12,v0
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vpermwi128 v6,v12,78
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xB1));
	// stvx128 v49,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// vmaddfp v12,v10,v7,v8
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v8.f32)));
	// vmaddfp v13,v10,v6,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v6.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// stvx128 v13,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// ble cr6,0x82531338
	if (!ctx.cr6.gt) goto loc_82531338;
loc_825313A0:
	// cmpw cr6,r4,r24
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r24.s32, ctx.xer);
	// bgt cr6,0x825313e0
	if (ctx.cr6.gt) goto loc_825313E0;
	// add r10,r4,r26
	ctx.r10.u64 = ctx.r4.u64 + ctx.r26.u64;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lvx128 v48,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v47,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v47.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp128 v13,v48,v47
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v48.f32), simde_mm_load_ps(ctx.v47.f32)));
	// vaddfp128 v46,v48,v47
	simde_mm_store_ps(ctx.v46.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v48.f32), simde_mm_load_ps(ctx.v47.f32)));
	// vmaddfp v12,v11,v13,v0
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vpermwi128 v13,v13,78
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xB1));
	// stvx128 v46,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v46.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v13,v10,v13,v12
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// stvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_825313E0:
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// addi r28,r28,16
	ctx.r28.s64 = ctx.r28.s64 + 16;
	// addi r27,r27,16
	ctx.r27.s64 = ctx.r27.s64 + 16;
	// cmpw cr6,r25,r26
	ctx.cr6.Compare<i32>(ctx.r25.s32, ctx.r26.s32, ctx.xer);
	// blt cr6,0x825312f4
	if (ctx.cr6.lt) goto loc_825312F4;
loc_825313FC:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// b 0x82531220
	goto loc_82531220;
loc_82531404:
	// cmpwi cr6,r3,2
	ctx.cr6.Compare<i32>(ctx.r3.s32, 2, ctx.xer);
	// ble cr6,0x82531508
	if (!ctx.cr6.gt) goto loc_82531508;
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// ble cr6,0x82531508
	if (!ctx.cr6.gt) goto loc_82531508;
	// addi r10,r24,-1
	ctx.r10.s64 = ctx.r24.s64 + -1;
	// addi r11,r31,-4
	ctx.r11.s64 = ctx.r31.s64 + -4;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_82531428:
	// lfs f0,4(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,16(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f11.f64 = f64(temp.f32);
	// fadds f10,f12,f0
	ctx.f10.f64 = f64(f32(ctx.f12.f64 + ctx.f0.f64));
	// fsubs f9,f0,f12
	ctx.f9.f64 = f64(f32(ctx.f0.f64 - ctx.f12.f64));
	// stfs f10,4(r11)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fadds f8,f11,f13
	ctx.f8.f64 = f64(f32(ctx.f11.f64 + ctx.f13.f64));
	// stfs f9,12(r11)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfs f8,8(r11)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// fsubs f7,f13,f11
	ctx.f7.f64 = f64(f32(ctx.f13.f64 - ctx.f11.f64));
	// stfsu f7,16(r11)
	ea = 16 + ctx.r11.u32;
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82531428
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82531428;
	// b 0x82531508
	goto loc_82531508;
loc_82531460:
	// cmpwi cr6,r3,2
	ctx.cr6.Compare<i32>(ctx.r3.s32, 2, ctx.xer);
	// ble cr6,0x82531508
	if (!ctx.cr6.gt) goto loc_82531508;
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// ble cr6,0x82531508
	if (!ctx.cr6.gt) goto loc_82531508;
	// addi r11,r24,-1
	ctx.r11.s64 = ctx.r24.s64 + -1;
	// li r5,112
	ctx.r5.s64 = 112;
	// rlwinm r10,r11,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFFFFFF;
	// li r9,16
	ctx.r9.s64 = 16;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// lvx128 v11,r23,r5
	ea = (ctx.r23.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r8,32
	ctx.r8.s64 = 32;
	// li r7,48
	ctx.r7.s64 = 48;
	// li r6,-16
	ctx.r6.s64 = -16;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// li r10,96
	ctx.r10.s64 = 96;
	// lvx128 v12,r23,r10
	ea = (ctx.r23.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_825314A4:
	// lvlx128 v45,r0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v45.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// lvlx128 v44,r9,r11
	temp.u32 = ctx.r9.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v44.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvlx128 v43,r8,r11
	temp.u32 = ctx.r8.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v43.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vaddfp128 v0,v45,v44
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v45.f32), simde_mm_load_ps(ctx.v44.f32)));
	// lvlx128 v42,r7,r11
	temp.u32 = ctx.r7.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v42.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsubfp128 v41,v45,v44
	simde_mm_store_ps(ctx.v41.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v45.f32), simde_mm_load_ps(ctx.v44.f32)));
	// vsubfp128 v40,v43,v42
	simde_mm_store_ps(ctx.v40.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v43.f32), simde_mm_load_ps(ctx.v42.f32)));
	// vaddfp128 v13,v43,v42
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v43.f32), simde_mm_load_ps(ctx.v42.f32)));
	// vpermwi128 v10,v0,177
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x4E));
	// vpermwi128 v9,v41,238
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v41.u32), 0x11));
	// vpermwi128 v8,v41,17
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v41.u32), 0xEE));
	// vpermwi128 v7,v13,177
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x4E));
	// vpermwi128 v5,v40,17
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v40.u32), 0xEE));
	// vmaddfp v0,v0,v12,v10
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v10.f32)));
	// vpermwi128 v6,v40,238
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v40.u32), 0x11));
	// vmaddfp v10,v9,v11,v8
	simde_mm_store_ps(ctx.v10.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v8.f32)));
	// vmaddfp v13,v13,v12,v7
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v7.f32)));
	// vmaddfp v9,v6,v11,v5
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v5.f32)));
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// stvx128 v10,r10,r6
	ea = (ctx.r10.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v9,r10,r9
	ea = (ctx.r10.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bdnz 0x825314a4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825314A4;
loc_82531508:
	// cmpwi cr6,r24,4
	ctx.cr6.Compare<i32>(ctx.r24.s32, 4, ctx.xer);
	// ble cr6,0x82531610
	if (!ctx.cr6.gt) goto loc_82531610;
	// srawi r11,r22,1
	ctx.xer.ca = (ctx.r22.s32 < 0) & ((ctx.r22.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r22.s32 >> 1;
	// addi r3,r22,1
	ctx.r3.s64 = ctx.r22.s64 + 1;
	// addze r30,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r30.s64 = temp.s64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmpwi cr6,r22,0
	ctx.cr6.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// ble cr6,0x82531610
	if (!ctx.cr6.gt) goto loc_82531610;
	// addi r9,r3,1
	ctx.r9.s64 = ctx.r3.s64 + 1;
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r9,r31
	ctx.r5.u64 = ctx.r9.u64 + ctx.r31.u64;
loc_8253153C:
	// cmpw cr6,r4,r10
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x825315ac
	if (!ctx.cr6.lt) goto loc_825315AC;
	// addi r8,r3,2
	ctx.r8.s64 = ctx.r3.s64 + 2;
	// lfs f0,-8(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -8);
	ctx.f0.f64 = f64(temp.f32);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f13,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// add r7,r8,r4
	ctx.r7.u64 = ctx.r8.u64 + ctx.r4.u64;
	// lfs f12,-4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f12.f64 = f64(temp.f32);
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r3,r10
	ctx.r6.u64 = ctx.r3.u64 + ctx.r10.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// addi r29,r6,1
	ctx.r29.s64 = ctx.r6.s64 + 1;
	// lfs f11,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f10,r7,r31
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	ctx.f10.f64 = f64(temp.f32);
	// rlwinm r8,r29,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// stfs f11,-8(r11)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// lfs f9,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f9,-4(r11)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfsx f8,r8,r31
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r31.u32);
	ctx.f8.f64 = f64(temp.f32);
	// stfs f8,0(r5)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfsx f7,r6,r31
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r31.u32);
	ctx.f7.f64 = f64(temp.f32);
	// stfsx f7,r7,r31
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r7.u32 + ctx.r31.u32, temp.u32);
	// stfs f0,0(r9)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stfs f12,4(r9)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfsx f13,r8,r31
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r8.u32 + ctx.r31.u32, temp.u32);
	// stfsx f10,r6,r31
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r6.u32 + ctx.r31.u32, temp.u32);
loc_825315AC:
	// add r9,r10,r22
	ctx.r9.u64 = ctx.r10.u64 + ctx.r22.u64;
	// lfs f0,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpw cr6,r30,r10
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// lfs f12,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,0(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f11,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f11,4(r11)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f0,0(r9)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stfs f13,4(r9)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// bgt cr6,0x825315f8
	if (ctx.cr6.gt) goto loc_825315F8;
loc_825315E4:
	// srawi r9,r8,1
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r8.s32 >> 1;
	// subf r10,r8,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r8.u64;
	// addze r8,r9
	temp.s64 = ctx.r9.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r8.s64 = temp.s64;
	// cmpw cr6,r8,r10
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x825315e4
	if (!ctx.cr6.gt) goto loc_825315E4;
loc_825315F8:
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r5,r5,16
	ctx.r5.s64 = ctx.r5.s64 + 16;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// cmpw cr6,r4,r22
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r22.s32, ctx.xer);
	// blt cr6,0x8253153c
	if (ctx.cr6.lt) goto loc_8253153C;
loc_82531610:
	// cmpwi cr6,r21,1
	ctx.cr6.Compare<i32>(ctx.r21.s32, 1, ctx.xer);
	// bne cr6,0x825316d4
	if (!ctx.cr6.eq) goto loc_825316D4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r24,4
	ctx.cr6.Compare<i32>(ctx.r24.s32, 4, ctx.xer);
	// lfs f13,2668(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f13.f64 = f64(temp.f32);
	// blt cr6,0x82531690
	if (ctx.cr6.lt) goto loc_82531690;
	// extsw r11,r22
	ctx.r11.s64 = ctx.r22.s32;
	// addi r10,r24,-4
	ctx.r10.s64 = ctx.r24.s64 + -4;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.f12.f64 = f64(ctx.f0.s64);
	// rlwinm r11,r10,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// frsp f11,f12
	ctx.f11.f64 = f64(f32(ctx.f12.f64));
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// addi r11,r31,-4
	ctx.r11.s64 = ctx.r31.s64 + -4;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// fdivs f0,f13,f11
	ctx.f0.f64 = f64(f32(ctx.f13.f64 / ctx.f11.f64));
loc_8253165C:
	// lfs f12,4(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f11.f64 = f64(temp.f32);
	// fmuls f10,f0,f12
	ctx.f10.f64 = f64(f32(ctx.f0.f64 * ctx.f12.f64));
	// lfs f9,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f8,f0,f11
	ctx.f8.f64 = f64(f32(ctx.f0.f64 * ctx.f11.f64));
	// lfs f7,16(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f7.f64 = f64(temp.f32);
	// fmuls f6,f0,f9
	ctx.f6.f64 = f64(f32(ctx.f0.f64 * ctx.f9.f64));
	// stfs f10,4(r11)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fmuls f5,f0,f7
	ctx.f5.f64 = f64(f32(ctx.f0.f64 * ctx.f7.f64));
	// stfs f8,8(r11)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f6,12(r11)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfsu f5,16(r11)
	ea = 16 + ctx.r11.u32;
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8253165c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8253165C;
loc_82531690:
	// cmpw cr6,r10,r24
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r24.s32, ctx.xer);
	// bge cr6,0x825316d4
	if (!ctx.cr6.lt) goto loc_825316D4;
	// extsw r9,r22
	ctx.r9.s64 = ctx.r22.s32;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// std r9,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.f12.f64 = f64(ctx.f0.s64);
	// subf r8,r10,r24
	ctx.r8.u64 = ctx.r24.u64 - ctx.r10.u64;
	// frsp f11,f12
	ctx.f11.f64 = f64(f32(ctx.f12.f64));
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// fdivs f0,f13,f11
	ctx.f0.f64 = f64(f32(ctx.f13.f64 / ctx.f11.f64));
loc_825316C4:
	// lfs f13,4(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// stfsu f12,4(r11)
	ea = 4 + ctx.r11.u32;
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x825316c4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825316C4;
loc_825316D4:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f30,-112(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -112);
	// lfd f31,-104(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82582F48) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405024
	ctx.lr = 0x82582F50;
	__savegprlr_19(ctx, base);
	// lwz r7,180(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 180);
	// lwz r8,3948(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 3948);
	// srawi r11,r7,1
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r7.s32 >> 1;
	// lwz r9,188(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 188);
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// lwz r10,20624(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20624);
	// addi r5,r11,15
	ctx.r5.s64 = ctx.r11.s64 + 15;
	// lwz r6,156(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 156);
	// lwz r4,160(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 160);
	// rlwinm r11,r5,0,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFF0;
	// srawi r8,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 1;
	// srawi r9,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r9,15
	ctx.r5.s64 = ctx.r9.s64 + 15;
	// rlwinm r10,r5,0,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFF0;
	// srawi r30,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r30.s64 = ctx.r10.s32 >> 1;
	// srawi r31,r6,1
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1) != 0);
	ctx.r31.s64 = ctx.r6.s32 >> 1;
	// srawi r21,r4,1
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1) != 0);
	ctx.r21.s64 = ctx.r4.s32 >> 1;
	// srawi r28,r11,4
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r28.s64 = ctx.r11.s32 >> 4;
	// srawi r22,r10,4
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r22.s64 = ctx.r10.s32 >> 4;
	// addi r20,r28,-1
	ctx.r20.s64 = ctx.r28.s64 + -1;
	// beq cr6,0x82582fb0
	if (ctx.cr6.eq) goto loc_82582FB0;
	// srawi r8,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 2;
	// srawi r30,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r10.s32 >> 2;
loc_82582FB0:
	// lwz r9,20628(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 20628);
	// cmpw cr6,r11,r31
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r31.s32, ctx.xer);
	// lwz r26,20624(r3)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 20624);
	// stw r7,14864(r3)
	REX_STORE_U32(ctx.r3.u32 + 14864, ctx.r7.u32);
	// rlwinm r7,r9,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r6,r26,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// add r4,r7,r8
	ctx.r4.u64 = ctx.r7.u64 + ctx.r8.u64;
	// add r5,r6,r11
	ctx.r5.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r24,r4,1
	ctx.r24.s64 = ctx.r4.s64 + 1;
	// addi r25,r5,1
	ctx.r25.s64 = ctx.r5.s64 + 1;
	// add r29,r9,r8
	ctx.r29.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mullw r26,r25,r26
	ctx.r26.s64 = static_cast<i64>(ctx.r25.s32) * static_cast<i64>(ctx.r26.s32);
	// mullw r9,r24,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r24.s32) * static_cast<i64>(ctx.r9.s32);
	// lwz r25,192(r3)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r3.u32 + 192);
	// stw r25,14868(r3)
	REX_STORE_U32(ctx.r3.u32 + 14868, ctx.r25.u32);
	// lwz r25,188(r3)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r3.u32 + 188);
	// stw r25,14872(r3)
	REX_STORE_U32(ctx.r3.u32 + 14872, ctx.r25.u32);
	// add r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 + ctx.r10.u64;
	// lwz r24,200(r3)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r3.u32 + 200);
	// add r7,r7,r30
	ctx.r7.u64 = ctx.r7.u64 + ctx.r30.u64;
	// stw r24,14876(r3)
	REX_STORE_U32(ctx.r3.u32 + 14876, ctx.r24.u32);
	// rlwinm r25,r5,4,0,27
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r23,156(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 156);
	// rlwinm r24,r4,3,0,28
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r23,14880(r3)
	REX_STORE_U32(ctx.r3.u32 + 14880, ctx.r23.u32);
	// lwz r23,160(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 160);
	// stw r23,14884(r3)
	REX_STORE_U32(ctx.r3.u32 + 14884, ctx.r23.u32);
	// lwz r23,184(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 184);
	// stw r23,14888(r3)
	REX_STORE_U32(ctx.r3.u32 + 14888, ctx.r23.u32);
	// lwz r23,196(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 196);
	// stw r23,14892(r3)
	REX_STORE_U32(ctx.r3.u32 + 14892, ctx.r23.u32);
	// lwz r23,152(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 152);
	// stw r23,14896(r3)
	REX_STORE_U32(ctx.r3.u32 + 14896, ctx.r23.u32);
	// lwz r23,136(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// stw r23,14900(r3)
	REX_STORE_U32(ctx.r3.u32 + 14900, ctx.r23.u32);
	// lwz r23,140(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 140);
	// stw r23,14904(r3)
	REX_STORE_U32(ctx.r3.u32 + 14904, ctx.r23.u32);
	// lwz r23,144(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 144);
	// stw r23,14908(r3)
	REX_STORE_U32(ctx.r3.u32 + 14908, ctx.r23.u32);
	// lwz r23,148(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 148);
	// stw r23,14912(r3)
	REX_STORE_U32(ctx.r3.u32 + 14912, ctx.r23.u32);
	// lwz r23,204(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 204);
	// stw r23,14916(r3)
	REX_STORE_U32(ctx.r3.u32 + 14916, ctx.r23.u32);
	// lwz r23,208(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 208);
	// stw r23,14920(r3)
	REX_STORE_U32(ctx.r3.u32 + 14920, ctx.r23.u32);
	// lwz r23,212(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 212);
	// stw r23,14924(r3)
	REX_STORE_U32(ctx.r3.u32 + 14924, ctx.r23.u32);
	// lwz r23,216(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 216);
	// stw r23,14928(r3)
	REX_STORE_U32(ctx.r3.u32 + 14928, ctx.r23.u32);
	// lwz r23,220(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 220);
	// stw r23,14932(r3)
	REX_STORE_U32(ctx.r3.u32 + 14932, ctx.r23.u32);
	// lwz r23,224(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 224);
	// stw r23,14936(r3)
	REX_STORE_U32(ctx.r3.u32 + 14936, ctx.r23.u32);
	// lwz r23,228(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 228);
	// stw r23,14940(r3)
	REX_STORE_U32(ctx.r3.u32 + 14940, ctx.r23.u32);
	// lwz r23,232(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 232);
	// stw r23,14944(r3)
	REX_STORE_U32(ctx.r3.u32 + 14944, ctx.r23.u32);
	// stw r11,14948(r3)
	REX_STORE_U32(ctx.r3.u32 + 14948, ctx.r11.u32);
	// stw r8,14952(r3)
	REX_STORE_U32(ctx.r3.u32 + 14952, ctx.r8.u32);
	// lwz r23,188(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 188);
	// stw r23,14956(r3)
	REX_STORE_U32(ctx.r3.u32 + 14956, ctx.r23.u32);
	// lwz r23,200(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 200);
	// stw r23,14960(r3)
	REX_STORE_U32(ctx.r3.u32 + 14960, ctx.r23.u32);
	// stw r31,14964(r3)
	REX_STORE_U32(ctx.r3.u32 + 14964, ctx.r31.u32);
	// lwz r23,160(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 160);
	// stw r23,14968(r3)
	REX_STORE_U32(ctx.r3.u32 + 14968, ctx.r23.u32);
	// stw r27,14972(r3)
	REX_STORE_U32(ctx.r3.u32 + 14972, ctx.r27.u32);
	// stw r29,14976(r3)
	REX_STORE_U32(ctx.r3.u32 + 14976, ctx.r29.u32);
	// bne cr6,0x825830d8
	if (!ctx.cr6.eq) goto loc_825830D8;
	// lwz r23,188(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 188);
	// lwz r19,160(r3)
	ctx.r19.u64 = REX_LOAD_U32(ctx.r3.u32 + 160);
	// cmpw cr6,r23,r19
	ctx.cr6.Compare<i32>(ctx.r23.s32, ctx.r19.s32, ctx.xer);
	// li r23,1
	ctx.r23.s64 = 1;
	// beq cr6,0x825830dc
	if (ctx.cr6.eq) goto loc_825830DC;
loc_825830D8:
	// li r23,0
	ctx.r23.s64 = 0;
loc_825830DC:
	// stw r23,14980(r3)
	REX_STORE_U32(ctx.r3.u32 + 14980, ctx.r23.u32);
	// stw r28,14984(r3)
	REX_STORE_U32(ctx.r3.u32 + 14984, ctx.r28.u32);
	// lwz r23,140(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 140);
	// stw r23,14988(r3)
	REX_STORE_U32(ctx.r3.u32 + 14988, ctx.r23.u32);
	// lwz r23,140(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 140);
	// mullw r23,r23,r28
	ctx.r23.s64 = static_cast<i64>(ctx.r23.s32) * static_cast<i64>(ctx.r28.s32);
	// stw r23,14992(r3)
	REX_STORE_U32(ctx.r3.u32 + 14992, ctx.r23.u32);
	// stw r20,14996(r3)
	REX_STORE_U32(ctx.r3.u32 + 14996, ctx.r20.u32);
	// stw r5,15000(r3)
	REX_STORE_U32(ctx.r3.u32 + 15000, ctx.r5.u32);
	// stw r4,15004(r3)
	REX_STORE_U32(ctx.r3.u32 + 15004, ctx.r4.u32);
	// lwz r23,212(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 212);
	// stw r23,15008(r3)
	REX_STORE_U32(ctx.r3.u32 + 15008, ctx.r23.u32);
	// lwz r23,216(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 216);
	// stw r23,15012(r3)
	REX_STORE_U32(ctx.r3.u32 + 15012, ctx.r23.u32);
	// stw r9,15020(r3)
	REX_STORE_U32(ctx.r3.u32 + 15020, ctx.r9.u32);
	// stw r25,15024(r3)
	REX_STORE_U32(ctx.r3.u32 + 15024, ctx.r25.u32);
	// stw r24,15028(r3)
	REX_STORE_U32(ctx.r3.u32 + 15028, ctx.r24.u32);
	// stw r26,15016(r3)
	REX_STORE_U32(ctx.r3.u32 + 15016, ctx.r26.u32);
	// lwz r23,180(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 180);
	// stw r23,15032(r3)
	REX_STORE_U32(ctx.r3.u32 + 15032, ctx.r23.u32);
	// lwz r23,192(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 192);
	// stw r23,15036(r3)
	REX_STORE_U32(ctx.r3.u32 + 15036, ctx.r23.u32);
	// stw r10,15040(r3)
	REX_STORE_U32(ctx.r3.u32 + 15040, ctx.r10.u32);
	// stw r30,15044(r3)
	REX_STORE_U32(ctx.r3.u32 + 15044, ctx.r30.u32);
	// lwz r23,156(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 156);
	// stw r23,15048(r3)
	REX_STORE_U32(ctx.r3.u32 + 15048, ctx.r23.u32);
	// stw r21,15052(r3)
	REX_STORE_U32(ctx.r3.u32 + 15052, ctx.r21.u32);
	// lwz r23,184(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 184);
	// stw r23,15056(r3)
	REX_STORE_U32(ctx.r3.u32 + 15056, ctx.r23.u32);
	// lwz r23,196(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 196);
	// stw r23,15060(r3)
	REX_STORE_U32(ctx.r3.u32 + 15060, ctx.r23.u32);
	// lwz r23,180(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 180);
	// lwz r19,156(r3)
	ctx.r19.u64 = REX_LOAD_U32(ctx.r3.u32 + 156);
	// cmpw cr6,r23,r19
	ctx.cr6.Compare<i32>(ctx.r23.s32, ctx.r19.s32, ctx.xer);
	// bne cr6,0x82583174
	if (!ctx.cr6.eq) goto loc_82583174;
	// cmpw cr6,r10,r21
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r21.s32, ctx.xer);
	// li r23,1
	ctx.r23.s64 = 1;
	// beq cr6,0x82583178
	if (ctx.cr6.eq) goto loc_82583178;
loc_82583174:
	// li r23,0
	ctx.r23.s64 = 0;
loc_82583178:
	// stw r23,15064(r3)
	REX_STORE_U32(ctx.r3.u32 + 15064, ctx.r23.u32);
	// cmpw cr6,r11,r31
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r31.s32, ctx.xer);
	// lwz r23,136(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// stw r22,15072(r3)
	REX_STORE_U32(ctx.r3.u32 + 15072, ctx.r22.u32);
	// stw r23,15068(r3)
	REX_STORE_U32(ctx.r3.u32 + 15068, ctx.r23.u32);
	// lwz r23,136(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// mullw r23,r23,r22
	ctx.r23.s64 = static_cast<i64>(ctx.r23.s32) * static_cast<i64>(ctx.r22.s32);
	// stw r23,15076(r3)
	REX_STORE_U32(ctx.r3.u32 + 15076, ctx.r23.u32);
	// lwz r23,148(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 148);
	// stw r23,15080(r3)
	REX_STORE_U32(ctx.r3.u32 + 15080, ctx.r23.u32);
	// lwz r23,204(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 204);
	// stw r23,15084(r3)
	REX_STORE_U32(ctx.r3.u32 + 15084, ctx.r23.u32);
	// lwz r23,208(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 208);
	// stw r23,15088(r3)
	REX_STORE_U32(ctx.r3.u32 + 15088, ctx.r23.u32);
	// stw r6,15092(r3)
	REX_STORE_U32(ctx.r3.u32 + 15092, ctx.r6.u32);
	// stw r7,15096(r3)
	REX_STORE_U32(ctx.r3.u32 + 15096, ctx.r7.u32);
	// lwz r23,220(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 220);
	// stw r23,15100(r3)
	REX_STORE_U32(ctx.r3.u32 + 15100, ctx.r23.u32);
	// lwz r23,224(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 224);
	// stw r23,15104(r3)
	REX_STORE_U32(ctx.r3.u32 + 15104, ctx.r23.u32);
	// lwz r23,228(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 228);
	// stw r23,15108(r3)
	REX_STORE_U32(ctx.r3.u32 + 15108, ctx.r23.u32);
	// lwz r23,232(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 232);
	// stw r23,15112(r3)
	REX_STORE_U32(ctx.r3.u32 + 15112, ctx.r23.u32);
	// stw r11,15116(r3)
	REX_STORE_U32(ctx.r3.u32 + 15116, ctx.r11.u32);
	// stw r8,15120(r3)
	REX_STORE_U32(ctx.r3.u32 + 15120, ctx.r8.u32);
	// stw r10,15124(r3)
	REX_STORE_U32(ctx.r3.u32 + 15124, ctx.r10.u32);
	// stw r30,15128(r3)
	REX_STORE_U32(ctx.r3.u32 + 15128, ctx.r30.u32);
	// stw r31,15132(r3)
	REX_STORE_U32(ctx.r3.u32 + 15132, ctx.r31.u32);
	// stw r21,15136(r3)
	REX_STORE_U32(ctx.r3.u32 + 15136, ctx.r21.u32);
	// stw r27,15140(r3)
	REX_STORE_U32(ctx.r3.u32 + 15140, ctx.r27.u32);
	// stw r29,15144(r3)
	REX_STORE_U32(ctx.r3.u32 + 15144, ctx.r29.u32);
	// bne cr6,0x82583208
	if (!ctx.cr6.eq) goto loc_82583208;
	// cmpw cr6,r10,r21
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r21.s32, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8258320c
	if (ctx.cr6.eq) goto loc_8258320C;
loc_82583208:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8258320C:
	// mullw r10,r22,r28
	ctx.r10.s64 = static_cast<i64>(ctx.r22.s32) * static_cast<i64>(ctx.r28.s32);
	// stw r11,15148(r3)
	REX_STORE_U32(ctx.r3.u32 + 15148, ctx.r11.u32);
	// stw r28,15152(r3)
	REX_STORE_U32(ctx.r3.u32 + 15152, ctx.r28.u32);
	// stw r22,15156(r3)
	REX_STORE_U32(ctx.r3.u32 + 15156, ctx.r22.u32);
	// stw r10,15160(r3)
	REX_STORE_U32(ctx.r3.u32 + 15160, ctx.r10.u32);
	// stw r20,15164(r3)
	REX_STORE_U32(ctx.r3.u32 + 15164, ctx.r20.u32);
	// stw r5,15168(r3)
	REX_STORE_U32(ctx.r3.u32 + 15168, ctx.r5.u32);
	// stw r4,15172(r3)
	REX_STORE_U32(ctx.r3.u32 + 15172, ctx.r4.u32);
	// stw r6,15176(r3)
	REX_STORE_U32(ctx.r3.u32 + 15176, ctx.r6.u32);
	// stw r7,15180(r3)
	REX_STORE_U32(ctx.r3.u32 + 15180, ctx.r7.u32);
	// stw r26,15184(r3)
	REX_STORE_U32(ctx.r3.u32 + 15184, ctx.r26.u32);
	// stw r9,15188(r3)
	REX_STORE_U32(ctx.r3.u32 + 15188, ctx.r9.u32);
	// stw r25,15192(r3)
	REX_STORE_U32(ctx.r3.u32 + 15192, ctx.r25.u32);
	// stw r24,15196(r3)
	REX_STORE_U32(ctx.r3.u32 + 15196, ctx.r24.u32);
	// b 0x82405074
	__restgprlr_19(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8259BA68) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8259BA70;
	__savegprlr_27(ctx, base);
	// lwz r11,220(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 220);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r9,3756(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 3756);
	// lwz r5,3380(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 3380);
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwz r9,188(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 188);
	// lwz r7,200(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 200);
	// twllei r5,0
	if (ctx.r5.s32 == 0 || ctx.r5.u32 < 0u) ppc_trap(ctx, base, 0);
	// lwz r31,140(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 140);
	// divwu r28,r9,r5
	ctx.r28.u64 = static_cast<u32>(ctx.r5.u32 ? ctx.r9.u32 / ctx.r5.u32 : 0);
	// divwu r27,r7,r5
	ctx.r27.u64 = static_cast<u32>(ctx.r5.u32 ? ctx.r7.u32 / ctx.r5.u32 : 0);
	// lwz r10,224(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 224);
	// lwz r29,136(r3)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// divwu r30,r31,r5
	ctx.r30.u64 = static_cast<u32>(ctx.r5.u32 ? ctx.r31.u32 / ctx.r5.u32 : 0);
	// lwz r8,3744(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 3744);
	// twllei r5,0
	if (ctx.r5.s32 == 0 || ctx.r5.u32 < 0u) ppc_trap(ctx, base, 0);
	// lwz r7,3748(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 3748);
	// twllei r5,0
	if (ctx.r5.s32 == 0 || ctx.r5.u32 < 0u) ppc_trap(ctx, base, 0);
	// lwz r9,3752(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 3752);
	// twllei r5,0
	if (ctx.r5.s32 == 0 || ctx.r5.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r5,r29,r5
	ctx.r5.u64 = static_cast<u32>(ctx.r5.u32 ? ctx.r29.u32 / ctx.r5.u32 : 0);
	// stw r6,3844(r3)
	REX_STORE_U32(ctx.r3.u32 + 3844, ctx.r6.u32);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// stw r28,3848(r3)
	REX_STORE_U32(ctx.r3.u32 + 3848, ctx.r28.u32);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// stw r6,3852(r3)
	REX_STORE_U32(ctx.r3.u32 + 3852, ctx.r6.u32);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r27,3856(r3)
	REX_STORE_U32(ctx.r3.u32 + 3856, ctx.r27.u32);
	// stw r30,3836(r3)
	REX_STORE_U32(ctx.r3.u32 + 3836, ctx.r30.u32);
	// stw r5,3840(r3)
	REX_STORE_U32(ctx.r3.u32 + 3840, ctx.r5.u32);
	// stw r11,3860(r3)
	REX_STORE_U32(ctx.r3.u32 + 3860, ctx.r11.u32);
	// stw r10,3864(r3)
	REX_STORE_U32(ctx.r3.u32 + 3864, ctx.r10.u32);
	// stw r31,3872(r3)
	REX_STORE_U32(ctx.r3.u32 + 3872, ctx.r31.u32);
	// stw r4,3780(r3)
	REX_STORE_U32(ctx.r3.u32 + 3780, ctx.r4.u32);
	// stw r8,3824(r3)
	REX_STORE_U32(ctx.r3.u32 + 3824, ctx.r8.u32);
	// stw r7,3828(r3)
	REX_STORE_U32(ctx.r3.u32 + 3828, ctx.r7.u32);
	// stw r9,3832(r3)
	REX_STORE_U32(ctx.r3.u32 + 3832, ctx.r9.u32);
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825A0FF8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x825A1000;
	__savegprlr_14(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r21,r8
	ctx.r21.u64 = ctx.r8.u64;
	// mr r22,r7
	ctx.r22.u64 = ctx.r7.u64;
	// li r23,0
	ctx.r23.s64 = 0;
	// addi r28,r6,-8
	ctx.r28.s64 = ctx.r6.s64 + -8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825a1118
	if (ctx.cr6.eq) goto loc_825A1118;
	// li r9,8
	ctx.r9.s64 = 8;
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// addi r11,r7,-2
	ctx.r11.s64 = ctx.r7.s64 + -2;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_825A103C:
	// lhz r8,2(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// add r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbzx r6,r7,r10
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// stb r6,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r6.u8);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// add r4,r8,r9
	ctx.r4.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbzx r3,r4,r10
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r10.u32);
	// stb r3,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r3.u8);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r8,6(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// add r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbzx r6,r7,r10
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// stb r6,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r6.u8);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r5,8(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// add r4,r8,r9
	ctx.r4.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbzx r3,r4,r10
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r10.u32);
	// stb r3,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r3.u8);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r8,10(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// add r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbzx r6,r7,r10
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// stb r6,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r6.u8);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r5,12(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// add r4,r8,r9
	ctx.r4.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbzx r3,r4,r10
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r10.u32);
	// stb r3,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r3.u8);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r8,14(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// add r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbzx r6,r7,r10
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// stb r6,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r6.u8);
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhzu r9,16(r11)
	ea = 16 + ctx.r11.u32;
	ctx.r9.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// add r5,r9,r8
	ctx.r5.u64 = ctx.r9.u64 + ctx.r8.u64;
	// addi r9,r31,8
	ctx.r9.s64 = ctx.r31.s64 + 8;
	// lbzx r4,r5,r10
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r10.u32);
	// stb r4,7(r31)
	REX_STORE_U8(ctx.r31.u32 + 7, ctx.r4.u8);
	// add r31,r28,r9
	ctx.r31.u64 = ctx.r28.u64 + ctx.r9.u64;
	// bdnz 0x825a103c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A103C;
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// bne cr6,0x825a2250
	if (!ctx.cr6.eq) goto loc_825A2250;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
loc_825A1118:
	// cmplwi cr6,r4,11
	ctx.cr6.Compare<u32>(ctx.r4.u32, 11, ctx.xer);
	// bgt cr6,0x825a2248
	if (ctx.cr6.gt) goto loc_825A2248;
	// lis r12,-32166
	ctx.r12.s64 = -2108030976;
	// rlwinm r0,r4,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,4408
	ctx.r12.s64 = ctx.r12.s64 + 4408;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_825A1168;
	case 1:
		goto loc_825A1990;
	case 2:
		goto loc_825A1B00;
	case 3:
		goto loc_825A1C0C;
	case 4:
		goto loc_825A1474;
	case 5:
		goto loc_825A1D1C;
	case 6:
		goto loc_825A1FCC;
	case 7:
		goto loc_825A1DC4;
	case 8:
		goto loc_825A1370;
	case 9:
		goto loc_825A20D8;
	case 10:
		goto loc_825A1614;
	case 11:
		goto loc_825A17C4;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_825A1168:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825a0878
	ctx.lr = 0x825A1170;
	sub_825A0878(ctx, base);
	// li r10,8
	ctx.r10.s64 = 8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r9,r29,-2
	ctx.r9.s64 = ctx.r29.s64 + -2;
	// addi r11,r11,8752
	ctx.r11.s64 = ctx.r11.s64 + 8752;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// lwz r10,40(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// addi r8,r10,-2
	ctx.r8.s64 = ctx.r10.s64 + -2;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
loc_825A1198:
	// lwz r4,44(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// lhzu r29,2(r8)
	ea = 2 + ctx.r8.u32;
	ctx.r29.u64 = REX_LOAD_U16(ea);
	ctx.r8.u32 = ea;
	// lhz r5,6(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// lhz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// mullw r7,r5,r29
	ctx.r7.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r29.s32);
	// lhz r3,2(r9)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r9.u32 + 2);
	// lhz r27,0(r4)
	ctx.r27.u64 = REX_LOAD_U16(ctx.r4.u32 + 0);
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mullw r6,r27,r6
	ctx.r6.s64 = static_cast<i64>(ctx.r27.s32) * static_cast<i64>(ctx.r6.s32);
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// add r3,r6,r10
	ctx.r3.u64 = ctx.r6.u64 + ctx.r10.u64;
	// srawi r6,r3,16
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFFFF) != 0);
	ctx.r6.s64 = ctx.r3.s32 >> 16;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r6,r7,r5
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r5.u32);
	// stb r6,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r6.u8);
	// lhz r26,2(r4)
	ctx.r26.u64 = REX_LOAD_U16(ctx.r4.u32 + 2);
	// lhz r6,8(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// lhz r3,4(r9)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r9.u32 + 4);
	// lhz r5,10(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// mullw r7,r5,r29
	ctx.r7.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r29.s32);
	// mullw r6,r26,r6
	ctx.r6.s64 = static_cast<i64>(ctx.r26.s32) * static_cast<i64>(ctx.r6.s32);
	// lwz r27,0(r30)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// add r5,r6,r10
	ctx.r5.u64 = ctx.r6.u64 + ctx.r10.u64;
	// srawi r6,r5,16
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFFFF) != 0);
	ctx.r6.s64 = ctx.r5.s32 >> 16;
	// add r3,r6,r7
	ctx.r3.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r7,r3,r27
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r27.u32);
	// stb r7,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r7.u8);
	// lhz r26,14(r11)
	ctx.r26.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// lhz r3,6(r9)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r9.u32 + 6);
	// lwz r27,0(r30)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r5,4(r4)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r4.u32 + 4);
	// lhz r7,12(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// mullw r6,r5,r7
	ctx.r6.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r7.s32);
	// mullw r7,r26,r29
	ctx.r7.s64 = static_cast<i64>(ctx.r26.s32) * static_cast<i64>(ctx.r29.s32);
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// add r5,r6,r10
	ctx.r5.u64 = ctx.r6.u64 + ctx.r10.u64;
	// srawi r6,r5,16
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFFFF) != 0);
	ctx.r6.s64 = ctx.r5.s32 >> 16;
	// add r3,r6,r7
	ctx.r3.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r7,r3,r27
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r27.u32);
	// stb r7,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r7.u8);
	// lhz r3,8(r9)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r9.u32 + 8);
	// lwz r27,0(r30)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r26,18(r11)
	ctx.r26.u64 = REX_LOAD_U16(ctx.r11.u32 + 18);
	// lhz r5,6(r4)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r4.u32 + 6);
	// lhz r7,16(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 16);
	// mullw r6,r5,r7
	ctx.r6.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r7.s32);
	// mullw r7,r26,r29
	ctx.r7.s64 = static_cast<i64>(ctx.r26.s32) * static_cast<i64>(ctx.r29.s32);
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// add r5,r6,r10
	ctx.r5.u64 = ctx.r6.u64 + ctx.r10.u64;
	// srawi r6,r5,16
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFFFF) != 0);
	ctx.r6.s64 = ctx.r5.s32 >> 16;
	// add r3,r6,r7
	ctx.r3.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r7,r3,r27
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r27.u32);
	// stb r7,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r7.u8);
	// lhz r7,22(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 22);
	// lhz r5,10(r9)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r9.u32 + 10);
	// lwz r27,0(r30)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r3,8(r4)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r4.u32 + 8);
	// lhz r6,20(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 20);
	// mullw r6,r3,r6
	ctx.r6.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r6.s32);
	// mullw r7,r7,r29
	ctx.r7.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r29.s32);
	// add r3,r6,r7
	ctx.r3.u64 = ctx.r6.u64 + ctx.r7.u64;
	// extsh r7,r5
	ctx.r7.s64 = ctx.r5.s16;
	// add r6,r3,r10
	ctx.r6.u64 = ctx.r3.u64 + ctx.r10.u64;
	// srawi r6,r6,16
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFFFF) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 16;
	// add r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r3,r5,r27
	ctx.r3.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r27.u32);
	// stb r3,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r3.u8);
	// lhz r27,26(r11)
	ctx.r27.u64 = REX_LOAD_U16(ctx.r11.u32 + 26);
	// lhz r5,12(r9)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r9.u32 + 12);
	// lhz r26,24(r11)
	ctx.r26.u64 = REX_LOAD_U16(ctx.r11.u32 + 24);
	// lhz r6,10(r4)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r4.u32 + 10);
	// mullw r6,r6,r26
	ctx.r6.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r26.s32);
	// mullw r7,r27,r29
	ctx.r7.s64 = static_cast<i64>(ctx.r27.s32) * static_cast<i64>(ctx.r29.s32);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// extsh r7,r5
	ctx.r7.s64 = ctx.r5.s16;
	// add r5,r6,r10
	ctx.r5.u64 = ctx.r6.u64 + ctx.r10.u64;
	// srawi r6,r5,16
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFFFF) != 0);
	ctx.r6.s64 = ctx.r5.s32 >> 16;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r6,r7,r3
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r3.u32);
	// stb r6,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r6.u8);
	// lhz r5,14(r9)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r9.u32 + 14);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r6,28(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 28);
	// lhz r27,12(r4)
	ctx.r27.u64 = REX_LOAD_U16(ctx.r4.u32 + 12);
	// lhz r7,30(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 30);
	// mullw r6,r27,r6
	ctx.r6.s64 = static_cast<i64>(ctx.r27.s32) * static_cast<i64>(ctx.r6.s32);
	// mullw r7,r7,r29
	ctx.r7.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r29.s32);
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// extsh r7,r5
	ctx.r7.s64 = ctx.r5.s16;
	// add r5,r6,r10
	ctx.r5.u64 = ctx.r6.u64 + ctx.r10.u64;
	// srawi r6,r5,16
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFFFF) != 0);
	ctx.r6.s64 = ctx.r5.s32 >> 16;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r6,r7,r3
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r3.u32);
	// stb r6,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r6.u8);
	// lhz r7,34(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 34);
	// lhz r4,14(r4)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r4.u32 + 14);
	// lhzu r27,32(r11)
	ea = 32 + ctx.r11.u32;
	ctx.r27.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhzu r6,16(r9)
	ea = 16 + ctx.r9.u32;
	ctx.r6.u64 = REX_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// mullw r7,r7,r29
	ctx.r7.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r29.s32);
	// mullw r6,r4,r27
	ctx.r6.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r27.s32);
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// add r4,r6,r10
	ctx.r4.u64 = ctx.r6.u64 + ctx.r10.u64;
	// srawi r7,r4,16
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0xFFFF) != 0);
	ctx.r7.s64 = ctx.r4.s32 >> 16;
	// add r6,r7,r5
	ctx.r6.u64 = ctx.r7.u64 + ctx.r5.u64;
	// addi r7,r31,8
	ctx.r7.s64 = ctx.r31.s64 + 8;
	// lbzx r5,r6,r3
	ctx.r5.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r3.u32);
	// stb r5,7(r31)
	REX_STORE_U8(ctx.r31.u32 + 7, ctx.r5.u8);
	// add r31,r28,r7
	ctx.r31.u64 = ctx.r28.u64 + ctx.r7.u64;
	// bdnz 0x825a1198
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A1198;
	// b 0x825a2248
	goto loc_825A2248;
loc_825A1370:
	// li r10,8
	ctx.r10.s64 = 8;
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r8,20(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// addi r11,r29,-2
	ctx.r11.s64 = ctx.r29.s64 + -2;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_825A1388:
	// lbz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// lbzu r10,-1(r8)
	ea = -1 + ctx.r8.u32;
	ctx.r10.u64 = REX_LOAD_U8(ea);
	ctx.r8.u32 = ea;
	// lhz r5,2(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r7,r5
	ctx.r7.s64 = ctx.r5.s16;
	// addi r4,r10,1
	ctx.r4.s64 = ctx.r10.s64 + 1;
	// add r3,r7,r6
	ctx.r3.u64 = ctx.r7.u64 + ctx.r6.u64;
	// srawi r10,r4,1
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r4.s32 >> 1;
	// lbzx r7,r3,r10
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r10.u32);
	// stb r7,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r7.u8);
	// lhz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r4,r5,r10
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r10.u32);
	// stb r4,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r4.u8);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r3,6(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// extsh r6,r3
	ctx.r6.s64 = ctx.r3.s16;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r6,r7,r10
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// stb r6,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r6.u8);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r5,8(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// extsh r6,r5
	ctx.r6.s64 = ctx.r5.s16;
	// add r4,r6,r7
	ctx.r4.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r3,r4,r10
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r10.u32);
	// stb r3,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r3.u8);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r6,10(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// add r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r4,r5,r10
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r10.u32);
	// stb r4,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r4.u8);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// extsh r6,r3
	ctx.r6.s64 = ctx.r3.s16;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r6,r7,r10
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// stb r6,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r6.u8);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r5,14(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// extsh r6,r5
	ctx.r6.s64 = ctx.r5.s16;
	// add r4,r6,r7
	ctx.r4.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lbzx r3,r4,r10
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r10.u32);
	// stb r3,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r3.u8);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhzu r7,16(r11)
	ea = 16 + ctx.r11.u32;
	ctx.r7.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// lbzx r6,r7,r10
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// stb r6,7(r31)
	REX_STORE_U8(ctx.r31.u32 + 7, ctx.r6.u8);
	// lwz r7,8(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// add r31,r28,r10
	ctx.r31.u64 = ctx.r28.u64 + ctx.r10.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// bdnz 0x825a1388
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A1388;
	// b 0x825a2248
	goto loc_825A2248;
loc_825A1474:
	// li r10,8
	ctx.r10.s64 = 8;
	// lwz r3,24(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// addi r11,r29,-2
	ctx.r11.s64 = ctx.r29.s64 + -2;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// lbz r9,16(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 16);
	// lbz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// lbz r7,17(r3)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + 17);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r8,1(r3)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r3.u32 + 1);
	// lbz r6,18(r3)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r3.u32 + 18);
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lbz r7,19(r3)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + 19);
	// addi r29,r10,1
	ctx.r29.s64 = ctx.r10.s64 + 1;
	// lbz r10,3(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 3);
	// lbz r9,2(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 2);
	// addi r27,r8,1
	ctx.r27.s64 = ctx.r8.s64 + 1;
	// add r5,r7,r10
	ctx.r5.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lbz r8,4(r3)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r3.u32 + 4);
	// add r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 + ctx.r9.u64;
	// lbz r7,21(r3)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + 21);
	// lbz r10,5(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 5);
	// srawi r29,r29,1
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 1;
	// lbz r6,20(r3)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r3.u32 + 20);
	// addi r26,r9,1
	ctx.r26.s64 = ctx.r9.s64 + 1;
	// add r4,r7,r10
	ctx.r4.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lbz r7,23(r3)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + 23);
	// add r6,r6,r8
	ctx.r6.u64 = ctx.r6.u64 + ctx.r8.u64;
	// lbz r8,22(r3)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r3.u32 + 22);
	// lbz r9,6(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 6);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// lbz r10,7(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 7);
	// addi r3,r6,1
	ctx.r3.s64 = ctx.r6.s64 + 1;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// srawi r7,r27,1
	ctx.xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r27.s32 >> 1;
	// addi r6,r4,1
	ctx.r6.s64 = ctx.r4.s64 + 1;
	// srawi r4,r26,1
	ctx.xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r26.s32 >> 1;
	// srawi r5,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r5.s64 = ctx.r5.s32 >> 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// srawi r3,r3,1
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r3.s64 = ctx.r3.s32 >> 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// srawi r27,r6,1
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1) != 0);
	ctx.r27.s64 = ctx.r6.s32 >> 1;
	// srawi r9,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// srawi r10,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// clrlwi r6,r4,24
	ctx.r6.u64 = ctx.r4.u32 & 0xFF;
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r8,r29,24
	ctx.r8.u64 = ctx.r29.u32 & 0xFF;
	// clrlwi r3,r27,24
	ctx.r3.u64 = ctx.r27.u32 & 0xFF;
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r29,r9,24
	ctx.r29.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r27,r10,24
	ctx.r27.u64 = ctx.r10.u32 & 0xFF;
loc_825A1544:
	// lhz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbzx r9,r10,r8
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// stb r9,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
	// lhz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbzx r9,r10,r7
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r7.u32);
	// stb r9,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r9.u8);
	// lhz r9,6(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbzx r9,r10,r6
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r6.u32);
	// stb r9,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r9.u8);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbzx r9,r10,r5
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r5.u32);
	// stb r9,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r9.u8);
	// lhz r10,10(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbzx r10,r9,r4
	ctx.r10.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r4.u32);
	// stb r10,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r10.u8);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbzx r9,r10,r3
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r3.u32);
	// stb r9,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r9.u8);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r9,14(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbzx r9,r10,r29
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r29.u32);
	// stb r9,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r9.u8);
	// lhzu r10,16(r11)
	ea = 16 + ctx.r11.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// lbzx r9,r9,r27
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r27.u32);
	// stb r9,7(r31)
	REX_STORE_U8(ctx.r31.u32 + 7, ctx.r9.u8);
	// add r31,r28,r10
	ctx.r31.u64 = ctx.r28.u64 + ctx.r10.u64;
	// bdnz 0x825a1544
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A1544;
	// b 0x825a2248
	goto loc_825A2248;
loc_825A1614:
	// li r10,8
	ctx.r10.s64 = 8;
	// lwz r27,24(r30)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// addi r11,r29,-2
	ctx.r11.s64 = ctx.r29.s64 + -2;
	// lwz r8,20(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// lbz r10,6(r27)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r27.u32 + 6);
	// lbz r9,3(r27)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r27.u32 + 3);
	// lbz r7,5(r27)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r27.u32 + 5);
	// rotlwi r6,r10,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// lbz r26,7(r27)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r27.u32 + 7);
	// rotlwi r4,r9,1
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// rotlwi r3,r7,2
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r7.u32, 2);
	// lbz r5,2(r27)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r27.u32 + 2);
	// add r6,r10,r6
	ctx.r6.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lbz r29,4(r27)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r27.u32 + 4);
	// add r10,r9,r4
	ctx.r10.u64 = ctx.r9.u64 + ctx.r4.u64;
	// lbz r24,1(r27)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r27.u32 + 1);
	// rotlwi r25,r26,3
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r26.u32, 3);
	// add r9,r7,r3
	ctx.r9.u64 = ctx.r7.u64 + ctx.r3.u64;
	// rlwinm r7,r6,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r4,r5,2
	ctx.r4.s64 = ctx.r5.s64 + 2;
	// subf r6,r26,r25
	ctx.r6.u64 = ctx.r25.u64 - ctx.r26.u64;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r3,r10,4
	ctx.r3.s64 = ctx.r10.s64 + 4;
	// addi r27,r9,4
	ctx.r27.s64 = ctx.r9.s64 + 4;
	// addi r26,r7,4
	ctx.r26.s64 = ctx.r7.s64 + 4;
	// addi r25,r6,4
	ctx.r25.s64 = ctx.r6.s64 + 4;
	// addi r5,r24,4
	ctx.r5.s64 = ctx.r24.s64 + 4;
	// rlwinm r4,r4,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r29,r29,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
loc_825A168C:
	// lbzu r10,-1(r8)
	ea = -1 + ctx.r8.u32;
	ctx.r10.u64 = REX_LOAD_U8(ea);
	ctx.r8.u32 = ea;
	// lhz r6,2(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// rotlwi r9,r10,3
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// addi r24,r9,4
	ctx.r24.s64 = ctx.r9.s64 + 4;
	// add r20,r6,r7
	ctx.r20.u64 = ctx.r6.u64 + ctx.r7.u64;
	// srawi r7,r24,3
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r24.s32 >> 3;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// subf r6,r24,r25
	ctx.r6.u64 = ctx.r25.u64 - ctx.r24.u64;
	// add r9,r5,r10
	ctx.r9.u64 = ctx.r5.u64 + ctx.r10.u64;
	// lbzx r7,r20,r7
	ctx.r7.u64 = REX_LOAD_U8(ctx.r20.u32 + ctx.r7.u32);
	// subf r10,r24,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r24.u64;
	// srawi r9,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 3;
	// add r20,r4,r10
	ctx.r20.u64 = ctx.r4.u64 + ctx.r10.u64;
	// subf r10,r24,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r24.u64;
	// stb r7,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r7.u8);
	// add r19,r3,r10
	ctx.r19.u64 = ctx.r3.u64 + ctx.r10.u64;
	// subf r10,r24,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r24.u64;
	// lhz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// add r18,r29,r10
	ctx.r18.u64 = ctx.r29.u64 + ctx.r10.u64;
	// subf r10,r24,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r24.u64;
	// add r17,r27,r10
	ctx.r17.u64 = ctx.r27.u64 + ctx.r10.u64;
	// subf r10,r24,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r24.u64;
	// add r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 + ctx.r10.u64;
	// add r24,r26,r10
	ctx.r24.u64 = ctx.r26.u64 + ctx.r10.u64;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// srawi r10,r20,3
	ctx.xer.ca = (ctx.r20.s32 < 0) & ((ctx.r20.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r20.s32 >> 3;
	// lbzx r9,r7,r9
	ctx.r9.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// stb r9,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r9.u8);
	// lhz r9,6(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lbzx r9,r7,r10
	ctx.r9.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// srawi r10,r19,3
	ctx.xer.ca = (ctx.r19.s32 < 0) & ((ctx.r19.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r19.s32 >> 3;
	// stb r9,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r9.u8);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lbzx r9,r7,r10
	ctx.r9.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// srawi r10,r18,3
	ctx.xer.ca = (ctx.r18.s32 < 0) & ((ctx.r18.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r18.s32 >> 3;
	// stb r9,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r9.u8);
	// lhz r7,10(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// extsh r9,r7
	ctx.r9.s64 = ctx.r7.s16;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lbzx r7,r9,r10
	ctx.r7.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// srawi r10,r17,3
	ctx.xer.ca = (ctx.r17.s32 < 0) & ((ctx.r17.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r17.s32 >> 3;
	// stb r7,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r7.u8);
	// lhz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lbzx r9,r7,r10
	ctx.r9.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// srawi r10,r24,3
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r24.s32 >> 3;
	// stb r9,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r9.u8);
	// srawi r9,r6,3
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r6.s32 >> 3;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r7,14(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// add r6,r7,r6
	ctx.r6.u64 = ctx.r7.u64 + ctx.r6.u64;
	// lbzx r10,r6,r10
	ctx.r10.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r10.u32);
	// stb r10,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r10.u8);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhzu r10,16(r11)
	ea = 16 + ctx.r11.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// add r6,r9,r10
	ctx.r6.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// lbzx r9,r6,r7
	ctx.r9.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r7.u32);
	// stb r9,7(r31)
	REX_STORE_U8(ctx.r31.u32 + 7, ctx.r9.u8);
	// add r31,r28,r10
	ctx.r31.u64 = ctx.r28.u64 + ctx.r10.u64;
	// bdnz 0x825a168c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A168C;
	// b 0x825a2248
	goto loc_825A2248;
loc_825A17C4:
	// lwz r4,24(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r29,-2
	ctx.r11.s64 = ctx.r29.s64 + -2;
	// lwz r26,20(r30)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// mr r27,r23
	ctx.r27.u64 = ctx.r23.u64;
	// lbz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// lbz r10,1(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 1);
	// rotlwi r9,r3,3
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r3.u32, 3);
	// lbz r3,5(r4)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + 5);
	// rotlwi r8,r10,3
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// lbz r7,2(r4)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r4.u32 + 2);
	// lbz r6,3(r4)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r4.u32 + 3);
	// lbz r5,4(r4)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r4.u32 + 4);
	// rotlwi r7,r7,3
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 3);
	// lbz r10,6(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 6);
	// rotlwi r6,r6,3
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r6.u32, 3);
	// lbz r29,7(r4)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r4.u32 + 7);
	// rotlwi r4,r3,3
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r3.u32, 3);
	// rotlwi r5,r5,3
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r5.u32, 3);
	// rotlwi r3,r10,3
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// rotlwi r29,r29,3
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r29.u32, 3);
loc_825A181C:
	// lbzu r10,-1(r26)
	ea = -1 + ctx.r26.u32;
	ctx.r10.u64 = REX_LOAD_U8(ea);
	ctx.r26.u32 = ea;
	// lhz r25,2(r11)
	ctx.r25.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// mullw r10,r10,r27
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r27.s32);
	// lwz r24,0(r30)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r20,24(r30)
	ctx.r20.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// lbz r19,0(r20)
	ctx.r19.u64 = REX_LOAD_U8(ctx.r20.u32 + 0);
	// extsh r25,r25
	ctx.r25.s64 = ctx.r25.s16;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// add r24,r25,r24
	ctx.r24.u64 = ctx.r25.u64 + ctx.r24.u64;
	// add r25,r9,r10
	ctx.r25.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r18,r8,r10
	ctx.r18.u64 = ctx.r8.u64 + ctx.r10.u64;
	// srawi r25,r25,3
	ctx.xer.ca = (ctx.r25.s32 < 0) & ((ctx.r25.u32 & 0x7) != 0);
	ctx.r25.s64 = ctx.r25.s32 >> 3;
	// add r17,r7,r10
	ctx.r17.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r16,r6,r10
	ctx.r16.u64 = ctx.r6.u64 + ctx.r10.u64;
	// add r15,r5,r10
	ctx.r15.u64 = ctx.r5.u64 + ctx.r10.u64;
	// add r14,r4,r10
	ctx.r14.u64 = ctx.r4.u64 + ctx.r10.u64;
	// lbzx r24,r24,r25
	ctx.r24.u64 = REX_LOAD_U8(ctx.r24.u32 + ctx.r25.u32);
	// add r25,r3,r10
	ctx.r25.u64 = ctx.r3.u64 + ctx.r10.u64;
	// add r10,r29,r10
	ctx.r10.u64 = ctx.r29.u64 + ctx.r10.u64;
	// subf r9,r19,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r19.u64;
	// stw r25,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r25.u32);
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// srawi r25,r18,3
	ctx.xer.ca = (ctx.r18.s32 < 0) & ((ctx.r18.u32 & 0x7) != 0);
	ctx.r25.s64 = ctx.r18.s32 >> 3;
	// stb r24,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r24.u8);
	// lwz r24,0(r30)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r19,4(r11)
	ctx.r19.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r10,r19
	ctx.r10.s64 = ctx.r19.s16;
	// lbz r19,1(r20)
	ctx.r19.u64 = REX_LOAD_U8(ctx.r20.u32 + 1);
	// add r24,r10,r24
	ctx.r24.u64 = ctx.r10.u64 + ctx.r24.u64;
	// lbzx r25,r24,r25
	ctx.r25.u64 = REX_LOAD_U8(ctx.r24.u32 + ctx.r25.u32);
	// srawi r10,r17,3
	ctx.xer.ca = (ctx.r17.s32 < 0) & ((ctx.r17.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r17.s32 >> 3;
	// stb r25,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r25.u8);
	// subf r8,r19,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r19.u64;
	// lhz r25,6(r11)
	ctx.r25.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// extsh r25,r25
	ctx.r25.s64 = ctx.r25.s16;
	// lwz r24,0(r30)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lbz r19,2(r20)
	ctx.r19.u64 = REX_LOAD_U8(ctx.r20.u32 + 2);
	// add r25,r25,r24
	ctx.r25.u64 = ctx.r25.u64 + ctx.r24.u64;
	// subf r7,r19,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r19.u64;
	// lbzx r25,r25,r10
	ctx.r25.u64 = REX_LOAD_U8(ctx.r25.u32 + ctx.r10.u32);
	// srawi r10,r16,3
	ctx.xer.ca = (ctx.r16.s32 < 0) & ((ctx.r16.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r16.s32 >> 3;
	// stb r25,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r25.u8);
	// lwz r24,0(r30)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r25,8(r11)
	ctx.r25.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// extsh r25,r25
	ctx.r25.s64 = ctx.r25.s16;
	// add r25,r25,r24
	ctx.r25.u64 = ctx.r25.u64 + ctx.r24.u64;
	// lbz r19,3(r20)
	ctx.r19.u64 = REX_LOAD_U8(ctx.r20.u32 + 3);
	// subf r6,r19,r6
	ctx.r6.u64 = ctx.r6.u64 - ctx.r19.u64;
	// lwz r19,80(r1)
	ctx.r19.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lbzx r25,r25,r10
	ctx.r25.u64 = REX_LOAD_U8(ctx.r25.u32 + ctx.r10.u32);
	// srawi r10,r15,3
	ctx.xer.ca = (ctx.r15.s32 < 0) & ((ctx.r15.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r15.s32 >> 3;
	// stb r25,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r25.u8);
	// lwz r24,0(r30)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r25,10(r11)
	ctx.r25.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// extsh r25,r25
	ctx.r25.s64 = ctx.r25.s16;
	// add r25,r25,r24
	ctx.r25.u64 = ctx.r25.u64 + ctx.r24.u64;
	// lbz r24,4(r20)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r20.u32 + 4);
	// subf r5,r24,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r24.u64;
	// lbzx r25,r25,r10
	ctx.r25.u64 = REX_LOAD_U8(ctx.r25.u32 + ctx.r10.u32);
	// srawi r10,r14,3
	ctx.xer.ca = (ctx.r14.s32 < 0) & ((ctx.r14.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r14.s32 >> 3;
	// stb r25,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r25.u8);
	// lwz r24,0(r30)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r25,12(r11)
	ctx.r25.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// extsh r25,r25
	ctx.r25.s64 = ctx.r25.s16;
	// add r25,r25,r24
	ctx.r25.u64 = ctx.r25.u64 + ctx.r24.u64;
	// lbz r24,5(r20)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r20.u32 + 5);
	// lbzx r25,r25,r10
	ctx.r25.u64 = REX_LOAD_U8(ctx.r25.u32 + ctx.r10.u32);
	// srawi r10,r19,3
	ctx.xer.ca = (ctx.r19.s32 < 0) & ((ctx.r19.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r19.s32 >> 3;
	// stb r25,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r25.u8);
	// subf r4,r24,r4
	ctx.r4.u64 = ctx.r4.u64 - ctx.r24.u64;
	// lwz r24,0(r30)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r19,84(r1)
	ctx.r19.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lhz r25,14(r11)
	ctx.r25.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// extsh r25,r25
	ctx.r25.s64 = ctx.r25.s16;
	// add r25,r25,r24
	ctx.r25.u64 = ctx.r25.u64 + ctx.r24.u64;
	// lbz r24,6(r20)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r20.u32 + 6);
	// lbzx r25,r25,r10
	ctx.r25.u64 = REX_LOAD_U8(ctx.r25.u32 + ctx.r10.u32);
	// srawi r10,r19,3
	ctx.xer.ca = (ctx.r19.s32 < 0) & ((ctx.r19.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r19.s32 >> 3;
	// subf r3,r24,r3
	ctx.r3.u64 = ctx.r3.u64 - ctx.r24.u64;
	// stb r25,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r25.u8);
	// lbz r24,7(r20)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r20.u32 + 7);
	// lhzu r25,16(r11)
	ea = 16 + ctx.r11.u32;
	ctx.r25.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// subf r29,r24,r29
	ctx.r29.u64 = ctx.r29.u64 - ctx.r24.u64;
	// lwz r24,0(r30)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// extsh r25,r25
	ctx.r25.s64 = ctx.r25.s16;
	// add r25,r25,r24
	ctx.r25.u64 = ctx.r25.u64 + ctx.r24.u64;
	// lbzx r25,r25,r10
	ctx.r25.u64 = REX_LOAD_U8(ctx.r25.u32 + ctx.r10.u32);
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// stb r25,7(r31)
	REX_STORE_U8(ctx.r31.u32 + 7, ctx.r25.u8);
	// add r31,r28,r10
	ctx.r31.u64 = ctx.r28.u64 + ctx.r10.u64;
	// bdnz 0x825a181c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A181C;
	// b 0x825a2248
	goto loc_825A2248;
loc_825A1990:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r9,8
	ctx.r9.s64 = 8;
	// addi r11,r11,2072
	ctx.r11.s64 = ctx.r11.s64 + 2072;
	// addi r10,r29,-2
	ctx.r10.s64 = ctx.r29.s64 + -2;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_825A19AC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lwz r7,24(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// extsb r6,r9
	ctx.r6.s64 = ctx.r9.s8;
	// lhz r5,2(r10)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// lbzx r9,r6,r7
	ctx.r9.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r7.u32);
	// add r3,r9,r8
	ctx.r3.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbzx r9,r3,r4
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r4.u32);
	// stb r9,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
	// lwz r6,24(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lbz r7,1(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// lhz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 4);
	// extsb r5,r7
	ctx.r5.s64 = ctx.r7.s8;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// lbzx r9,r5,r6
	ctx.r9.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// add r3,r9,r8
	ctx.r3.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbzx r9,r3,r4
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r4.u32);
	// stb r9,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r9.u8);
	// lhz r5,6(r10)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r10.u32 + 6);
	// lwz r7,24(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// lbz r6,2(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// extsb r4,r6
	ctx.r4.s64 = ctx.r6.s8;
	// lbzx r9,r4,r7
	ctx.r9.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r7.u32);
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbzx r8,r9,r3
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r3.u32);
	// stb r8,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r8.u8);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r10.u32 + 8);
	// extsh r8,r4
	ctx.r8.s64 = ctx.r4.s16;
	// lbz r5,3(r11)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// lwz r7,24(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// extsb r3,r5
	ctx.r3.s64 = ctx.r5.s8;
	// lbzx r9,r3,r7
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r7.u32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbzx r8,r9,r6
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r6.u32);
	// stb r8,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r8.u8);
	// lwz r5,24(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// lbz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// lhz r7,10(r10)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + 10);
	// extsh r8,r7
	ctx.r8.s64 = ctx.r7.s16;
	// extsb r4,r6
	ctx.r4.s64 = ctx.r6.s8;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lbzx r9,r4,r5
	ctx.r9.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r5.u32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbzx r8,r9,r3
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r3.u32);
	// stb r8,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r8.u8);
	// lhz r6,12(r10)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r10.u32 + 12);
	// lwz r4,24(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lbz r7,5(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + 5);
	// extsb r5,r7
	ctx.r5.s64 = ctx.r7.s8;
	// extsh r8,r6
	ctx.r8.s64 = ctx.r6.s16;
	// lbzx r9,r5,r4
	ctx.r9.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r4.u32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbzx r8,r9,r3
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r3.u32);
	// stb r8,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r8.u8);
	// lhz r7,14(r10)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + 14);
	// lwz r6,24(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lbz r4,6(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 6);
	// extsb r3,r4
	ctx.r3.s64 = ctx.r4.s8;
	// extsh r8,r7
	ctx.r8.s64 = ctx.r7.s16;
	// lbzx r9,r3,r6
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r6.u32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbzx r8,r9,r5
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r5.u32);
	// stb r8,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r8.u8);
	// lwz r7,24(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// lhzu r9,16(r10)
	ea = 16 + ctx.r10.u32;
	ctx.r9.u64 = REX_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lbz r5,7(r11)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r11.u32 + 7);
	// extsb r4,r5
	ctx.r4.s64 = ctx.r5.s8;
	// lbzx r8,r4,r7
	ctx.r8.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r7.u32);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// add r3,r8,r9
	ctx.r3.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r9,r31,8
	ctx.r9.s64 = ctx.r31.s64 + 8;
	// lbzx r8,r3,r6
	ctx.r8.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r6.u32);
	// stb r8,7(r31)
	REX_STORE_U8(ctx.r31.u32 + 7, ctx.r8.u8);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// add r31,r28,r9
	ctx.r31.u64 = ctx.r28.u64 + ctx.r9.u64;
	// bdnz 0x825a19ac
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A19AC;
	// b 0x825a2248
	goto loc_825A2248;
loc_825A1B00:
	// li r10,8
	ctx.r10.s64 = 8;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// addi r11,r29,-2
	ctx.r11.s64 = ctx.r29.s64 + -2;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_825A1B10:
	// lwz r10,24(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// lhz r8,2(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lbz r8,1(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r4.u8);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// lbz r8,2(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 2);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r4.u8);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r3,6(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// lbz r8,3(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 3);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r4.u8);
	// lbz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 4);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r4.u8);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r3,10(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// lbz r8,5(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 5);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r4.u8);
	// lhz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// lbz r8,6(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 6);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r4.u8);
	// lhz r3,14(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// lbz r8,7(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 7);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r4.u8);
	// lbz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 8);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhzu r8,16(r11)
	ea = 16 + ctx.r11.u32;
	ctx.r8.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// lbzx r7,r8,r3
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r3.u32);
	// stb r7,7(r31)
	REX_STORE_U8(ctx.r31.u32 + 7, ctx.r7.u8);
	// add r31,r28,r10
	ctx.r31.u64 = ctx.r28.u64 + ctx.r10.u64;
	// bdnz 0x825a1b10
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A1B10;
	// b 0x825a2248
	goto loc_825A2248;
loc_825A1C0C:
	// li r10,8
	ctx.r10.s64 = 8;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// addi r11,r29,-2
	ctx.r11.s64 = ctx.r29.s64 + -2;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_825A1C1C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lwz r8,24(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// lhz r7,2(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// srawi r10,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 1;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r4.u8);
	// lbz r8,1(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r4.u8);
	// lhz r7,6(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// lbz r8,2(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 2);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r5,r6,r3
	ctx.r5.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r3.u32);
	// stb r5,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r5.u8);
	// lbz r8,3(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 3);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// extsh r7,r4
	ctx.r7.s64 = ctx.r4.s16;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r7,r8,r3
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r3.u32);
	// stb r7,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r7.u8);
	// lhz r6,10(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// lbz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 4);
	// extsh r7,r6
	ctx.r7.s64 = ctx.r6.s16;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r4,r8,r7
	ctx.r4.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r3,r4,r5
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r5.u32);
	// stb r3,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r3.u8);
	// lhz r5,12(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// extsh r7,r5
	ctx.r7.s64 = ctx.r5.s16;
	// lbz r8,5(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 5);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r4,r8,r7
	ctx.r4.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r3,r4,r6
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r6.u32);
	// stb r3,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r3.u8);
	// lhz r7,14(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// lbz r8,6(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 6);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r4.u8);
	// lhzu r8,16(r11)
	ea = 16 + ctx.r11.u32;
	ctx.r8.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// lbz r10,7(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 7);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// add r3,r10,r8
	ctx.r3.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// lbzx r7,r3,r8
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r8.u32);
	// stb r7,7(r31)
	REX_STORE_U8(ctx.r31.u32 + 7, ctx.r7.u8);
	// add r31,r28,r10
	ctx.r31.u64 = ctx.r28.u64 + ctx.r10.u64;
	// bdnz 0x825a1c1c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A1C1C;
	// b 0x825a2248
	goto loc_825A2248;
loc_825A1D1C:
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r11,r29,-2
	ctx.r11.s64 = ctx.r29.s64 + -2;
loc_825A1D24:
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// li r7,8
	ctx.r7.s64 = 8;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// bgt cr6,0x825a1d78
	if (ctx.cr6.gt) goto loc_825A1D78;
	// neg r9,r6
	ctx.r9.s64 = static_cast<i64>(-ctx.r6.u64);
	// rlwinm r9,r9,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// subfic r7,r9,8
	ctx.xer.ca = ctx.r9.u32 <= 8;
	ctx.r7.u64 = static_cast<u64>(8) - ctx.r9.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_825A1D48:
	// lwz r9,20(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// lhz r8,2(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// lbzx r9,r9,r10
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// add r4,r9,r8
	ctx.r4.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbzx r3,r4,r5
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r5.u32);
	// stb r3,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r3.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bdnz 0x825a1d48
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A1D48;
loc_825A1D78:
	// lwz r10,24(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// ble cr6,0x825a1db0
	if (!ctx.cr6.gt) goto loc_825A1DB0;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
loc_825A1D8C:
	// lhzu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r8.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// lbzu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	ctx.r9.u64 = REX_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r5,r9,r8
	ctx.r5.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbzx r4,r5,r7
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r7.u32);
	// stb r4,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r4.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bdnz 0x825a1d8c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A1D8C;
loc_825A1DB0:
	// addi r6,r6,-1
	ctx.r6.s64 = ctx.r6.s64 + -1;
	// add r31,r28,r31
	ctx.r31.u64 = ctx.r28.u64 + ctx.r31.u64;
	// cmpwi cr6,r6,-7
	ctx.cr6.Compare<i32>(ctx.r6.s32, -7, ctx.xer);
	// bgt cr6,0x825a1d24
	if (ctx.cr6.gt) goto loc_825A1D24;
	// b 0x825a2248
	goto loc_825A2248;
loc_825A1DC4:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_825A1DC8:
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// ble cr6,0x825a1e24
	if (!ctx.cr6.gt) goto loc_825A1E24;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
loc_825A1DE0:
	// lhz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// lbz r8,1(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r6,r9,r8
	ctx.r6.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbzx r5,r6,r7
	ctx.r5.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r7.u32);
	// stb r5,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r5.u8);
	// lhzu r4,2(r29)
	ea = 2 + ctx.r29.u32;
	ctx.r4.u64 = REX_LOAD_U16(ea);
	ctx.r29.u32 = ea;
	// lbzu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	ctx.r9.u64 = REX_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// extsh r8,r4
	ctx.r8.s64 = ctx.r4.s16;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbzx r8,r9,r3
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r3.u32);
	// stbu r8,1(r31)
	ea = 1 + ctx.r31.u32;
	REX_STORE_U8(ea, ctx.r8.u8);
	ctx.r31.u32 = ea;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bdnz 0x825a1de0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A1DE0;
loc_825A1E24:
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhz r8,0(r29)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// subfic r7,r9,7
	ctx.xer.ca = ctx.r9.u32 <= 7;
	ctx.r7.u64 = static_cast<u64>(7) - ctx.r9.u64;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r9,r8
	ctx.r9.s64 = ctx.r8.s16;
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// lbz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// add r5,r10,r9
	ctx.r5.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r4.u8);
	// lwz r9,24(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// lbz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// ble cr6,0x825a1eac
	if (!ctx.cr6.gt) goto loc_825A1EAC;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// addi r7,r9,-1
	ctx.r7.s64 = ctx.r9.s64 + -1;
loc_825A1E74:
	// lbzu r9,1(r7)
	ea = 1 + ctx.r7.u32;
	ctx.r9.u64 = REX_LOAD_U8(ea);
	ctx.r7.u32 = ea;
	// lhz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// add r5,r9,r8
	ctx.r5.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// addi r3,r5,1
	ctx.r3.s64 = ctx.r5.s64 + 1;
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// srawi r9,r3,1
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r3.s32 >> 1;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// lbzx r6,r9,r4
	ctx.r6.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r4.u32);
	// stb r6,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r6.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x825a1e74
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A1E74;
loc_825A1EAC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r31,r28,r10
	ctx.r31.u64 = ctx.r28.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// blt cr6,0x825a1dc8
	if (ctx.cr6.lt) goto loc_825A1DC8;
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// bge cr6,0x825a2248
	if (!ctx.cr6.lt) goto loc_825A2248;
	// subfic r10,r11,8
	ctx.xer.ca = ctx.r11.u32 <= 8;
	ctx.r10.u64 = static_cast<u64>(8) - ctx.r11.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_825A1ECC:
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// lhz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// subf r8,r11,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r11.u64;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r10,r9
	ctx.r10.s64 = ctx.r9.s16;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lbzx r5,r6,r7
	ctx.r5.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r7.u32);
	// stb r5,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r5.u8);
	// lhzu r10,2(r29)
	ea = 2 + ctx.r29.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r29.u32 = ea;
	// lbz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lbzx r10,r3,r4
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r4.u32);
	// stbu r10,1(r31)
	ea = 1 + ctx.r31.u32;
	REX_STORE_U8(ea, ctx.r10.u8);
	ctx.r31.u32 = ea;
	// lhzu r10,2(r29)
	ea = 2 + ctx.r29.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r29.u32 = ea;
	// lbz r9,1(r8)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r8.u32 + 1);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r6,r9,r10
	ctx.r6.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbzx r5,r6,r7
	ctx.r5.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r7.u32);
	// stbu r5,1(r31)
	ea = 1 + ctx.r31.u32;
	REX_STORE_U8(ea, ctx.r5.u8);
	ctx.r31.u32 = ea;
	// lhzu r10,2(r29)
	ea = 2 + ctx.r29.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r29.u32 = ea;
	// lbz r9,1(r8)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r8.u32 + 1);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbzx r10,r3,r4
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r4.u32);
	// stbu r10,1(r31)
	ea = 1 + ctx.r31.u32;
	REX_STORE_U8(ea, ctx.r10.u8);
	ctx.r31.u32 = ea;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhzu r10,2(r29)
	ea = 2 + ctx.r29.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r29.u32 = ea;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// lbz r9,2(r8)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r8.u32 + 2);
	// add r6,r9,r10
	ctx.r6.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbzx r5,r6,r7
	ctx.r5.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r7.u32);
	// stbu r5,1(r31)
	ea = 1 + ctx.r31.u32;
	REX_STORE_U8(ea, ctx.r5.u8);
	ctx.r31.u32 = ea;
	// lbz r9,2(r8)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r8.u32 + 2);
	// lhzu r10,2(r29)
	ea = 2 + ctx.r29.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r29.u32 = ea;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lbzx r10,r3,r4
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r4.u32);
	// stbu r10,1(r31)
	ea = 1 + ctx.r31.u32;
	REX_STORE_U8(ea, ctx.r10.u8);
	ctx.r31.u32 = ea;
	// lhzu r10,2(r29)
	ea = 2 + ctx.r29.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r29.u32 = ea;
	// lbz r9,3(r8)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r8.u32 + 3);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r6,r9,r10
	ctx.r6.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbzx r5,r6,r7
	ctx.r5.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r7.u32);
	// stbu r5,1(r31)
	ea = 1 + ctx.r31.u32;
	REX_STORE_U8(ea, ctx.r5.u8);
	ctx.r31.u32 = ea;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhzu r10,2(r29)
	ea = 2 + ctx.r29.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r29.u32 = ea;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// lbz r9,3(r8)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r8.u32 + 3);
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbzx r10,r3,r4
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r4.u32);
	// stbu r10,1(r31)
	ea = 1 + ctx.r31.u32;
	REX_STORE_U8(ea, ctx.r10.u8);
	ctx.r31.u32 = ea;
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// add r31,r28,r10
	ctx.r31.u64 = ctx.r28.u64 + ctx.r10.u64;
	// bdnz 0x825a1ecc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A1ECC;
	// b 0x825a2248
	goto loc_825A2248;
loc_825A1FCC:
	// li r10,8
	ctx.r10.s64 = 8;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// addi r11,r29,-2
	ctx.r11.s64 = ctx.r29.s64 + -2;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_825A1FDC:
	// lwz r10,24(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// lhz r8,2(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lbz r8,-1(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + -1);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r4.u8);
	// lhz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r4.u8);
	// lhz r3,6(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// lbz r8,1(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r4.u8);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// lbz r8,2(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 2);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r4.u8);
	// lhz r3,10(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// lbz r8,3(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 3);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r4.u8);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r7,12(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// lbz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 4);
	// add r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r5,r6,r3
	ctx.r5.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r3.u32);
	// stb r5,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r5.u8);
	// lhz r4,14(r11)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// extsh r7,r4
	ctx.r7.s64 = ctx.r4.s16;
	// lbz r8,5(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 5);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r7,r8,r3
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r3.u32);
	// stb r7,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r7.u8);
	// lhzu r8,16(r11)
	ea = 16 + ctx.r11.u32;
	ctx.r8.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// lbz r10,6(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 6);
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r5,r10,r8
	ctx.r5.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// lbzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// stb r4,7(r31)
	REX_STORE_U8(ctx.r31.u32 + 7, ctx.r4.u8);
	// add r31,r28,r10
	ctx.r31.u64 = ctx.r28.u64 + ctx.r10.u64;
	// bdnz 0x825a1fdc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A1FDC;
	// b 0x825a2248
	goto loc_825A2248;
loc_825A20D8:
	// li r10,8
	ctx.r10.s64 = 8;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// addi r11,r29,-2
	ctx.r11.s64 = ctx.r29.s64 + -2;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r10,2072
	ctx.r6.s64 = ctx.r10.s64 + 2072;
loc_825A20F0:
	// addi r10,r6,2
	ctx.r10.s64 = ctx.r6.s64 + 2;
	// lwz r8,20(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// lhz r7,2(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lbz r4,-2(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + -2);
	// extsb r3,r4
	ctx.r3.s64 = ctx.r4.s8;
	// lbzx r8,r3,r8
	ctx.r8.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r8.u32);
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r7,r8,r5
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r5.u32);
	// stb r7,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r7.u8);
	// lbz r5,-1(r10)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r10.u32 + -1);
	// lwz r4,20(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// extsb r3,r5
	ctx.r3.s64 = ctx.r5.s8;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// lbzx r8,r3,r4
	ctx.r8.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r4.u32);
	// add r4,r8,r7
	ctx.r4.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r3,r4,r5
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r5.u32);
	// stb r3,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r3.u8);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// lwz r4,20(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// extsb r5,r8
	ctx.r5.s64 = ctx.r8.s8;
	// lhz r7,6(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// lbzx r8,r5,r4
	ctx.r8.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r4.u32);
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r7,r8,r3
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r3.u32);
	// stb r7,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r7.u8);
	// lwz r4,20(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// lbz r5,1(r10)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// extsb r3,r5
	ctx.r3.s64 = ctx.r5.s8;
	// lhz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// lbzx r8,r3,r4
	ctx.r8.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r4.u32);
	// add r4,r8,r7
	ctx.r4.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r3,r4,r5
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r5.u32);
	// stb r3,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r3.u8);
	// lwz r5,20(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// lhz r3,10(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// lbz r8,2(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 2);
	// lwz r29,0(r30)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsb r4,r8
	ctx.r4.s64 = ctx.r8.s8;
	// lbzx r8,r4,r5
	ctx.r8.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r5.u32);
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r7,r8,r29
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r29.u32);
	// stb r7,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r7.u8);
	// lbz r5,3(r10)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r10.u32 + 3);
	// lwz r4,20(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// extsb r3,r5
	ctx.r3.s64 = ctx.r5.s8;
	// lhz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// lbzx r8,r3,r4
	ctx.r8.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r4.u32);
	// add r4,r8,r7
	ctx.r4.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r3,r4,r5
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r5.u32);
	// stb r3,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r3.u8);
	// lwz r29,0(r30)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lbz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 4);
	// extsb r4,r8
	ctx.r4.s64 = ctx.r8.s8;
	// lwz r5,20(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// lhz r3,14(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// lbzx r8,r4,r5
	ctx.r8.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r5.u32);
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbzx r7,r8,r29
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r29.u32);
	// stb r7,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r7.u8);
	// lwz r3,20(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// lbz r5,5(r10)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r10.u32 + 5);
	// extsb r4,r5
	ctx.r4.s64 = ctx.r5.s8;
	// lhzu r10,16(r11)
	ea = 16 + ctx.r11.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// extsh r8,r10
	ctx.r8.s64 = ctx.r10.s16;
	// lbzx r10,r4,r3
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r3.u32);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lbzx r7,r10,r8
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// stb r7,7(r31)
	REX_STORE_U8(ctx.r31.u32 + 7, ctx.r7.u8);
	// add r31,r28,r10
	ctx.r31.u64 = ctx.r28.u64 + ctx.r10.u64;
	// bdnz 0x825a20f0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825A20F0;
loc_825A2248:
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// beq cr6,0x825a22d4
	if (ctx.cr6.eq) goto loc_825A22D4;
loc_825A2250:
	// addi r11,r22,8
	ctx.r11.s64 = ctx.r22.s64 + 8;
	// stw r23,0(r22)
	REX_STORE_U32(ctx.r22.u32 + 0, ctx.r23.u32);
	// stw r23,4(r22)
	REX_STORE_U32(ctx.r22.u32 + 4, ctx.r23.u32);
	// stw r23,8(r22)
	REX_STORE_U32(ctx.r22.u32 + 8, ctx.r23.u32);
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stwu r23,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r23.u32);
	ctx.r11.u32 = ea;
	// stw r23,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r23.u32);
loc_825A22D4:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82604878) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240502c
	ctx.lr = 0x82604880;
	__savegprlr_21(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// li r22,0
	ctx.r22.s64 = 0;
	// lwz r23,4(r4)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x826048cc
	if (!ctx.cr6.gt) goto loc_826048CC;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_826048AC:
	// lwz r9,4(r25)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// sth r22,6(r9)
	REX_STORE_U16(ctx.r9.u32 + 6, ctx.r22.u16);
	// lwz r8,8(r25)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x826048ac
	if (ctx.cr6.lt) goto loc_826048AC;
loc_826048CC:
	// extsb r26,r6
	ctx.r26.s64 = ctx.r6.s8;
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x826048e8
	if (ctx.cr6.eq) goto loc_826048E8;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x826048ec
	goto loc_826048EC;
loc_826048E8:
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
loc_826048EC:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// addic. r8,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r8.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// blt 0x82604964
	if (ctx.cr0.lt) goto loc_82604964;
	// rlwinm r10,r8,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,3
	ctx.r6.s64 = 3;
loc_82604900:
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82604914
	if (ctx.cr6.eq) goto loc_82604914;
	// lwzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x8260491c
	goto loc_8260491C;
loc_82604914:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
loc_8260491C:
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82604950
	if (ctx.cr6.eq) goto loc_82604950;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82604940
	if (ctx.cr6.eq) goto loc_82604940;
	// lhz r11,2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r11,r11,r23
	ctx.r11.u64 = ctx.r11.u64 + ctx.r23.u64;
loc_82604940:
	// lhz r5,6(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// cmplwi cr6,r5,3
	ctx.cr6.Compare<u32>(ctx.r5.u32, 3, ctx.xer);
	// beq cr6,0x82604978
	if (ctx.cr6.eq) goto loc_82604978;
	// sth r6,6(r11)
	REX_STORE_U16(ctx.r11.u32 + 6, ctx.r6.u16);
loc_82604950:
	// addic. r8,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// addi r10,r10,-16
	ctx.r10.s64 = ctx.r10.s64 + -16;
	// bge 0x82604900
	if (!ctx.cr0.lt) goto loc_82604900;
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x82604988
	if (!ctx.cr6.eq) goto loc_82604988;
loc_82604964:
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// stb r11,0(r21)
	REX_STORE_U8(ctx.r21.u32 + 0, ctx.r11.u8);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
loc_82604978:
	// stb r22,0(r21)
	REX_STORE_U8(ctx.r21.u32 + 0, ctx.r22.u8);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
loc_82604988:
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x8260499c
	if (ctx.cr6.eq) goto loc_8260499C;
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x826049a0
	goto loc_826049A0;
loc_8260499C:
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
loc_826049A0:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// li r24,1
	ctx.r24.s64 = 1;
	// addic. r8,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r8.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// blt 0x82604a24
	if (ctx.cr0.lt) goto loc_82604A24;
	// rlwinm r9,r8,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,2
	ctx.r6.s64 = 2;
loc_826049B8:
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x826049cc
	if (ctx.cr6.eq) goto loc_826049CC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x826049d4
	goto loc_826049D4;
loc_826049CC:
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
loc_826049D4:
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x82604a18
	if (ctx.cr6.eq) goto loc_82604A18;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// bne cr6,0x826049f4
	if (!ctx.cr6.eq) goto loc_826049F4;
	// lhz r11,2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r11,r11,r23
	ctx.r11.u64 = ctx.r11.u64 + ctx.r23.u64;
loc_826049F4:
	// lhz r10,6(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// blt cr6,0x82604a14
	if (ctx.cr6.lt) goto loc_82604A14;
	// beq cr6,0x82604978
	if (ctx.cr6.eq) goto loc_82604978;
	// cmplwi cr6,r10,3
	ctx.cr6.Compare<u32>(ctx.r10.u32, 3, ctx.xer);
	// bne cr6,0x82604a18
	if (!ctx.cr6.eq) goto loc_82604A18;
	// sth r6,6(r11)
	REX_STORE_U16(ctx.r11.u32 + 6, ctx.r6.u16);
	// b 0x82604a18
	goto loc_82604A18;
loc_82604A14:
	// sth r24,6(r11)
	REX_STORE_U16(ctx.r11.u32 + 6, ctx.r24.u16);
loc_82604A18:
	// addic. r8,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// addi r9,r9,-16
	ctx.r9.s64 = ctx.r9.s64 + -16;
	// bge 0x826049b8
	if (!ctx.cr0.lt) goto loc_826049B8;
loc_82604A24:
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82604a3c
	if (ctx.cr6.eq) goto loc_82604A3C;
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82604a40
	goto loc_82604A40;
loc_82604A3C:
	// lwz r28,4(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
loc_82604A40:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// addic. r29,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r29.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt 0x82604b30
	if (ctx.cr0.lt) goto loc_82604B30;
	// rlwinm r30,r29,4,0,27
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 4) & 0xFFFFFFF0;
loc_82604A50:
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82604a64
	if (ctx.cr6.eq) goto loc_82604A64;
	// lwzx r11,r11,r30
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// b 0x82604a6c
	goto loc_82604A6C;
loc_82604A64:
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
loc_82604A6C:
	// cmplw cr6,r11,r28
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r28.u32, ctx.xer);
	// beq cr6,0x82604b24
	if (ctx.cr6.eq) goto loc_82604B24;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82604a88
	if (ctx.cr6.eq) goto loc_82604A88;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82604a94
	goto loc_82604A94;
loc_82604A88:
	// lhz r11,2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r31,r11,r23
	ctx.r31.u64 = ctx.r11.u64 + ctx.r23.u64;
loc_82604A94:
	// lhz r11,6(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 6);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x82604ad8
	if (!ctx.cr6.eq) goto loc_82604AD8;
	// extsb r11,r6
	ctx.r11.s64 = ctx.r6.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82604ad0
	if (ctx.cr6.eq) goto loc_82604AD0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82604720
	ctx.lr = 0x82604AC0;
	sub_82604720(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// bne cr6,0x82604ad4
	if (!ctx.cr6.eq) goto loc_82604AD4;
loc_82604AD0:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_82604AD4:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
loc_82604AD8:
	// lhz r11,2(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 2);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r5,r11,r23
	ctx.r5.u64 = ctx.r11.u64 + ctx.r23.u64;
	// lhz r10,6(r5)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r5.u32 + 6);
	// cmplwi cr6,r10,3
	ctx.cr6.Compare<u32>(ctx.r10.u32, 3, ctx.xer);
	// bne cr6,0x82604b24
	if (!ctx.cr6.eq) goto loc_82604B24;
	// extsb r11,r6
	ctx.r11.s64 = ctx.r6.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82604b1c
	if (ctx.cr6.eq) goto loc_82604B1C;
	// li r6,3
	ctx.r6.s64 = 3;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// bl 0x82604720
	ctx.lr = 0x82604B0C;
	sub_82604720(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// bne cr6,0x82604b20
	if (!ctx.cr6.eq) goto loc_82604B20;
loc_82604B1C:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_82604B20:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
loc_82604B24:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// addi r30,r30,-16
	ctx.r30.s64 = ctx.r30.s64 + -16;
	// bge 0x82604a50
	if (!ctx.cr0.lt) goto loc_82604A50;
loc_82604B30:
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82604b44
	if (ctx.cr6.eq) goto loc_82604B44;
	// lwz r29,0(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82604b48
	goto loc_82604B48;
loc_82604B44:
	// lwz r29,4(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
loc_82604B48:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// addic. r30,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r30.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt 0x82604cac
	if (ctx.cr0.lt) goto loc_82604CAC;
	// rlwinm r31,r30,4,0,27
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
loc_82604B58:
	// lwz r10,0(r27)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82604b6c
	if (ctx.cr6.eq) goto loc_82604B6C;
	// lwzx r11,r10,r31
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// b 0x82604b74
	goto loc_82604B74;
loc_82604B6C:
	// add r11,r10,r31
	ctx.r11.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
loc_82604B74:
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x82604ca0
	if (ctx.cr6.eq) goto loc_82604CA0;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82604b90
	if (ctx.cr6.eq) goto loc_82604B90;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// b 0x82604b9c
	goto loc_82604B9C;
loc_82604B90:
	// lhz r11,2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r5,r11,r23
	ctx.r5.u64 = ctx.r11.u64 + ctx.r23.u64;
loc_82604B9C:
	// lhz r11,6(r5)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r5.u32 + 6);
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// bne cr6,0x82604ca0
	if (!ctx.cr6.eq) goto loc_82604CA0;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82604bbc
	if (ctx.cr6.eq) goto loc_82604BBC;
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82604bc0
	goto loc_82604BC0;
loc_82604BBC:
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
loc_82604BC0:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// addic. r9,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// blt 0x82604c14
	if (ctx.cr0.lt) goto loc_82604C14;
	// rlwinm r11,r9,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82604BD4:
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82604be4
	if (ctx.cr6.eq) goto loc_82604BE4;
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82604be8
	goto loc_82604BE8;
loc_82604BE4:
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
loc_82604BE8:
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82604c00
	if (ctx.cr6.eq) goto loc_82604C00;
	// lhz r4,6(r11)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmplwi cr6,r4,2
	ctx.cr6.Compare<u32>(ctx.r4.u32, 2, ctx.xer);
	// bne cr6,0x82604c10
	if (!ctx.cr6.eq) goto loc_82604C10;
loc_82604C00:
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// addi r10,r10,-16
	ctx.r10.s64 = ctx.r10.s64 + -16;
	// bge 0x82604bd4
	if (!ctx.cr0.lt) goto loc_82604BD4;
	// b 0x82604c14
	goto loc_82604C14;
loc_82604C10:
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
loc_82604C14:
	// lwz r9,8(r25)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x82604c54
	if (!ctx.cr6.gt) goto loc_82604C54;
	// lwz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
loc_82604C30:
	// lhz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82604c50
	if (ctx.cr6.eq) goto loc_82604C50;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82604c30
	if (ctx.cr6.lt) goto loc_82604C30;
	// b 0x82604c54
	goto loc_82604C54;
loc_82604C50:
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
loc_82604C54:
	// extsb r11,r7
	ctx.r11.s64 = ctx.r7.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82604ca0
	if (ctx.cr6.eq) goto loc_82604CA0;
	// extsb r11,r8
	ctx.r11.s64 = ctx.r8.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82604ca0
	if (ctx.cr6.eq) goto loc_82604CA0;
	// extsb r11,r6
	ctx.r11.s64 = ctx.r6.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82604c98
	if (ctx.cr6.eq) goto loc_82604C98;
	// li r6,3
	ctx.r6.s64 = 3;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// bl 0x82604720
	ctx.lr = 0x82604C88;
	sub_82604720(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// bne cr6,0x82604c9c
	if (!ctx.cr6.eq) goto loc_82604C9C;
loc_82604C98:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_82604C9C:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
loc_82604CA0:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,-16
	ctx.r31.s64 = ctx.r31.s64 + -16;
	// bge 0x82604b58
	if (!ctx.cr0.lt) goto loc_82604B58;
loc_82604CAC:
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82604cf4
	if (!ctx.cr6.gt) goto loc_82604CF4;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_82604CC0:
	// extsb r11,r6
	ctx.r11.s64 = ctx.r6.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82604ce4
	if (ctx.cr6.eq) goto loc_82604CE4;
	// lwz r11,4(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r9,6(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82604ce8
	if (!ctx.cr6.eq) goto loc_82604CE8;
loc_82604CE4:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_82604CE8:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bdnz 0x82604cc0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82604CC0;
loc_82604CF4:
	// stb r6,0(r21)
	REX_STORE_U8(ctx.r21.u32 + 0, ctx.r6.u8);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8261DC58) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x8261DC60;
	__savegprlr_14(ctx, base);
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r25,0
	ctx.r25.s64 = 0;
	// lwz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// lwz r8,20(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// stw r25,-164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -164, ctx.r25.u32);
	// ble cr6,0x8261de88
	if (!ctx.cr6.gt) goto loc_8261DE88;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r24,r3,24
	ctx.r24.s64 = ctx.r3.s64 + 24;
	// addi r23,r3,28
	ctx.r23.s64 = ctx.r3.s64 + 28;
	// addi r22,r3,36
	ctx.r22.s64 = ctx.r3.s64 + 36;
	// lfs f0,2652(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// addi r20,r3,8
	ctx.r20.s64 = ctx.r3.s64 + 8;
	// addi r19,r3,12
	ctx.r19.s64 = ctx.r3.s64 + 12;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r27,32
	ctx.r27.s64 = 32;
	// li r28,48
	ctx.r28.s64 = 48;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r29,80
	ctx.r29.s64 = 80;
	// li r18,4
	ctx.r18.s64 = 4;
	// addi r21,r10,-4800
	ctx.r21.s64 = ctx.r10.s64 + -4800;
loc_8261DCC8:
	// lwz r10,0(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r9,0(r23)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// add r10,r26,r10
	ctx.r10.u64 = ctx.r26.u64 + ctx.r10.u64;
	// lwz r31,0(r22)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// add r31,r31,r25
	ctx.r31.u64 = ctx.r31.u64 + ctx.r25.u64;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r4,4(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// add r10,r9,r7
	ctx.r10.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 + ctx.r9.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r7,r30,12
	ctx.r7.s64 = ctx.r30.s64 + 12;
	// lvx128 v2,r10,r5
	ea = (ctx.r10.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v3,r9,r5
	ea = (ctx.r9.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r10,r29
	ea = (ctx.r10.u32 + ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v1,v2,v3
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v1.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v3.f32)));
	// lvx128 v11,r9,r29
	ea = (ctx.r9.u32 + ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// lvx128 v86,r10,r6
	ea = (ctx.r10.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v86.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v87,r10,r27
	ea = (ctx.r10.u32 + ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v87.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v88,r10,r28
	ea = (ctx.r10.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v88.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r31,16
	ctx.r10.s64 = ctx.r31.s64 + 16;
	// lvx128 v89,r9,r6
	ea = (ctx.r9.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v89.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v90,r9,r27
	ea = (ctx.r9.u32 + ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v90.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v91,r9,r28
	ea = (ctx.r9.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v91.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r9,-16
	ctx.r9.s64 = -16;
loc_8261DD2C:
	// vsubfp128 v8,v90,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v8.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v90.f32), simde_mm_load_ps(ctx.v11.f32)));
	// lvx128 v4,r11,r6
	ea = (ctx.r11.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v9,v11,v4
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v4.f32)));
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp128 v6,v87,v12
	simde_mm_store_ps(ctx.v6.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v87.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vor128 v79,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v79.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vsubfp128 v31,v86,v2
	simde_mm_store_ps(ctx.v31.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v86.f32), simde_mm_load_ps(ctx.v2.f32)));
	// vor128 v80,v4,v4
	simde_mm_store_si128((simde__m128i*)ctx.v80.u8, simde_mm_load_si128((simde__m128i*)ctx.v4.u8));
	// vsubfp128 v29,v89,v3
	simde_mm_store_ps(ctx.v29.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v89.f32), simde_mm_load_ps(ctx.v3.f32)));
	// lvx128 v13,r11,r9
	ea = (ctx.r11.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvlx v30,0,r19
	temp.u32 = ctx.r19.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// vspltw v28,v30,0
	simde_mm_store_si128((simde__m128i*)ctx.v28.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v30.u32), 0xFF));
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// lfs f13,0(r20)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r20.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// addi r17,r1,-176
	ctx.r17.s64 = ctx.r1.s64 + -176;
	// lvx128 v10,r0,r21
	ea = (ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r16,r1,-160
	ctx.r16.s64 = ctx.r1.s64 + -160;
	// addi r15,r1,-172
	ctx.r15.s64 = ctx.r1.s64 + -172;
	// vsubfp128 v27,v90,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v27.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v90.f32), simde_mm_load_ps(ctx.v11.f32)));
	// lfs f12,64(r4)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 64);
	ctx.f12.f64 = f64(temp.f32);
	// vor128 v78,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v78.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// fmuls f11,f12,f13
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f13.f64));
	// stfs f11,-160(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -160, temp.u32);
	// vmulfp128 v5,v8,v4
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v5.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v4.f32)));
	// lvlx v26,0,r31
	temp.u32 = ctx.r31.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vmaddfp v7,v12,v0,v9
	simde_mm_store_ps(ctx.v7.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v9.f32)));
	// vspltw v8,v26,0
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v26.u32), 0xFF));
	// vmaddfp v0,v6,v0,v5
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v5.f32)));
	// addi r14,r1,-168
	ctx.r14.s64 = ctx.r1.s64 + -168;
	// vsubfp v4,v31,v29
	simde_mm_store_ps(ctx.v4.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v31.f32), simde_mm_load_ps(ctx.v29.f32)));
	// vmaddfp v7,v1,v13,v7
	simde_mm_store_ps(ctx.v7.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v7.f32)));
	// vsubfp128 v9,v87,v12
	simde_mm_store_ps(ctx.v9.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v87.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v0,v4,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v0,v0,v28
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v28.f32)));
	// vmaddfp v0,v7,v8,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v8.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmsum3fp128 v25,v0,v10
	simde_mm_store_ps(ctx.v25.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v10.f32), 0xEF));
	// stvewx v25,r0,r17
	ea = (ctx.r17.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v25.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f10,-4(r11)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f10.f64 = f64(temp.f32);
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// lfs f9,-176(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -176);
	ctx.f9.f64 = f64(temp.f32);
	// fmsubs f8,f10,f13,f9
	ctx.f8.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f13.f64, -ctx.f9.f64)));
	// stfs f8,-160(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -160, temp.u32);
	// lvlx v24,0,r16
	temp.u32 = ctx.r16.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v23,v24,0
	simde_mm_store_si128((simde__m128i*)ctx.v23.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v24.u32), 0xFF));
	// stvewx v23,r0,r15
	ea = (ctx.r15.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v23.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f7,-172(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -172);
	ctx.f7.f64 = f64(temp.f32);
	// stfs f7,-12(r7)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r7.u32 + -12, temp.u32);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lvx128 v84,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v84.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvlx v22,r10,r18
	temp.u32 = ctx.r10.u32 + ctx.r18.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvlx v20,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v20.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
	// lvx128 v21,r4,r5
	ea = (ctx.r4.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v21.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v85,r8,r6
	ea = (ctx.r8.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v85.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v10,v27,v85
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v85.f32)));
	// vor128 v0,v84,v84
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)ctx.v84.u8));
	// vmulfp128 v8,v11,v85
	simde_mm_store_ps(ctx.v8.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v85.f32)));
	// vor128 v13,v84,v84
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v84.u8));
	// vspltw v19,v20,0
	simde_mm_store_si128((simde__m128i*)ctx.v19.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v20.u32), 0xFF));
	// vspltw v16,v22,0
	simde_mm_store_si128((simde__m128i*)ctx.v16.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v22.u32), 0xFF));
	// addi r8,r8,32
	ctx.r8.s64 = ctx.r8.s64 + 32;
	// vspltw v15,v21,0
	simde_mm_store_si128((simde__m128i*)ctx.v15.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v21.u32), 0xFF));
	// vmaddfp v0,v9,v0,v10
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v10.f32)));
	// vmulfp128 v14,v85,v19
	simde_mm_store_ps(ctx.v14.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v85.f32), simde_mm_load_ps(ctx.v19.f32)));
	// vmaddfp v8,v12,v13,v8
	simde_mm_store_ps(ctx.v8.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v8.f32)));
	// vmulfp128 v13,v19,v15
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v19.f32), simde_mm_load_ps(ctx.v15.f32)));
	// vmulfp128 v0,v0,v16
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v16.f32)));
	// vmaddfp128 v0,v8,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vrlimi128 v0,v14,1,0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v14.f32), 228), 1));
	// vmsum4fp128 v63,v92,v0
	simde_mm_store_ps(ctx.v63.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v92.f32), simde_mm_load_ps(ctx.v0.f32), 0xFF));
	// stvewx128 v63,r0,r14
	ea = (ctx.r14.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v63.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f6,-168(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -168);
	ctx.f6.f64 = f64(temp.f32);
	// stfsu f6,4(r7)
	ea = 4 + ctx.r7.u32;
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x8261dd2c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8261DD2C;
	// lwz r10,-164(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -164);
	// stfs f0,12(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 12, temp.u32);
	// stfs f0,28(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 28, temp.u32);
	// lwz r7,4(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r3,4
	ctx.r9.s64 = ctx.r3.s64 + 4;
	// stw r10,-164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -164, ctx.r10.u32);
	// addi r30,r30,32
	ctx.r30.s64 = ctx.r30.s64 + 32;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// addi r25,r25,64
	ctx.r25.s64 = ctx.r25.s64 + 64;
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x8261dcc8
	if (ctx.cr6.lt) goto loc_8261DCC8;
loc_8261DE88:
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8262CC20) {
	REX_FUNC_PROLOGUE();
	// stw r3,20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// stw r4,28(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lwz r11,20(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r11,r11,0,26,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFE3F;
	// stw r11,20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 20, ctx.r11.u32);
	// lwz r11,20(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r10,28(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 28);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,28(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 28);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,28(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 28);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,8(r11)
	REX_STORE_U8(ctx.r11.u32 + 8, ctx.r10.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8262D250) {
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
	// bl 0x82475850
	ctx.lr = 0x8262D270;
	sub_82475850(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8262d28c
	if (ctx.cr0.eq) goto loc_8262D28C;
	// rlwinm r11,r31,0,0,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFF000;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r31,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
loc_8262D28C:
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

DEFINE_REX_FUNC(sub_8262EC60) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8262EC68;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// li r10,12
	ctx.r10.s64 = 12;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// rlwimi r9,r3,12,21,23
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 12) & 0x700) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF8FF);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// clrlwi r4,r3,21
	ctx.r4.u64 = ctx.r3.u32 & 0x7FF;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// rlwinm r3,r9,24,27,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0x1F;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
	// bl 0x8262e238
	ctx.lr = 0x8262ECA8;
	sub_8262E238(ctx, base);
	// rlwinm r11,r27,0,12,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xF0000;
	// lis r10,15
	ctx.r10.s64 = 983040;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8262ed14
	if (ctx.cr6.eq) goto loc_8262ED14;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r9,64
	ctx.r9.s64 = 4194304;
	// clrlwi r8,r3,16
	ctx.r8.u64 = ctx.r3.u32 & 0xFFFF;
	// rlwimi r9,r10,16,10,15
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x3F0000) | (ctx.r9.u64 & 0xFFFFFFFFFFC0FFFF);
	// rlwinm. r7,r11,0,15,15
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// addi r9,r31,4
	ctx.r9.s64 = ctx.r31.s64 + 4;
	// beq 0x8262ece4
	if (ctx.cr0.eq) goto loc_8262ECE4;
	// li r10,1
	ctx.r10.s64 = 1;
loc_8262ECE4:
	// rlwinm. r8,r11,0,14,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq 0x8262ecf0
	if (ctx.cr0.eq) goto loc_8262ECF0;
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
loc_8262ECF0:
	// rlwinm. r8,r11,0,13,13
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq 0x8262ecfc
	if (ctx.cr0.eq) goto loc_8262ECFC;
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
loc_8262ECFC:
	// rlwinm. r11,r11,0,12,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8262ed08
	if (ctx.cr0.eq) goto loc_8262ED08;
	// ori r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 64;
loc_8262ED08:
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// b 0x8262ed28
	goto loc_8262ED28;
loc_8262ED14:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r9,r31,4
	ctx.r9.s64 = ctx.r31.s64 + 4;
	// rlwimi r3,r11,16,10,15
	ctx.r3.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x3F0000) | (ctx.r3.u64 & 0xFFFFFFFFFFC0FFFF);
	// clrlwi r11,r3,10
	ctx.r11.u64 = ctx.r3.u32 & 0x3FFFFF;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_8262ED28:
	// rlwinm r11,r30,0,4,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xF000000;
	// lis r7,228
	ctx.r7.s64 = 14942208;
	// addis r11,r11,-3328
	ctx.r11.s64 = ctx.r11.s64 + -218103808;
	// rlwinm r10,r30,0,8,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFF0000;
	// addic r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// subfe r6,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r6.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// lis r11,-32129
	ctx.r11.s64 = -2105606144;
	// cmplw cr6,r10,r7
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// and r8,r6,r8
	ctx.r8.u64 = ctx.r6.u64 & ctx.r8.u64;
	// addi r11,r11,-26580
	ctx.r11.s64 = ctx.r11.s64 + -26580;
	// bne cr6,0x8262ed70
	if (!ctx.cr6.eq) goto loc_8262ED70;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8262ed70
	if (!ctx.cr6.eq) goto loc_8262ED70;
	// lis r8,4
	ctx.r8.s64 = 262144;
	// ori r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 | 32;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// b 0x8262edc4
	goto loc_8262EDC4;
loc_8262ED70:
	// rlwinm r6,r10,14,18,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0x3FFF;
	// rlwinm r10,r10,18,28,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0xC;
	// rlwinm r5,r6,30,2,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r6,r6,2,28,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xC;
	// rlwinm r4,r5,2,28,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xC;
	// rlwinm r5,r5,0,28,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xC;
	// lwzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lis r3,68
	ctx.r3.s64 = 4456448;
	// lwzx r6,r6,r11
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	// ori r3,r3,32
	ctx.r3.u64 = ctx.r3.u64 | 32;
	// lwzx r4,r4,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + ctx.r11.u32);
	// rlwinm r6,r6,4,0,27
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r5,r5,r11
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r11.u32);
	// rlwinm r4,r4,8,0,23
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0xFFFFFF00;
	// stw r3,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r3.u32);
	// or r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 | ctx.r10.u64;
	// rlwinm r6,r5,12,0,19
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 12) & 0xFFFFF000;
	// or r10,r4,r10
	ctx.r10.u64 = ctx.r4.u64 | ctx.r10.u64;
	// or r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 | ctx.r10.u64;
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
loc_8262EDC4:
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r29,r7
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x8262ee24
	if (ctx.cr6.eq) goto loc_8262EE24;
	// rlwinm r9,r29,14,18,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 14) & 0x3FFF;
	// lis r8,68
	ctx.r8.s64 = 4456448;
	// rlwinm r7,r9,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r6,r29,18,28,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 18) & 0xC;
	// rlwinm r5,r7,2,28,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xC;
	// rlwinm r7,r7,0,28,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xC;
	// ori r8,r8,33
	ctx.r8.u64 = ctx.r8.u64 | 33;
	// rlwinm r9,r9,2,28,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xC;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwzx r8,r6,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	// lwzx r6,r5,r11
	ctx.r6.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r11.u32);
	// lwzx r7,r7,r11
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// lwzx r11,r9,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// rlwinm r9,r6,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r8,r7,12,0,19
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 12) & 0xFFFFF000;
	// or r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 | ctx.r11.u64;
	// or r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 | ctx.r11.u64;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// b 0x8262ee30
	goto loc_8262EE30;
loc_8262EE24:
	// lis r9,4
	ctx.r9.s64 = 262144;
	// ori r9,r9,33
	ctx.r9.u64 = ctx.r9.u64 | 33;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
loc_8262EE30:
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82639060) {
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
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8263909c
	if (!ctx.cr6.eq) goto loc_8263909C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lis r9,-32242
	ctx.r9.s64 = -2113011712;
	// addi r6,r11,-26608
	ctx.r6.s64 = ctx.r11.s64 + -26608;
	// addi r5,r10,-27444
	ctx.r5.s64 = ctx.r10.s64 + -27444;
	// addi r4,r9,22524
	ctx.r4.s64 = ctx.r9.s64 + 22524;
	// li r7,1327
	ctx.r7.s64 = 1327;
	// bl 0x82632f68
	ctx.lr = 0x8263909C;
	sub_82632F68(ctx, base);
loc_8263909C:
	// lwz r3,2436(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 2436);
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

DEFINE_REX_FUNC(sub_8263AF78) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x8263AF80;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r28,r11,22524
	ctx.r28.s64 = ctx.r11.s64 + 22524;
	// addi r27,r10,-24360
	ctx.r27.s64 = ctx.r10.s64 + -24360;
	// bne cr6,0x8263afc4
	if (!ctx.cr6.eq) goto loc_8263AFC4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r5,r11,-24376
	ctx.r5.s64 = ctx.r11.s64 + -24376;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r7,575
	ctx.r7.s64 = 575;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x8263AFC4;
	sub_82632F68(ctx, base);
loc_8263AFC4:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x826e81e8
	ctx.lr = 0x8263AFD0;
	sub_826E81E8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq 0x8263b0a8
	if (ctx.cr0.eq) goto loc_8263B0A8;
	// lwz r11,16(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bgt cr6,0x8263b000
	if (ctx.cr6.gt) goto loc_8263B000;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r5,r11,-24272
	ctx.r5.s64 = ctx.r11.s64 + -24272;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r7,589
	ctx.r7.s64 = 589;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x8263B000;
	sub_82632F68(ctx, base);
loc_8263B000:
	// lwz r11,16(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,16(r30)
	REX_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// bne 0x8263b090
	if (!ctx.cr0.eq) goto loc_8263B090;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x826e82c8
	ctx.lr = 0x8263B01C;
	sub_826E82C8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r11,-24384
	ctx.r29.s64 = ctx.r11.s64 + -24384;
	// bne 0x8263b044
	if (!ctx.cr0.eq) goto loc_8263B044;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r7,600
	ctx.r7.s64 = 600;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x8263B044;
	sub_82632F68(ctx, base);
loc_8263B044:
	// lwz r5,8(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x826e86d0
	ctx.lr = 0x8263B054;
	sub_826E86D0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne 0x8263b074
	if (!ctx.cr0.eq) goto loc_8263B074;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r7,608
	ctx.r7.s64 = 608;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x8263B074;
	sub_82632F68(ctx, base);
loc_8263B074:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8263acd8
	ctx.lr = 0x8263B080;
	sub_8263ACD8(ctx, base);
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x8263b0a0
	if (ctx.cr6.eq) goto loc_8263B0A0;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8263b09c
	goto loc_8263B09C;
loc_8263B090:
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x8263b0a0
	if (ctx.cr6.eq) goto loc_8263B0A0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8263B09C:
	// stw r11,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
loc_8263B0A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8263b0ac
	goto loc_8263B0AC;
loc_8263B0A8:
	// li r3,19
	ctx.r3.s64 = 19;
loc_8263B0AC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82644E10) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x82644E18;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x82644e44
	if (!ctx.cr6.eq) goto loc_82644E44;
loc_82644E38:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x82644ee4
	goto loc_82644EE4;
loc_82644E44:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,9
	ctx.r5.s64 = 9;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// bl 0x82405cc0
	ctx.lr = 0x82644E54;
	sub_82405CC0(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,34
	ctx.cr6.Compare<u32>(ctx.r11.u32, 34, ctx.xer);
	// beq cr6,0x82644e38
	if (ctx.cr6.eq) goto loc_82644E38;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_82644E68:
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// bge cr6,0x82644e38
	if (!ctx.cr6.lt) goto loc_82644E38;
	// lbz r9,1(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r9,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// lbzu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	ctx.r9.u64 = REX_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// cmplwi cr6,r9,34
	ctx.cr6.Compare<u32>(ctx.r9.u32, 34, ctx.xer);
	// bne cr6,0x82644e68
	if (!ctx.cr6.eq) goto loc_82644E68;
	// cmpwi cr6,r11,9
	ctx.cr6.Compare<i32>(ctx.r11.s32, 9, ctx.xer);
	// bge cr6,0x82644eb8
	if (!ctx.cr6.lt) goto loc_82644EB8;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// subfic r10,r11,9
	ctx.xer.ca = ctx.r11.u32 <= 9;
	ctx.r10.u64 = static_cast<u64>(9) - ctx.r11.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82644eb8
	if (ctx.cr6.eq) goto loc_82644EB8;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_82644EB0:
	// stbu r9,1(r11)
	ea = 1 + ctx.r11.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82644eb0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82644EB0;
loc_82644EB8:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82644c68
	ctx.lr = 0x82644EC4;
	sub_82644C68(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x82644e38
	if (ctx.cr0.lt) goto loc_82644E38;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82644d00
	ctx.lr = 0x82644EE4;
	sub_82644D00(ctx, base);
loc_82644EE4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8264A450) {
	REX_FUNC_PROLOGUE();
	// clrldi r9,r5,58
	ctx.r9.u64 = ctx.r5.u64 & 0x3F;
	// li r8,2
	ctx.r8.s64 = 2;
	// rlwinm r10,r5,29,3,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 29) & 0x1FFFFFF8;
	// rlwinm r6,r5,26,6,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 26) & 0x3FFFFFF;
	// rlwinm r7,r4,26,6,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 26) & 0x3FFFFFF;
	// rlwinm r11,r4,29,3,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFF8;
	// clrldi r5,r4,58
	ctx.r5.u64 = ctx.r4.u64 & 0x3F;
	// sld r9,r8,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r8.u64 << (ctx.r9.u8 & 0x7F));
	// li r4,-1
	ctx.r4.s64 = -1;
	// add r8,r10,r3
	ctx.r8.u64 = ctx.r10.u64 + ctx.r3.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// sld r10,r4,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x40 ? 0 : (ctx.r4.u64 << (ctx.r5.u8 & 0x7F));
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmplw cr6,r7,r6
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r6.u32, ctx.xer);
	// bne cr6,0x8264a4b0
	if (!ctx.cr6.eq) goto loc_8264A4B0;
	// ld r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r11.u32 + 0);
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// cmpldi cr6,r11,0
	ctx.cr6.Compare<u64>(ctx.r11.u64, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x8264a4a8
	if (!ctx.cr6.eq) goto loc_8264A4A8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8264A4A8:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
loc_8264A4B0:
	// ld r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r11.u32 + 0);
	// and r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 & ctx.r10.u64;
	// b 0x8264a4c8
	goto loc_8264A4C8;
loc_8264A4BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8264A4C4:
	// ld r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r11.u32 + 0);
loc_8264A4C8:
	// cmpldi cr6,r10,0
	ctx.cr6.Compare<u64>(ctx.r10.u64, 0, ctx.xer);
	// bne cr6,0x8264a4bc
	if (!ctx.cr6.eq) goto loc_8264A4BC;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x8264a4c4
	if (ctx.cr6.lt) goto loc_8264A4C4;
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// cmpldi cr6,r11,0
	ctx.cr6.Compare<u64>(ctx.r11.u64, 0, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8264CDE8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8264CDF0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8264ce78
	if (!ctx.cr0.eq) goto loc_8264CE78;
	// lwz r11,24(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r31,r11,-40
	ctx.xer.ca = ctx.r11.u32 > 39;
	ctx.r31.s64 = ctx.r11.s64 + -40;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq 0x8264ce78
	if (ctx.cr0.eq) goto loc_8264CE78;
	// clrlwi r27,r5,24
	ctx.r27.u64 = ctx.r5.u32 & 0xFF;
loc_8264CE1C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8264c1a8
	ctx.lr = 0x8264CE28;
	sub_8264C1A8(ctx, base);
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8264ce5c
	if (ctx.cr6.eq) goto loc_8264CE5C;
	// lwz r30,0(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
loc_8264CE34:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8264ce5c
	if (ctx.cr6.eq) goto loc_8264CE5C;
	// lwz r4,12(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r11,28(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x8264ce54
	if (!ctx.cr6.eq) goto loc_8264CE54;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8264c1a8
	ctx.lr = 0x8264CE54;
	sub_8264C1A8(ctx, base);
loc_8264CE54:
	// lwz r30,4(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x8264ce34
	goto loc_8264CE34;
loc_8264CE5C:
	// rlwinm r11,r31,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8264ce78
	if (!ctx.cr0.eq) goto loc_8264CE78;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r31,r11,-40
	ctx.xer.ca = ctx.r11.u32 > 39;
	ctx.r31.s64 = ctx.r11.s64 + -40;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne 0x8264ce1c
	if (!ctx.cr0.eq) goto loc_8264CE1C;
loc_8264CE78:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82653318) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82653208
	ctx.lr = 0x82653330;
	sub_82653208(ctx, base);
	// rlwinm r11,r31,5,22,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 5) & 0x3E0;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r12,-3073
	ctx.r12.s64 = -201392128;
	// rlwinm r11,r11,0,25,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFF7F;
	// ori r12,r12,64671
	ctx.r12.u64 = ctx.r12.u64 | 64671;
	// oris r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 33554432;
	// and r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 & ctx.r12.u64;
	// ori r11,r11,7296
	ctx.r11.u64 = ctx.r11.u64 | 7296;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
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

DEFINE_REX_FUNC(sub_826554D8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x826554E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,66
	ctx.r6.s64 = 66;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x826fde38
	ctx.lr = 0x82655504;
	sub_826FDE38(ctx, base);
	// lwz r11,16(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82655528
	if (ctx.cr6.eq) goto loc_82655528;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r5,12(r29)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// bl 0x8264c308
	ctx.lr = 0x82655524;
	sub_8264C308(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82655528:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826533d0
	ctx.lr = 0x82655530;
	sub_826533D0(ctx, base);
	// rlwinm r11,r30,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r3,44(r30)
	REX_STORE_U32(ctx.r30.u32 + 44, ctx.r3.u32);
	// addi r10,r31,24
	ctx.r10.s64 = ctx.r31.s64 + 24;
	// lwz r9,24(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r10,r10,-36
	ctx.r10.s64 = ctx.r10.s64 + -36;
	// lwz r9,24(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r8,r11,-36
	ctx.r8.s64 = ctx.r11.s64 + -36;
	// ori r7,r10,1
	ctx.r7.u64 = ctx.r10.u64 | 1;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8265EF40) {
	REX_FUNC_PROLOGUE();
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,692(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 692);
	// rlwinm r8,r4,1,0,25
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFC0;
	// subf r11,r10,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r10.u64;
	// rlwinm r7,r4,30,3,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x1FFFFFF8;
	// subf r10,r8,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r8.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// ldx r9,r7,r9
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + ctx.r9.u32);
	// li r8,2
	ctx.r8.s64 = 2;
	// srd r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r9.u64 >> (ctx.r10.u8 & 0x7F));
	// slw r11,r8,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82660EC0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405038
	ctx.lr = 0x82660EC8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,792(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 792);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82660ee4
	if (!ctx.cr6.eq) goto loc_82660EE4;
	// li r11,32
	ctx.r11.s64 = 32;
loc_82660EE4:
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82660ef8
	if (ctx.cr6.lt) goto loc_82660EF8;
	// li r4,3564
	ctx.r4.s64 = 3564;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8262d1b8
	ctx.lr = 0x82660EF8;
	sub_8262D1B8(ctx, base);
loc_82660EF8:
	// lwz r11,16(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// oris r9,r11,16
	ctx.r9.u64 = ctx.r11.u64 | 1048576;
	// rlwinm r30,r10,31,28,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0xF;
	// clrlwi r11,r9,16
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFF;
	// stw r9,16(r4)
	REX_STORE_U32(ctx.r4.u32 + 16, ctx.r9.u32);
	// rlwinm r10,r9,16,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0x7;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82660fd8
	if (!ctx.cr6.lt) goto loc_82660FD8;
	// subfic r26,r29,63
	ctx.xer.ca = ctx.r29.u32 <= 63;
	ctx.r26.u64 = static_cast<u64>(63) - ctx.r29.u64;
	// addi r25,r29,1
	ctx.r25.s64 = ctx.r29.s64 + 1;
	// mulli r31,r11,40
	ctx.r31.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(40));
	// subf r24,r11,r10
	ctx.r24.u64 = ctx.r10.u64 - ctx.r11.u64;
loc_82660F30:
	// addi r10,r30,-1
	ctx.r10.s64 = ctx.r30.s64 + -1;
	// lwz r11,676(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 676);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// andc r10,r30,r10
	ctx.r10.u64 = ctx.r30.u64 & ~ctx.r10.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// subfic r27,r9,31
	ctx.xer.ca = ctx.r9.u32 <= 31;
	ctx.r27.u64 = static_cast<u64>(31) - ctx.r9.u64;
	// subf r30,r10,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r10.u64;
	// bl 0x82660810
	ctx.lr = 0x82660F58;
	sub_82660810(ctx, base);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82660f74
	if (ctx.cr6.eq) goto loc_82660F74;
	// lwz r11,676(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 676);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82660810
	ctx.lr = 0x82660F74;
	sub_82660810(ctx, base);
loc_82660F74:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
loc_82660F7C:
	// cmplw cr6,r7,r27
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x82660fbc
	if (ctx.cr6.eq) goto loc_82660FBC;
	// lwz r10,676(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 676);
	// lis r8,4369
	ctx.r8.s64 = 286326784;
	// li r11,4
	ctx.r11.s64 = 4;
	// ori r8,r8,4369
	ctx.r8.u64 = ctx.r8.u64 | 4369;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// rldimi r8,r8,32,0
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r8.u64, 32) & 0xFFFFFFFF00000000) | (ctx.r8.u64 & 0xFFFFFFFF);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// sld r8,r8,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r8.u64 << (ctx.r9.u8 & 0x7F));
	// addi r11,r10,-8
	ctx.r11.s64 = ctx.r10.s64 + -8;
loc_82660FAC:
	// ld r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r11.u32 + 8);
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// stdu r10,8(r11)
	ea = 8 + ctx.r11.u32;
	REX_STORE_U64(ea, ctx.r10.u64);
	ctx.r11.u32 = ea;
	// bdnz 0x82660fac
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82660FAC;
loc_82660FBC:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r7,4
	ctx.cr6.Compare<u32>(ctx.r7.u32, 4, ctx.xer);
	// blt cr6,0x82660f7c
	if (ctx.cr6.lt) goto loc_82660F7C;
	// addic. r24,r24,-1
	ctx.xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// addi r31,r31,40
	ctx.r31.s64 = ctx.r31.s64 + 40;
	// bne 0x82660f30
	if (!ctx.cr0.eq) goto loc_82660F30;
loc_82660FD8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8266A9D8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm. r7,r11,13,29,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x8266aa38
	if (ctx.cr0.eq) goto loc_8266AA38;
	// addi r10,r3,44
	ctx.r10.s64 = ctx.r3.s64 + 44;
loc_8266A9EC:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,12(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,125
	ctx.cr6.Compare<u32>(ctx.r11.u32, 125, ctx.xer);
	// beq cr6,0x8266aa10
	if (ctx.cr6.eq) goto loc_8266AA10;
	// cmplwi cr6,r11,124
	ctx.cr6.Compare<u32>(ctx.r11.u32, 124, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8266aa14
	if (!ctx.cr6.eq) goto loc_8266AA14;
loc_8266AA10:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8266AA14:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8266aa28
	if (ctx.cr0.eq) goto loc_8266AA28;
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8266aa40
	if (!ctx.cr0.eq) goto loc_8266AA40;
loc_8266AA28:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r9,r7
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x8266a9ec
	if (ctx.cr6.lt) goto loc_8266A9EC;
loc_8266AA38:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8266AA40:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8266D118) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8266D120;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,102
	ctx.r6.s64 = 102;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x826fde38
	ctx.lr = 0x8266D144;
	sub_826FDE38(ctx, base);
	// lwz r11,16(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// beq cr6,0x8266d168
	if (ctx.cr6.eq) goto loc_8266D168;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r5,12(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x8264c308
	ctx.lr = 0x8266D164;
	sub_8264C308(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_8266D168:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x826533d0
	ctx.lr = 0x8266D170;
	sub_826533D0(ctx, base);
	// stw r3,44(r28)
	REX_STORE_U32(ctx.r28.u32 + 44, ctx.r3.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8266d1b0
	if (ctx.cr6.eq) goto loc_8266D1B0;
	// rlwinm r11,r28,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,-36
	ctx.r10.s64 = ctx.r31.s64 + -36;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// ori r8,r10,1
	ctx.r8.u64 = ctx.r10.u64 | 1;
	// addi r7,r11,-36
	ctx.r7.s64 = ctx.r11.s64 + -36;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r7,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// stw r8,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
loc_8266D1B0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82676830) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x82676838;
	__savegprlr_14(ctx, base);
	// stfd f31,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r14,340(r1)
	ctx.r14.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 340);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r20,r4
	ctx.r20.u64 = ctx.r4.u64;
	// mr r17,r5
	ctx.r17.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r16,r7
	ctx.r16.u64 = ctx.r7.u64;
	// mr r21,r8
	ctx.r21.u64 = ctx.r8.u64;
	// stw r30,0(r14)
	REX_STORE_U32(ctx.r14.u32 + 0, ctx.r30.u32);
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
	// mr r23,r10
	ctx.r23.u64 = ctx.r10.u64;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// mr r15,r30
	ctx.r15.u64 = ctx.r30.u64;
	// mr r22,r30
	ctx.r22.u64 = ctx.r30.u64;
	// beq cr6,0x82676978
	if (ctx.cr6.eq) goto loc_82676978;
	// lwz r18,324(r1)
	ctx.r18.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 324);
	// mr r19,r30
	ctx.r19.u64 = ctx.r30.u64;
loc_82676880:
	// li r25,0
	ctx.r25.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r20,0
	ctx.cr6.Compare<u32>(ctx.r20.u32, 0, ctx.xer);
	// beq cr6,0x82676928
	if (ctx.cr6.eq) goto loc_82676928;
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// subf r29,r24,r16
	ctx.r29.u64 = ctx.r16.u64 - ctx.r24.u64;
	// subf r28,r24,r17
	ctx.r28.u64 = ctx.r17.u64 - ctx.r24.u64;
loc_8267689C:
	// lwzx r3,r28,r31
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// lwzx r11,r30,r26
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r26.u32);
	// cmplw cr6,r3,r11
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x826768d0
	if (!ctx.cr6.eq) goto loc_826768D0;
	// lwzx r10,r29,r31
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// lwzx r9,r30,r18
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r18.u32);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x826768d0
	if (!ctx.cr6.eq) goto loc_826768D0;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,1
	ctx.r25.s64 = 1;
	// lwzx r9,r30,r23
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r23.u32);
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x82676928
	if (ctx.cr6.eq) goto loc_82676928;
loc_826768D0:
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,16000
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16000, ctx.xer);
	// bne cr6,0x82676918
	if (!ctx.cr6.eq) goto loc_82676918;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,16000
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16000, ctx.xer);
	// bne cr6,0x82676918
	if (!ctx.cr6.eq) goto loc_82676918;
	// lwzx r5,r29,r31
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x826facc0
	ctx.lr = 0x826768FC;
	sub_826FACC0(ctx, base);
	// lwzx r5,r30,r18
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r18.u32);
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lwzx r4,r30,r23
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r23.u32);
	// lwzx r3,r30,r26
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r26.u32);
	// bl 0x826facc0
	ctx.lr = 0x82676910;
	sub_826FACC0(ctx, base);
	// fcmpu cr6,f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f31.f64, ctx.f1.f64);
	// beq cr6,0x82676928
	if (ctx.cr6.eq) goto loc_82676928;
loc_82676918:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r27,r20
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r20.u32, ctx.xer);
	// blt cr6,0x8267689c
	if (ctx.cr6.lt) goto loc_8267689C;
loc_82676928:
	// cmplw cr6,r27,r20
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r20.u32, ctx.xer);
	// bne cr6,0x82676950
	if (!ctx.cr6.eq) goto loc_82676950;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82676990
	if (ctx.cr0.eq) goto loc_82676990;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,0(r14)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r14.u32 + 0);
	// slw r11,r11,r22
	ctx.r11.u64 = ctx.r22.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r22.u8 & 0x3F));
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,0(r14)
	REX_STORE_U32(ctx.r14.u32 + 0, ctx.r11.u32);
	// b 0x82676964
	goto loc_82676964;
loc_82676950:
	// li r11,3
	ctx.r11.s64 = 3;
	// slw r10,r27,r19
	ctx.r10.u64 = ctx.r19.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r19.u8 & 0x3F));
	// slw r11,r11,r19
	ctx.r11.u64 = ctx.r19.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r19.u8 & 0x3F));
	// andc r11,r15,r11
	ctx.r11.u64 = ctx.r15.u64 & ~ctx.r11.u64;
	// or r15,r11,r10
	ctx.r15.u64 = ctx.r11.u64 | ctx.r10.u64;
loc_82676964:
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r19,r19,2
	ctx.r19.s64 = ctx.r19.s64 + 2;
	// cmplw cr6,r22,r21
	ctx.cr6.Compare<u32>(ctx.r22.u32, ctx.r21.u32, ctx.xer);
	// blt cr6,0x82676880
	if (ctx.cr6.lt) goto loc_82676880;
loc_82676978:
	// lwz r11,332(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 332);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r15,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r15.u32);
loc_82676984:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f31,-160(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
loc_82676990:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82676984
	goto loc_82676984;
}

DEFINE_REX_FUNC(sub_82681C30) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x82681C38;
	__savegprlr_14(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,4
	ctx.r11.s64 = ctx.r4.s64 + 4;
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r3,308(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 308, ctx.r3.u32);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// stw r4,316(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 316, ctx.r4.u32);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// stw r5,324(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 324, ctx.r5.u32);
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// stw r6,332(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 332, ctx.r6.u32);
loc_82681C64:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82681ca8
	if (ctx.cr6.eq) goto loc_82681CA8;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82681c94
	if (ctx.cr6.eq) goto loc_82681C94;
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r9,r9,0,18,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r9,14080
	ctx.cr6.Compare<u32>(ctx.r9.u32, 14080, ctx.xer);
	// bne cr6,0x82681c94
	if (!ctx.cr6.eq) goto loc_82681C94;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r9,r9,0,4,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x82681c9c
	if (!ctx.cr0.eq) goto loc_82681C9C;
loc_82681C94:
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82681c64
	goto loc_82681C64;
loc_82681C9C:
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r20,0
	ctx.r20.s64 = 0;
	// b 0x82681cb0
	goto loc_82681CB0;
loc_82681CA8:
	// li r20,0
	ctx.r20.s64 = 0;
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
loc_82681CB0:
	// lwz r11,4(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// addi r29,r26,4
	ctx.r29.s64 = ctx.r26.s64 + 4;
loc_82681CB8:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82681cf8
	if (ctx.cr6.eq) goto loc_82681CF8;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82681ce8
	if (ctx.cr6.eq) goto loc_82681CE8;
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r9,r9,0,18,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r9,14080
	ctx.cr6.Compare<u32>(ctx.r9.u32, 14080, ctx.xer);
	// bne cr6,0x82681ce8
	if (!ctx.cr6.eq) goto loc_82681CE8;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r9,r9,0,4,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x82681cf0
	if (!ctx.cr0.eq) goto loc_82681CF0;
loc_82681CE8:
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82681cb8
	goto loc_82681CB8;
loc_82681CF0:
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// b 0x82681cfc
	goto loc_82681CFC;
loc_82681CF8:
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
loc_82681CFC:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r28,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82707088
	ctx.lr = 0x82681D18;
	sub_82707088(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8264bfc8
	ctx.lr = 0x82681D20;
	sub_8264BFC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82681d3c
	if (ctx.cr0.eq) goto loc_82681D3C;
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// rlwinm r14,r11,18,29,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// rlwinm r16,r10,18,29,31
	ctx.r16.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x7;
	// b 0x82681d44
	goto loc_82681D44;
loc_82681D3C:
	// li r14,2
	ctx.r14.s64 = 2;
	// li r16,2
	ctx.r16.s64 = 2;
loc_82681D44:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lhz r15,14(r26)
	ctx.r15.u64 = REX_LOAD_U16(ctx.r26.u32 + 14);
	// add r17,r16,r14
	ctx.r17.u64 = ctx.r16.u64 + ctx.r14.u64;
	// addi r11,r11,-22248
	ctx.r11.s64 = ctx.r11.s64 + -22248;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// add r18,r14,r11
	ctx.r18.u64 = ctx.r14.u64 + ctx.r11.u64;
	// lbz r11,-1(r18)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r18.u32 + -1);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x826825fc
	if (ctx.cr6.eq) goto loc_826825FC;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826825fc
	if (ctx.cr0.eq) goto loc_826825FC;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82680dc8
	ctx.lr = 0x82681D8C;
	sub_82680DC8(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr. r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// rlwinm r10,r11,27,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7;
	// subf r17,r10,r17
	ctx.r17.u64 = ctx.r17.u64 - ctx.r10.u64;
	// bne 0x82682008
	if (!ctx.cr0.eq) goto loc_82682008;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
loc_82681DA4:
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82681e04
	if (ctx.cr6.eq) goto loc_82681E04;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r10,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82681df0
	if (!ctx.cr0.eq) goto loc_82681DF0;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82681dd0
	goto loc_82681DD0;
loc_82681DC8:
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// lwz r9,4(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
loc_82681DD0:
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82681dc8
	if (!ctx.cr6.eq) goto loc_82681DC8;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,0(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r11,0(r25)
	REX_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// stw r25,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r25.u32);
loc_82681DF0:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82681da4
	if (!ctx.cr6.eq) goto loc_82681DA4;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// b 0x82681da4
	goto loc_82681DA4;
loc_82681E04:
	// lwz r30,80(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_82681E08:
	// lwz r31,0(r29)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82681ec8
	if (ctx.cr6.eq) goto loc_82681EC8;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82681eb4
	if (ctx.cr6.eq) goto loc_82681EB4;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82681e38
	goto loc_82681E38;
loc_82681E30:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_82681E38:
	// cmplw cr6,r10,r31
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82681e30
	if (!ctx.cr6.eq) goto loc_82681E30;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r25,4
	ctx.r11.s64 = ctx.r25.s64 + 4;
	// lwz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r31,4(r25)
	REX_STORE_U32(ctx.r25.u32 + 4, ctx.r31.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r10,r11,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r25,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r25.u32);
	// beq 0x82681eb4
	if (ctx.cr0.eq) goto loc_82681EB4;
	// rlwinm r10,r11,22,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x6;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r9,r11,24,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x6;
	// srw r10,r30,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r30.u32 >> (ctx.r10.u8 & 0x3F));
	// srw r9,r30,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r30.u32 >> (ctx.r9.u8 & 0x3F));
	// rlwimi r9,r10,2,28,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xC) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF3);
	// rlwinm r8,r11,26,29,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x6;
	// rlwinm r10,r11,28,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x6;
	// clrlwi r9,r9,28
	ctx.r9.u64 = ctx.r9.u32 & 0xF;
	// srw r8,r30,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r30.u32 >> (ctx.r8.u8 & 0x3F));
	// srw r10,r30,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r30.u32 >> (ctx.r10.u8 & 0x3F));
	// rlwimi r8,r9,2,0,29
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r8.u64 & 0xFFFFFFFF00000003);
	// rlwinm r11,r11,0,27,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// rlwimi r10,r8,2,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8267b950
	ctx.lr = 0x82681EB4;
	sub_8267B950(ctx, base);
loc_82681EB4:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82681e08
	if (!ctx.cr6.eq) goto loc_82681E08;
	// addi r29,r31,8
	ctx.r29.s64 = ctx.r31.s64 + 8;
	// b 0x82681e08
	goto loc_82681E08;
loc_82681EC8:
	// lwz r11,8(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82681fa4
	if (ctx.cr0.eq) goto loc_82681FA4;
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82681f08
	if (ctx.cr0.eq) goto loc_82681F08;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// std r20,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r20.u64);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// std r20,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r20.u64);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82677d20
	ctx.lr = 0x82681F08;
	sub_82677D20(ctx, base);
loc_82681F08:
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// rlwinm. r10,r11,9,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82681f20
	if (ctx.cr0.eq) goto loc_82681F20;
	// lhz r10,16(r25)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r25.u32 + 16);
	// clrlwi. r10,r10,29
	ctx.r10.u64 = ctx.r10.u32 & 0x7;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82681f8c
	if (ctx.cr0.eq) goto loc_82681F8C;
loc_82681F20:
	// lwz r10,16(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 16);
	// oris r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 8388608;
	// rlwinm r10,r10,0,16,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFF8FFFF;
	// stw r11,8(r25)
	REX_STORE_U32(ctx.r25.u32 + 8, ctx.r11.u32);
	// stw r10,16(r25)
	REX_STORE_U32(ctx.r25.u32 + 16, ctx.r10.u32);
	// lwz r3,660(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 660);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82681f68
	if (!ctx.cr0.eq) goto loc_82681F68;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,-4
	ctx.xer.ca = ctx.r11.u32 > 3;
	ctx.r11.s64 = ctx.r11.s64 + -4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82681f68
	if (ctx.cr0.eq) goto loc_82681F68;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x82681f74
	if (!ctx.cr6.gt) goto loc_82681F74;
loc_82681F68:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8264d438
	ctx.lr = 0x82681F70;
	sub_8264D438(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82681F74:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r8,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// stwx r25,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r25.u32);
loc_82681F8C:
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82681fa4
	if (!ctx.cr0.eq) goto loc_82681FA4;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8265ead8
	ctx.lr = 0x82681FA0;
	sub_8265EAD8(ctx, base);
	// sth r3,18(r25)
	REX_STORE_U16(ctx.r25.u32 + 18, ctx.r3.u16);
loc_82681FA4:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,652(r27)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r27.u32 + 652);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x827048d0
	ctx.lr = 0x82681FB8;
	sub_827048D0(ctx, base);
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82681ff4
	if (ctx.cr6.eq) goto loc_82681FF4;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82681fd0
	if (!ctx.cr6.eq) goto loc_82681FD0;
	// stw r28,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
loc_82681FD0:
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8267d2b0
	ctx.lr = 0x82681FF4;
	sub_8267D2B0(ctx, base);
loc_82681FF4:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8267b950
	ctx.lr = 0x82682000;
	sub_8267B950(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// b 0x82682fac
	goto loc_82682FAC;
loc_82682008:
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x826825f4
	if (ctx.cr6.eq) goto loc_826825F4;
	// clrlwi. r10,r11,27
	ctx.r10.u64 = ctx.r11.u32 & 0x1F;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8268206c
	if (ctx.cr0.eq) goto loc_8268206C;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_82682020:
	// addi r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 + 3;
	// rlwinm r9,r11,29,3,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFF8;
	// clrldi r10,r10,58
	ctx.r10.u64 = ctx.r10.u64 & 0x3F;
	// li r8,2
	ctx.r8.s64 = 2;
	// clrldi r7,r11,58
	ctx.r7.u64 = ctx.r11.u64 & 0x3F;
	// sld r10,r8,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r8.u64 << (ctx.r10.u8 & 0x7F));
	// ldx r9,r9,r31
	ctx.r9.u64 = REX_LOAD_U64(ctx.r9.u32 + ctx.r31.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// li r8,-1
	ctx.r8.s64 = -1;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// sld r9,r8,r7
	ctx.r9.u64 = ctx.r7.u8 & 0x40 ? 0 : (ctx.r8.u64 << (ctx.r7.u8 & 0x7F));
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// srd r10,r10,r7
	ctx.r10.u64 = ctx.r7.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r7.u8 & 0x7F));
	// clrlwi r10,r10,30
	ctx.r10.u64 = ctx.r10.u32 & 0x3;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// slw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
	// or r20,r10,r20
	ctx.r20.u64 = ctx.r10.u64 | ctx.r20.u64;
	// bdnz 0x82682020
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82682020;
loc_8268206C:
	// lwz r11,8(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// li r5,28
	ctx.r5.s64 = 28;
	// rlwinm r9,r11,31,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0xF;
	// addi r11,r10,-22264
	ctx.r11.s64 = ctx.r10.s64 + -22264;
	// subf r10,r20,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r20.u64;
	// li r4,8
	ctx.r4.s64 = 8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lbz r22,-1(r11)
	ctx.r22.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// bl 0x8263fb90
	ctx.lr = 0x82682098;
	sub_8263FB90(ctx, base);
	// addi r21,r3,4
	ctx.r21.s64 = ctx.r3.s64 + 4;
	// ori r11,r3,1
	ctx.r11.u64 = ctx.r3.u64 | 1;
	// ori r10,r21,1
	ctx.r10.u64 = ctx.r21.u64 | 1;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r31,4(r19)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r19.u32 + 4);
loc_826820B4:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82682130
	if (ctx.cr6.eq) goto loc_82682130;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82682128
	if (ctx.cr6.eq) goto loc_82682128;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82682128
	if (ctx.cr0.eq) goto loc_82682128;
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82682104
	if (!ctx.cr0.eq) goto loc_82682104;
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r3,r11,-4
	ctx.xer.ca = ctx.r11.u32 > 3;
	ctx.r3.s64 = ctx.r11.s64 + -4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82682104
	if (ctx.cr0.eq) goto loc_82682104;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x82682110
	if (!ctx.cr6.gt) goto loc_82682110;
loc_82682104:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x8264d438
	ctx.lr = 0x82682110;
	sub_8264D438(ctx, base);
loc_82682110:
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// stwx r31,r11,r3
	REX_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r31.u32);
loc_82682128:
	// lwz r31,8(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// b 0x826820b4
	goto loc_826820B4;
loc_82682130:
	// lwz r23,80(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_82682134:
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8268256c
	if (!ctx.cr0.eq) goto loc_8268256C;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8268256c
	if (ctx.cr0.eq) goto loc_8268256C;
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r4,r11,-4
	ctx.r4.s64 = ctx.r11.s64 + -4;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// addi r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 + 3;
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r10,r4
	ctx.r28.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// stw r11,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r11.u32);
	// bne 0x826821a8
	if (!ctx.cr0.eq) goto loc_826821A8;
	// rlwinm r11,r4,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFE;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,12(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8262d158
	ctx.lr = 0x826821A8;
	sub_8262D158(ctx, base);
loc_826821A8:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm. r10,r11,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x826821e8
	if (ctx.cr0.eq) goto loc_826821E8;
	// rotlwi r7,r11,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// rlwinm r8,r11,27,24,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// rlwinm r7,r7,7,29,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_826821CC:
	// srw r7,r8,r10
	ctx.r7.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r7,r7,30
	ctx.r7.u64 = ctx.r7.u32 & 0x3;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// slw r7,r6,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r7.u8 & 0x3F));
	// or r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 | ctx.r9.u64;
	// bdnz 0x826821cc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_826821CC;
loc_826821E8:
	// and. r29,r9,r20
	ctx.r29.u64 = ctx.r9.u64 & ctx.r20.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// beq 0x82682518
	if (ctx.cr0.eq) goto loc_82682518;
	// andc. r30,r9,r20
	ctx.r30.u64 = ctx.r9.u64 & ~ctx.r20.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq 0x82682494
	if (ctx.cr0.eq) goto loc_82682494;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r26,r11,-4
	ctx.r26.s64 = ctx.r11.s64 + -4;
loc_82682208:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82682288
	if (ctx.cr6.eq) goto loc_82682288;
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// li r9,3
	ctx.r9.s64 = 3;
	// lwz r3,308(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 308);
	// andc r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 & ~ctx.r11.u64;
	// clrlwi r6,r10,27
	ctx.r6.u64 = ctx.r10.u32 & 0x1F;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// subfic r11,r11,31
	ctx.xer.ca = ctx.r11.u32 <= 31;
	ctx.r11.u64 = static_cast<u64>(31) - ctx.r11.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// slw r10,r9,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// srw r9,r23,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r23.u32 >> (ctx.r11.u8 & 0x3F));
	// andc r10,r27,r10
	ctx.r10.u64 = ctx.r27.u64 & ~ctx.r10.u64;
	// slw r11,r31,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r11.u8 & 0x3F));
	// clrlwi r5,r9,30
	ctx.r5.u64 = ctx.r9.u32 & 0x3;
	// or r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 | ctx.r11.u64;
	// bl 0x82653370
	ctx.lr = 0x82682254;
	sub_82653370(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,308(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 308);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82678e60
	ctx.lr = 0x82682270;
	sub_82678E60(ctx, base);
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// stwu r3,4(r26)
	ea = 4 + ctx.r26.u32;
	REX_STORE_U32(ea, ctx.r3.u32);
	ctx.r26.u32 = ea;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// andc r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 & ~ctx.r11.u64;
	// subf r29,r11,r29
	ctx.r29.u64 = ctx.r29.u64 - ctx.r11.u64;
	// b 0x82682208
	goto loc_82682208;
loc_82682288:
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r29,r11,-4
	ctx.r29.s64 = ctx.r11.s64 + -4;
loc_82682298:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82682318
	if (ctx.cr6.eq) goto loc_82682318;
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// li r9,3
	ctx.r9.s64 = 3;
	// lwz r26,308(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 308);
	// andc r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 & ~ctx.r11.u64;
	// clrlwi r6,r10,27
	ctx.r6.u64 = ctx.r10.u32 & 0x1F;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// subfic r11,r11,31
	ctx.xer.ca = ctx.r11.u32 <= 31;
	ctx.r11.u64 = static_cast<u64>(31) - ctx.r11.u64;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// slw r10,r9,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// srw r9,r22,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r22.u32 >> (ctx.r11.u8 & 0x3F));
	// andc r10,r27,r10
	ctx.r10.u64 = ctx.r27.u64 & ~ctx.r10.u64;
	// slw r11,r31,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r11.u8 & 0x3F));
	// clrlwi r5,r9,30
	ctx.r5.u64 = ctx.r9.u32 & 0x3;
	// or r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 | ctx.r11.u64;
	// bl 0x82653370
	ctx.lr = 0x826822E8;
	sub_82653370(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82678e60
	ctx.lr = 0x82682300;
	sub_82678E60(ctx, base);
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	REX_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// andc r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 & ~ctx.r11.u64;
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// b 0x82682298
	goto loc_82682298;
loc_82682318:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82682560
	if (ctx.cr6.eq) goto loc_82682560;
	// cmplwi cr6,r31,4
	ctx.cr6.Compare<u32>(ctx.r31.u32, 4, ctx.xer);
	// bgt cr6,0x82682560
	if (ctx.cr6.gt) goto loc_82682560;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,308(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 308);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r30,-4(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// lwz r4,28(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 28);
	// bl 0x826fdfa0
	ctx.lr = 0x8268234C;
	sub_826FDFA0(ctx, base);
	// rlwinm r11,r30,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r10,r3,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// addi r8,r10,4
	ctx.r8.s64 = ctx.r10.s64 + 4;
	// addi r6,r10,-36
	ctx.r6.s64 = ctx.r10.s64 + -36;
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r7,r7,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r8,36(r7)
	REX_STORE_U32(ctx.r7.u32 + 36, ctx.r8.u32);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// stw r6,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r6.u32);
	// beq cr6,0x826823dc
	if (ctx.cr6.eq) goto loc_826823DC;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r25,r3,40
	ctx.r25.s64 = ctx.r3.s64 + 40;
	// addi r26,r11,-4
	ctx.r26.s64 = ctx.r11.s64 + -4;
loc_8268239C:
	// lwzu r29,4(r26)
	ea = 4 + ctx.r26.u32;
	ctx.r29.u64 = REX_LOAD_U32(ea);
	ctx.r26.u32 = ea;
	// lwz r3,308(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 308);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82653208
	ctx.lr = 0x826823AC;
	sub_82653208(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826533d0
	ctx.lr = 0x826823B8;
	sub_826533D0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stwu r11,4(r25)
	ea = 4 + ctx.r25.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r25.u32 = ea;
	// bl 0x82653580
	ctx.lr = 0x826823C8;
	sub_82653580(ctx, base);
	// lwz r11,8(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// stw r11,8(r29)
	REX_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// bne 0x8268239c
	if (!ctx.cr0.eq) goto loc_8268239C;
loc_826823DC:
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x826823f4
	goto loc_826823F4;
loc_826823EC:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_826823F4:
	// cmplw cr6,r10,r28
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r28.u32, ctx.xer);
	// bne cr6,0x826823ec
	if (!ctx.cr6.eq) goto loc_826823EC;
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r31,308(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 308);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,8(r28)
	REX_STORE_U32(ctx.r28.u32 + 8, ctx.r11.u32);
	// stw r28,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r28.u32);
	// stw r30,12(r28)
	REX_STORE_U32(ctx.r28.u32 + 12, ctx.r30.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r10,r11,22,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x6;
	// rlwinm r9,r11,24,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x6;
	// srw r10,r27,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r27.u32 >> (ctx.r10.u8 & 0x3F));
	// srw r9,r27,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r27.u32 >> (ctx.r9.u8 & 0x3F));
	// rlwimi r9,r10,2,28,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xC) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF3);
	// rlwinm r10,r11,26,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x6;
	// clrlwi r9,r9,28
	ctx.r9.u64 = ctx.r9.u32 & 0xF;
	// srw r10,r27,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r27.u32 >> (ctx.r10.u8 & 0x3F));
	// rlwinm r8,r11,28,29,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x6;
	// rlwimi r10,r9,2,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// srw r9,r27,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r27.u32 >> (ctx.r8.u8 & 0x3F));
	// rlwimi r9,r10,2,0,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r9.u64 & 0xFFFFFFFF00000003);
	// rlwinm r11,r11,0,27,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// rlwinm r10,r9,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// bl 0x826913a0
	ctx.lr = 0x8268246C;
	sub_826913A0(ctx, base);
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// bl 0x8267b950
	ctx.lr = 0x82682484;
	sub_8267B950(ctx, base);
	// lwz r25,316(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 316);
	// lwz r26,324(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 324);
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// b 0x82682558
	goto loc_82682558;
loc_82682494:
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x826824ac
	goto loc_826824AC;
loc_826824A4:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_826824AC:
	// cmplw cr6,r10,r28
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r28.u32, ctx.xer);
	// bne cr6,0x826824a4
	if (!ctx.cr6.eq) goto loc_826824A4;
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r25,4
	ctx.r11.s64 = ctx.r25.s64 + 4;
	// lwz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// stw r10,8(r28)
	REX_STORE_U32(ctx.r28.u32 + 8, ctx.r10.u32);
	// stw r28,4(r25)
	REX_STORE_U32(ctx.r25.u32 + 4, ctx.r28.u32);
	// stw r25,12(r28)
	REX_STORE_U32(ctx.r28.u32 + 12, ctx.r25.u32);
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r9,r10,22,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x6;
	// rlwinm r8,r10,24,29,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x6;
	// srw r9,r23,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r23.u32 >> (ctx.r9.u8 & 0x3F));
	// srw r8,r23,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r23.u32 >> (ctx.r8.u8 & 0x3F));
	// rlwimi r8,r9,2,28,29
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xC) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFF3);
	// rlwinm r9,r10,26,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x6;
	// clrlwi r8,r8,28
	ctx.r8.u64 = ctx.r8.u32 & 0xF;
	// srw r9,r23,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r23.u32 >> (ctx.r9.u8 & 0x3F));
	// rlwinm r7,r10,28,29,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0x6;
	// rlwimi r9,r8,2,0,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r9.u64 & 0xFFFFFFFF00000003);
	// srw r8,r23,r7
	ctx.r8.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r23.u32 >> (ctx.r7.u8 & 0x3F));
	// rlwimi r8,r9,2,0,29
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r8.u64 & 0xFFFFFFFF00000003);
	// rlwinm r10,r10,0,27,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// rlwinm r9,r8,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0xFFFFFFE0;
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stw r10,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// b 0x82682558
	goto loc_82682558;
loc_82682518:
	// rlwinm r10,r11,22,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x6;
	// rlwinm r9,r11,24,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x6;
	// srw r10,r22,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r22.u32 >> (ctx.r10.u8 & 0x3F));
	// srw r9,r22,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r22.u32 >> (ctx.r9.u8 & 0x3F));
	// rlwimi r9,r10,2,28,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xC) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF3);
	// rlwinm r10,r11,26,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x6;
	// clrlwi r9,r9,28
	ctx.r9.u64 = ctx.r9.u32 & 0xF;
	// srw r10,r22,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r22.u32 >> (ctx.r10.u8 & 0x3F));
	// rlwinm r8,r11,28,29,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x6;
	// rlwimi r10,r9,2,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// srw r9,r22,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r22.u32 >> (ctx.r8.u8 & 0x3F));
	// rlwimi r9,r10,2,0,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r9.u64 & 0xFFFFFFFF00000003);
	// rlwinm r11,r11,0,27,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// rlwinm r10,r9,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_82682558:
	// lwz r28,88(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// b 0x82682134
	goto loc_82682134;
loc_82682560:
	// li r4,4800
	ctx.r4.s64 = 4800;
	// lwz r3,308(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 308);
	// bl 0x8262d1b8
	ctx.lr = 0x8268256C;
	sub_8262D1B8(ctx, base);
loc_8268256C:
	// lwz r10,976(r27)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + 976);
	// addi r11,r27,972
	ctx.r11.s64 = ctx.r27.s64 + 972;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// stw r10,0(r24)
	REX_STORE_U32(ctx.r24.u32 + 0, ctx.r10.u32);
	// stw r24,976(r27)
	REX_STORE_U32(ctx.r27.u32 + 976, ctx.r24.u32);
	// lbz r11,-1(r18)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r18.u32 + -1);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x826825f0
	if (ctx.cr6.eq) goto loc_826825F0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r14
	ctx.r6.u64 = ctx.r14.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8267d2b0
	ctx.lr = 0x826825B0;
	sub_8267D2B0(ctx, base);
	// addi r11,r25,4
	ctx.r11.s64 = ctx.r25.s64 + 4;
	// lwz r11,4(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
loc_826825B8:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x826825f0
	if (ctx.cr6.eq) goto loc_826825F0;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x826825e8
	if (ctx.cr6.eq) goto loc_826825E8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r10,r10,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,14080
	ctx.cr6.Compare<u32>(ctx.r10.u32, 14080, ctx.xer);
	// bne cr6,0x826825e8
	if (!ctx.cr6.eq) goto loc_826825E8;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r10,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x826825f0
	if (!ctx.cr0.eq) goto loc_826825F0;
loc_826825E8:
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x826825b8
	goto loc_826825B8;
loc_826825F0:
	// li r20,0
	ctx.r20.s64 = 0;
loc_826825F4:
	// mr r26,r19
	ctx.r26.u64 = ctx.r19.u64;
	// stw r19,324(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 324, ctx.r19.u32);
loc_826825FC:
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// std r20,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r20.u64);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// std r20,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r20.u64);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82677d20
	ctx.lr = 0x82682624;
	sub_82677D20(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8267baf8
	ctx.lr = 0x82682644;
	sub_8267BAF8(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bne cr6,0x82682658
	if (!ctx.cr6.eq) goto loc_82682658;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// bl 0x8262d1b8
	ctx.lr = 0x82682658;
	sub_8262D1B8(ctx, base);
loc_82682658:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x826fe040
	ctx.lr = 0x82682660;
	sub_826FE040(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// rlwimi r11,r17,14,15,17
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r17.u32 | (ctx.r17.u64 << 32), 14) & 0x1C000) | (ctx.r11.u64 & 0xFFFFFFFFFFFE3FFF);
	// rlwinm r10,r10,0,16,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFF8FFFF;
	// rlwinm r11,r11,0,6,4
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFBFFFFFF;
	// stw r10,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// rlwinm r11,r11,0,2,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 12);
	// sth r11,14(r3)
	REX_STORE_U16(ctx.r3.u32 + 14, ctx.r11.u16);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x826826e4
	if (ctx.cr0.eq) goto loc_826826E4;
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// beq cr6,0x826826e4
	if (ctx.cr6.eq) goto loc_826826E4;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
	// mr r31,r20
	ctx.r31.u64 = ctx.r20.u64;
	// mr r29,r16
	ctx.r29.u64 = ctx.r16.u64;
loc_826826AC:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// srw r11,r11,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r31.u8 & 0x3F));
	// clrlwi r4,r11,30
	ctx.r4.u64 = ctx.r11.u32 & 0x3;
	// cmplw cr6,r4,r14
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r14.u32, ctx.xer);
	// blt cr6,0x826826d4
	if (ctx.cr6.lt) goto loc_826826D4;
	// srw r11,r15,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r15.u32 >> (ctx.r30.u8 & 0x3F));
	// clrlwi r6,r11,28
	ctx.r6.u64 = ctx.r11.u32 & 0xF;
	// li r5,15
	ctx.r5.s64 = 15;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x826980e8
	ctx.lr = 0x826826D4;
	sub_826980E8(ctx, base);
loc_826826D4:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x826826ac
	if (!ctx.cr0.eq) goto loc_826826AC;
loc_826826E4:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r20,r25
	ctx.r20.u64 = ctx.r25.u64;
	// bl 0x826ff558
	ctx.lr = 0x826826F4;
	sub_826FF558(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82682700
	if (ctx.cr0.eq) goto loc_82682700;
	// mr r20,r26
	ctx.r20.u64 = ctx.r26.u64;
loc_82682700:
	// rlwinm r11,r20,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r29,324(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 324);
	// rlwinm r10,r23,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// addi r8,r11,-36
	ctx.r8.s64 = ctx.r11.s64 + -36;
	// addi r7,r10,-36
	ctx.r7.s64 = ctx.r10.s64 + -36;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r31,r29,44
	ctx.r31.s64 = ctx.r29.s64 + 44;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// subf r22,r29,r25
	ctx.r22.u64 = ctx.r25.u64 - ctx.r29.u64;
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// stw r26,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r26.u32);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r6,r6,0,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r7,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r7.u32);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r10,16(r23)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r23.u32 + 16);
	// clrlwi r10,r10,1
	ctx.r10.u64 = ctx.r10.u32 & 0x7FFFFFFF;
	// lwz r11,20(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 20);
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// stw r10,16(r23)
	REX_STORE_U32(ctx.r23.u32 + 16, ctx.r10.u32);
	// stw r11,20(r23)
	REX_STORE_U32(ctx.r23.u32 + 20, ctx.r11.u32);
loc_82682770:
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// rlwinm r11,r11,13,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// cmplw cr6,r28,r11
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82682880
	if (!ctx.cr6.lt) goto loc_82682880;
	// lwzx r25,r27,r22
	ctx.r25.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r22.u32);
	// lwz r24,0(r27)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r4,12(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 12);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x826827a8
	if (ctx.cr6.lt) goto loc_826827A8;
	// cmplwi cr6,r11,102
	ctx.cr6.Compare<u32>(ctx.r11.u32, 102, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x826827ac
	if (!ctx.cr6.gt) goto loc_826827AC;
loc_826827A8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826827AC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826827c0
	if (ctx.cr0.eq) goto loc_826827C0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lwz r5,308(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 308);
	// bl 0x82653498
	ctx.lr = 0x826827C0;
	sub_82653498(ctx, base);
loc_826827C0:
	// lwz r4,12(r24)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r24.u32 + 12);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x826827e0
	if (ctx.cr6.lt) goto loc_826827E0;
	// cmplwi cr6,r11,102
	ctx.cr6.Compare<u32>(ctx.r11.u32, 102, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x826827e4
	if (!ctx.cr6.gt) goto loc_826827E4;
loc_826827E0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826827E4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826827f8
	if (ctx.cr0.eq) goto loc_826827F8;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lwz r5,308(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 308);
	// bl 0x82653498
	ctx.lr = 0x826827F8;
	sub_82653498(ctx, base);
loc_826827F8:
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82682868
	if (ctx.cr6.eq) goto loc_82682868;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82682808:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r4,r22,r30
	ctx.r4.u64 = REX_LOAD_U32(ctx.r22.u32 + ctx.r30.u32);
	// bl 0x8263f528
	ctx.lr = 0x82682814;
	sub_8263F528(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82682830
	if (ctx.cr0.eq) goto loc_82682830;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x8263f528
	ctx.lr = 0x82682828;
	sub_8263F528(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82682840
	if (!ctx.cr0.eq) goto loc_82682840;
loc_82682830:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r29,r28
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r28.u32, ctx.xer);
	// blt cr6,0x82682808
	if (ctx.cr6.lt) goto loc_82682808;
loc_82682840:
	// cmplw cr6,r29,r28
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r28.u32, ctx.xer);
	// bge cr6,0x82682868
	if (!ctx.cr6.lt) goto loc_82682868;
	// rlwinm r10,r26,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// addi r8,r29,1
	ctx.r8.s64 = ctx.r29.s64 + 1;
	// clrlwi r9,r26,27
	ctx.r9.u64 = ctx.r26.u32 & 0x1F;
	// slw r9,r8,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
loc_82682868:
	// lwz r25,316(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 316);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// lwz r29,324(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 324);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// b 0x82682770
	goto loc_82682770;
loc_82682880:
	// lwz r30,4(r25)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// addi r11,r25,4
	ctx.r11.s64 = ctx.r25.s64 + 4;
	// lwz r28,308(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 308);
loc_8268288C:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x826828f0
	if (ctx.cr6.eq) goto loc_826828F0;
	// lwz r3,16(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x826828e8
	if (ctx.cr6.eq) goto loc_826828E8;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x826828bc
	if (ctx.cr6.lt) goto loc_826828BC;
	// cmplwi cr6,r11,102
	ctx.cr6.Compare<u32>(ctx.r11.u32, 102, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x826828c0
	if (!ctx.cr6.gt) goto loc_826828C0;
loc_826828BC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826828C0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826828e8
	if (ctx.cr0.eq) goto loc_826828E8;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x826ff558
	ctx.lr = 0x826828D0;
	sub_826FF558(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826828e8
	if (ctx.cr0.eq) goto loc_826828E8;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r3,16(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x82653498
	ctx.lr = 0x826828E8;
	sub_82653498(ctx, base);
loc_826828E8:
	// lwz r30,8(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// b 0x8268288c
	goto loc_8268288C;
loc_826828F0:
	// lwz r30,4(r29)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// addi r21,r29,4
	ctx.r21.s64 = ctx.r29.s64 + 4;
loc_826828F8:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8268295c
	if (ctx.cr6.eq) goto loc_8268295C;
	// lwz r3,16(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82682954
	if (ctx.cr6.eq) goto loc_82682954;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x82682928
	if (ctx.cr6.lt) goto loc_82682928;
	// cmplwi cr6,r11,102
	ctx.cr6.Compare<u32>(ctx.r11.u32, 102, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x8268292c
	if (!ctx.cr6.gt) goto loc_8268292C;
loc_82682928:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8268292C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82682954
	if (ctx.cr0.eq) goto loc_82682954;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x826ff558
	ctx.lr = 0x8268293C;
	sub_826FF558(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82682954
	if (ctx.cr0.eq) goto loc_82682954;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r3,16(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x82653498
	ctx.lr = 0x82682954;
	sub_82653498(ctx, base);
loc_82682954:
	// lwz r30,8(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// b 0x826828f8
	goto loc_826828F8;
loc_8268295C:
	// lwz r19,324(r1)
	ctx.r19.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 324);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r17,316(r1)
	ctx.r17.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 316);
	// li r24,0
	ctx.r24.s64 = 0;
	// subfic r28,r19,-41
	ctx.xer.ca = ctx.r19.u32 <= 4294967255;
	ctx.r28.u64 = static_cast<u64>(-41) - ctx.r19.u64;
	// lwz r18,308(r1)
	ctx.r18.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 308);
	// subf r25,r19,r23
	ctx.r25.u64 = ctx.r23.u64 - ctx.r19.u64;
	// subfic r27,r19,-44
	ctx.xer.ca = ctx.r19.u32 <= 4294967252;
	ctx.r27.u64 = static_cast<u64>(-44) - ctx.r19.u64;
loc_8268297C:
	// lwz r11,8(r17)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r17.u32 + 8);
	// rlwinm r11,r11,13,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82682aa8
	if (!ctx.cr6.lt) goto loc_82682AA8;
	// add r11,r31,r27
	ctx.r11.u64 = ctx.r31.u64 + ctx.r27.u64;
	// lwzx r30,r31,r22
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r22.u32);
	// add r10,r31,r28
	ctx.r10.u64 = ctx.r31.u64 + ctx.r28.u64;
	// lwz r29,0(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r9,r11,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// li r7,2
	ctx.r7.s64 = 2;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// slw r10,r7,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r9,r9,r8
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// li r8,-1
	ctx.r8.s64 = -1;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// slw r9,r8,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// srw. r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r11.u8 & 0x3F));
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826829e4
	if (ctx.cr0.eq) goto loc_826829E4;
	// addi r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 + 10;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r23
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r23.u32);
	// b 0x82682a38
	goto loc_82682A38;
loc_826829E4:
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x8267ad30
	ctx.lr = 0x82682A08;
	sub_8267AD30(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bne 0x82682aa0
	if (!ctx.cr0.eq) goto loc_82682AA0;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwz r8,28(r23)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r23.u32 + 28);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// bl 0x8267d958
	ctx.lr = 0x82682A34;
	sub_8267D958(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82682A38:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x826533d0
	ctx.lr = 0x82682A44;
	sub_826533D0(ctx, base);
	// stwx r3,r31,r25
	REX_STORE_U32(ctx.r31.u32 + ctx.r25.u32, ctx.r3.u32);
	// lwz r4,12(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,125
	ctx.cr6.Compare<u32>(ctx.r11.u32, 125, ctx.xer);
	// beq cr6,0x82682a68
	if (ctx.cr6.eq) goto loc_82682A68;
	// cmplwi cr6,r11,124
	ctx.cr6.Compare<u32>(ctx.r11.u32, 124, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82682a6c
	if (!ctx.cr6.eq) goto loc_82682A6C;
loc_82682A68:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82682A6C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82682a94
	if (ctx.cr0.eq) goto loc_82682A94;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// clrlwi r7,r11,27
	ctx.r7.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r6,r11,27,24,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// rlwinm r5,r11,7,29,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// bl 0x82676278
	ctx.lr = 0x82682A90;
	sub_82676278(ctx, base);
	// or r26,r3,r26
	ctx.r26.u64 = ctx.r3.u64 | ctx.r26.u64;
loc_82682A94:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// b 0x8268297c
	goto loc_8268297C;
loc_82682AA0:
	// li r4,4800
	ctx.r4.s64 = 4800;
	// bl 0x8262d1b8
	ctx.lr = 0x82682AA8;
	sub_8262D1B8(ctx, base);
loc_82682AA8:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82678390
	ctx.lr = 0x82682AB8;
	sub_82678390(ctx, base);
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
loc_82682ABC:
	// lwz r31,0(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82682af8
	if (ctx.cr6.eq) goto loc_82682AF8;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82682ae4
	if (!ctx.cr0.eq) goto loc_82682AE4;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82653b08
	ctx.lr = 0x82682AE4;
	sub_82653B08(ctx, base);
loc_82682AE4:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82682abc
	if (!ctx.cr6.eq) goto loc_82682ABC;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// b 0x82682abc
	goto loc_82682ABC;
loc_82682AF8:
	// addi r24,r23,4
	ctx.r24.s64 = ctx.r23.s64 + 4;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_82682B00:
	// lwz r31,0(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82682b44
	if (ctx.cr6.eq) goto loc_82682B44;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82682b30
	if (ctx.cr6.eq) goto loc_82682B30;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82682b30
	if (!ctx.cr0.eq) goto loc_82682B30;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82653b08
	ctx.lr = 0x82682B30;
	sub_82653B08(ctx, base);
loc_82682B30:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82682b00
	if (!ctx.cr6.eq) goto loc_82682B00;
	// addi r30,r31,8
	ctx.r30.s64 = ctx.r31.s64 + 8;
	// b 0x82682b00
	goto loc_82682B00;
loc_82682B44:
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
loc_82682B48:
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82682ba8
	if (ctx.cr6.eq) goto loc_82682BA8;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r10,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82682b94
	if (!ctx.cr0.eq) goto loc_82682B94;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82682b74
	goto loc_82682B74;
loc_82682B6C:
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// lwz r9,4(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
loc_82682B74:
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82682b6c
	if (!ctx.cr6.eq) goto loc_82682B6C;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,0(r23)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r11,0(r23)
	REX_STORE_U32(ctx.r23.u32 + 0, ctx.r11.u32);
	// stw r23,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r23.u32);
loc_82682B94:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82682b48
	if (!ctx.cr6.eq) goto loc_82682B48;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// b 0x82682b48
	goto loc_82682B48;
loc_82682BA8:
	// addi r8,r17,4
	ctx.r8.s64 = ctx.r17.s64 + 4;
loc_82682BAC:
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82682c10
	if (ctx.cr6.eq) goto loc_82682C10;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82682bfc
	if (ctx.cr6.eq) goto loc_82682BFC;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82682bdc
	goto loc_82682BDC;
loc_82682BD4:
	// addi r10,r9,8
	ctx.r10.s64 = ctx.r9.s64 + 8;
	// lwz r9,8(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
loc_82682BDC:
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82682bd4
	if (!ctx.cr6.eq) goto loc_82682BD4;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,0(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r11,0(r24)
	REX_STORE_U32(ctx.r24.u32 + 0, ctx.r11.u32);
	// stw r23,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r23.u32);
loc_82682BFC:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82682bac
	if (!ctx.cr6.eq) goto loc_82682BAC;
	// addi r8,r11,8
	ctx.r8.s64 = ctx.r11.s64 + 8;
	// b 0x82682bac
	goto loc_82682BAC;
loc_82682C10:
	// lwz r29,80(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r30,r21
	ctx.r30.u64 = ctx.r21.u64;
loc_82682C18:
	// lwz r31,0(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82682cd0
	if (ctx.cr6.eq) goto loc_82682CD0;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82682cbc
	if (ctx.cr6.eq) goto loc_82682CBC;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r10,r11,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82682c84
	if (ctx.cr0.eq) goto loc_82682C84;
	// rlwinm r10,r11,22,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x6;
	// rlwinm r9,r11,24,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x6;
	// srw r10,r29,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r10.u8 & 0x3F));
	// srw r9,r29,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r9.u8 & 0x3F));
	// rlwimi r9,r10,2,28,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xC) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF3);
	// rlwinm r8,r11,26,29,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x6;
	// rlwinm r10,r11,28,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x6;
	// clrlwi r9,r9,28
	ctx.r9.u64 = ctx.r9.u32 & 0xF;
	// srw r8,r29,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r8.u8 & 0x3F));
	// srw r10,r29,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r10.u8 & 0x3F));
	// rlwimi r8,r9,2,0,29
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r8.u64 & 0xFFFFFFFF00000003);
	// rlwinm r11,r11,0,27,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// rlwimi r10,r8,2,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8267b950
	ctx.lr = 0x82682C84;
	sub_8267B950(ctx, base);
loc_82682C84:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82682c9c
	goto loc_82682C9C;
loc_82682C94:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_82682C9C:
	// cmplw cr6,r10,r31
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82682c94
	if (!ctx.cr6.eq) goto loc_82682C94;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r31,0(r24)
	REX_STORE_U32(ctx.r24.u32 + 0, ctx.r31.u32);
	// stw r23,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r23.u32);
loc_82682CBC:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82682c18
	if (!ctx.cr6.eq) goto loc_82682C18;
	// addi r30,r31,8
	ctx.r30.s64 = ctx.r31.s64 + 8;
	// b 0x82682c18
	goto loc_82682C18;
loc_82682CD0:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82653580
	ctx.lr = 0x82682CD8;
	sub_82653580(ctx, base);
	// lwz r11,8(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 8);
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// stw r11,8(r23)
	REX_STORE_U32(ctx.r23.u32 + 8, ctx.r11.u32);
	// lwz r11,8(r17)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r17.u32 + 8);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82682db0
	if (ctx.cr0.eq) goto loc_82682DB0;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x8265f200
	ctx.lr = 0x82682CFC;
	sub_8265F200(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x8265f200
	ctx.lr = 0x82682D0C;
	sub_8265F200(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplw cr6,r31,r3
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82682d40
	if (ctx.cr6.eq) goto loc_82682D40;
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r7,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// lwz r6,88(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82661b88
	ctx.lr = 0x82682D40;
	sub_82661B88(ctx, base);
loc_82682D40:
	// lwz r11,8(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 8);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// oris r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 8388608;
	// stw r11,8(r23)
	REX_STORE_U32(ctx.r23.u32 + 8, ctx.r11.u32);
	// bl 0x8265ead8
	ctx.lr = 0x82682D54;
	sub_8265EAD8(ctx, base);
	// sth r3,18(r23)
	REX_STORE_U16(ctx.r23.u32 + 18, ctx.r3.u16);
	// lwz r3,660(r18)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r18.u32 + 660);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82682d8c
	if (!ctx.cr0.eq) goto loc_82682D8C;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,-4
	ctx.xer.ca = ctx.r11.u32 > 3;
	ctx.r11.s64 = ctx.r11.s64 + -4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82682d8c
	if (ctx.cr0.eq) goto loc_82682D8C;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x82682d98
	if (!ctx.cr6.gt) goto loc_82682D98;
loc_82682D8C:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8264d438
	ctx.lr = 0x82682D94;
	sub_8264D438(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82682D98:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r8,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// stwx r23,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r23.u32);
loc_82682DB0:
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82676b28
	ctx.lr = 0x82682DC0;
	sub_82676B28(ctx, base);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82676b28
	ctx.lr = 0x82682DCC;
	sub_82676B28(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x8267b950
	ctx.lr = 0x82682DD8;
	sub_8267B950(ctx, base);
	// lwz r11,332(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82682dfc
	if (ctx.cr6.eq) goto loc_82682DFC;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82682dfc
	if (ctx.cr0.eq) goto loc_82682DFC;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x8267b9e8
	ctx.lr = 0x82682DFC;
	sub_8267B9E8(ctx, base);
loc_82682DFC:
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82704b58
	ctx.lr = 0x82682E08;
	sub_82704B58(ctx, base);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82704b58
	ctx.lr = 0x82682E14;
	sub_82704B58(ctx, base);
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
loc_82682E18:
	// lwz r26,0(r25)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x82682fa8
	if (ctx.cr6.eq) goto loc_82682FA8;
	// lwz r27,16(r26)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r26.u32 + 16);
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x82682f94
	if (ctx.cr6.eq) goto loc_82682F94;
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// rlwinm r10,r11,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,14080
	ctx.cr6.Compare<u32>(ctx.r10.u32, 14080, ctx.xer);
	// bne cr6,0x82682f94
	if (!ctx.cr6.eq) goto loc_82682F94;
	// addi r7,r27,44
	ctx.r7.s64 = ctx.r27.s64 + 44;
	// rlwinm r6,r11,13,29,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
loc_82682E58:
	// cmplw cr6,r9,r6
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r6.u32, ctx.xer);
	// bge cr6,0x82682e9c
	if (!ctx.cr6.lt) goto loc_82682E9C;
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r5,12(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// cmplw cr6,r5,r23
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r23.u32, ctx.xer);
	// bne cr6,0x82682f94
	if (!ctx.cr6.eq) goto loc_82682F94;
	// lwz r8,0(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// slw r5,r5,r11
	ctx.r5.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r11.u8 & 0x3F));
	// rlwinm r8,r8,27,30,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x3;
	// andc r5,r30,r5
	ctx.r5.u64 = ctx.r30.u64 & ~ctx.r5.u64;
	// slw r8,r8,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// or r30,r5,r8
	ctx.r30.u64 = ctx.r5.u64 | ctx.r8.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x82682e58
	goto loc_82682E58;
loc_82682E9C:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r28,r27,4
	ctx.r28.s64 = ctx.r27.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r29,r11,31
	ctx.r29.u64 = ctx.r11.u32 & 0x1;
loc_82682EAC:
	// lwz r31,0(r28)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82682f80
	if (ctx.cr6.eq) goto loc_82682F80;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82682f6c
	if (ctx.cr6.eq) goto loc_82682F6C;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82682edc
	goto loc_82682EDC;
loc_82682ED4:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_82682EDC:
	// cmplw cr6,r10,r31
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82682ed4
	if (!ctx.cr6.eq) goto loc_82682ED4;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r31,0(r24)
	REX_STORE_U32(ctx.r24.u32 + 0, ctx.r31.u32);
	// stw r23,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r23.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r10,r11,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82682f60
	if (ctx.cr0.eq) goto loc_82682F60;
	// rlwinm r10,r11,22,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x6;
	// rlwinm r8,r11,24,29,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x6;
	// srw r10,r30,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r30.u32 >> (ctx.r10.u8 & 0x3F));
	// srw r8,r30,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r30.u32 >> (ctx.r8.u8 & 0x3F));
	// rlwimi r8,r10,2,28,29
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xC) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFF3);
	// rlwinm r7,r11,26,29,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x6;
	// rotlwi r9,r11,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// clrlwi r10,r8,28
	ctx.r10.u64 = ctx.r8.u32 & 0xF;
	// rlwinm r11,r11,28,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x6;
	// srw r8,r30,r7
	ctx.r8.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r30.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r11,r30,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r30.u32 >> (ctx.r11.u8 & 0x3F));
	// rlwimi r8,r10,2,0,29
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r8.u64 & 0xFFFFFFFF00000003);
	// rlwinm r10,r9,0,27,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// rlwimi r11,r8,2,0,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r11.u64 & 0xFFFFFFFF00000003);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82682f60
	if (ctx.cr6.eq) goto loc_82682F60;
	// clrlwi r10,r29,27
	ctx.r10.u64 = ctx.r29.u32 & 0x1F;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82682F60:
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x8267b950
	ctx.lr = 0x82682F6C;
	sub_8267B950(ctx, base);
loc_82682F6C:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82682eac
	if (!ctx.cr6.eq) goto loc_82682EAC;
	// addi r28,r31,8
	ctx.r28.s64 = ctx.r31.s64 + 8;
	// b 0x82682eac
	goto loc_82682EAC;
loc_82682F80:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,652(r18)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r18.u32 + 652);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x827048d0
	ctx.lr = 0x82682F94;
	sub_827048D0(ctx, base);
loc_82682F94:
	// lwz r11,0(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r11,r26
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// bne cr6,0x82682e18
	if (!ctx.cr6.eq) goto loc_82682E18;
	// addi r25,r26,8
	ctx.r25.s64 = ctx.r26.s64 + 8;
	// b 0x82682e18
	goto loc_82682E18;
loc_82682FA8:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
loc_82682FAC:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8271E030) {
	REX_FUNC_PROLOGUE();
	// lwz r10,916(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 916);
	// lwz r11,924(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 924);
	// lwz r9,908(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 908);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,900(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 900);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8271E350) {
	REX_FUNC_PROLOGUE();
	// lwz r11,32(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8271E7E8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// li r6,0
	ctx.r6.s64 = 0;
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r11,r4,940
	ctx.r11.s64 = ctx.r4.s64 + 940;
	// subf r9,r4,r3
	ctx.r9.u64 = ctx.r3.u64 - ctx.r4.u64;
loc_8271E7F8:
	// lwzx r8,r9,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// beq cr6,0x8271e818
	if (ctx.cr6.eq) goto loc_8271E818;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8271e890
	if (ctx.cr6.eq) goto loc_8271E890;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// b 0x8271e820
	goto loc_8271E820;
loc_8271E818:
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8271e898
	if (!ctx.cr6.eq) goto loc_8271E898;
loc_8271E820:
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// bge 0x8271e7f8
	if (!ctx.cr0.lt) goto loc_8271E7F8;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x8271e888
	if (!ctx.cr6.gt) goto loc_8271E888;
	// addi r9,r4,896
	ctx.r9.s64 = ctx.r4.s64 + 896;
	// addi r11,r3,900
	ctx.r11.s64 = ctx.r3.s64 + 900;
	// subf r7,r3,r4
	ctx.r7.u64 = ctx.r4.u64 - ctx.r3.u64;
loc_8271E844:
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r5,-4(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// cmplw cr6,r5,r8
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x8271e868
	if (!ctx.cr6.eq) goto loc_8271E868;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwzx r5,r7,r11
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// cmplw cr6,r8,r5
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r5.u32, ctx.xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// beq cr6,0x8271e86c
	if (ctx.cr6.eq) goto loc_8271E86C;
loc_8271E868:
	// li r8,1
	ctx.r8.s64 = 1;
loc_8271E86C:
	// clrlwi. r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8271e8a0
	if (!ctx.cr0.eq) goto loc_8271E8A0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmpw cr6,r10,r6
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x8271e844
	if (ctx.cr6.lt) goto loc_8271E844;
loc_8271E888:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8271E890:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_8271E898:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8271E8A0:
	// addi r11,r10,112
	ctx.r11.s64 = ctx.r10.s64 + 112;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r4
	ctx.r10.u64 = ctx.r11.u64 + ctx.r4.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8271e8c8
	if (ctx.cr6.eq) goto loc_8271E8C8;
	// subfc r11,r9,r8
	ctx.xer.ca = ctx.r8.u32 >= ctx.r9.u32;
	ctx.r11.u64 = ctx.r8.u64 - ctx.r9.u64;
	// b 0x8271e8d4
	goto loc_8271E8D4;
loc_8271E8C8:
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// subfc r11,r10,r11
	ctx.xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
loc_8271E8D4:
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subfic r11,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82727918) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240502c
	ctx.lr = 0x82727920;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,52(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 52);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r21,1
	ctx.r21.s64 = 1;
	// lwz r26,4(r9)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r24,r11,22524
	ctx.r24.s64 = ctx.r11.s64 + 22524;
	// addi r23,r10,7120
	ctx.r23.s64 = ctx.r10.s64 + 7120;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// ble cr6,0x82727a44
	if (!ctx.cr6.gt) goto loc_82727A44;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r25,r11,7880
	ctx.r25.s64 = ctx.r11.s64 + 7880;
loc_82727960:
	// lwz r3,52(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 52);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8272797c
	if (!ctx.cr6.lt) goto loc_8272797C;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r27
	ctx.r3.u64 = ctx.r11.u64 + ctx.r27.u64;
	// b 0x82727984
	goto loc_82727984;
loc_8272797C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8272d568
	ctx.lr = 0x82727984;
	sub_8272D568(ctx, base);
loc_82727984:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82727a34
	if (!ctx.cr6.eq) goto loc_82727A34;
	// lwz r3,52(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 52);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x827279b0
	if (!ctx.cr6.lt) goto loc_827279B0;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r27
	ctx.r3.u64 = ctx.r11.u64 + ctx.r27.u64;
	// b 0x827279b8
	goto loc_827279B8;
loc_827279B0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8272d568
	ctx.lr = 0x827279B8;
	sub_8272D568(ctx, base);
loc_827279B8:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,60(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r10,60(r11)
	REX_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// bne 0x82727a34
	if (!ctx.cr0.eq) goto loc_82727A34;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r10,228(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 228);
	// rlwinm. r10,r10,26,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82727a34
	if (ctx.cr0.eq) goto loc_82727A34;
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// lwz r9,116(r22)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r22.u32 + 116);
	// rlwinm r11,r10,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r30,r10,27
	ctx.r30.u64 = ctx.r10.u32 & 0x1F;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r31,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// srw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r30.u8 & 0x3F));
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82727a20
	if (!ctx.cr0.eq) goto loc_82727A20;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// li r7,1837
	ctx.r7.s64 = 1837;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82727A20;
	sub_82632F68(ctx, base);
loc_82727A20:
	// lwz r11,116(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 116);
	// slw r10,r21,r30
	ctx.r10.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r21.u32 << (ctx.r30.u8 & 0x3F));
	// lwzx r9,r31,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// stwx r10,r31,r11
	REX_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82727A34:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmpw cr6,r29,r26
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r26.s32, ctx.xer);
	// blt cr6,0x82727960
	if (ctx.cr6.lt) goto loc_82727960;
loc_82727A44:
	// lwz r11,120(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 120);
	// b 0x82727a50
	goto loc_82727A50;
loc_82727A4C:
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_82727A50:
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82727a4c
	if (!ctx.cr6.eq) goto loc_82727A4C;
	// stw r28,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// lwz r4,40(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 40);
	// lwz r3,8(r22)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r22.u32 + 8);
	// bl 0x82740678
	ctx.lr = 0x82727A70;
	sub_82740678(ctx, base);
	// lwz r11,120(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 120);
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r10,40(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 40);
	// stw r11,32(r28)
	REX_STORE_U32(ctx.r28.u32 + 32, ctx.r11.u32);
	// stw r11,28(r28)
	REX_STORE_U32(ctx.r28.u32 + 28, ctx.r11.u32);
	// lwz r27,172(r10)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r10.u32 + 172);
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// bne cr6,0x82727aac
	if (!ctx.cr6.eq) goto loc_82727AAC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// addi r5,r11,8484
	ctx.r5.s64 = ctx.r11.s64 + 8484;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// li r7,1854
	ctx.r7.s64 = 1854;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82632f68
	ctx.lr = 0x82727AAC;
	sub_82632F68(ctx, base);
loc_82727AAC:
	// lwz r11,120(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 120);
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r10,172(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 172);
	// lwz r11,56(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// lwz r9,80(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 80);
	// stw r11,56(r27)
	REX_STORE_U32(ctx.r27.u32 + 56, ctx.r11.u32);
	// stw r9,80(r27)
	REX_STORE_U32(ctx.r27.u32 + 80, ctx.r9.u32);
	// lwz r10,228(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 228);
	// rlwinm. r10,r10,26,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82727b04
	if (ctx.cr0.eq) goto loc_82727B04;
	// rlwinm r9,r11,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// lwz r10,116(r22)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + 116);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// slw r8,r21,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r21.u32 << (ctx.r11.u8 & 0x3F));
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// or r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 | ctx.r9.u64;
	// stwx r9,r11,r10
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// lwz r11,228(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 228);
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// stw r11,228(r27)
	REX_STORE_U32(ctx.r27.u32 + 228, ctx.r11.u32);
loc_82727B04:
	// lwz r11,48(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 48);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r26,4(r11)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// ble cr6,0x82727c3c
	if (!ctx.cr6.gt) goto loc_82727C3C;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82727B1C:
	// lwz r3,48(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 48);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82727b38
	if (!ctx.cr6.lt) goto loc_82727B38;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// b 0x82727b40
	goto loc_82727B40;
loc_82727B38:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8272d568
	ctx.lr = 0x82727B40;
	sub_8272D568(ctx, base);
loc_82727B40:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r31,4(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,36(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// lwz r3,48(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 48);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82727b70
	if (!ctx.cr6.lt) goto loc_82727B70;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// b 0x82727b78
	goto loc_82727B78;
loc_82727B70:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8272d568
	ctx.lr = 0x82727B78;
	sub_8272D568(ctx, base);
loc_82727B78:
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,28(r28)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r28.u32 + 28);
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82727bc8
	if (!ctx.cr6.lt) goto loc_82727BC8;
	// lwz r3,48(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 48);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82727bb0
	if (!ctx.cr6.lt) goto loc_82727BB0;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// b 0x82727bb8
	goto loc_82727BB8;
loc_82727BB0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8272d568
	ctx.lr = 0x82727BB8;
	sub_8272D568(ctx, base);
loc_82727BB8:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,28(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 28);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82727BC8:
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82727c2c
	if (!ctx.cr6.eq) goto loc_82727C2C;
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// cmplw cr6,r11,r27
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x82727bf4
	if (ctx.cr6.eq) goto loc_82727BF4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x827251b8
	ctx.lr = 0x82727BF0;
	sub_827251B8(ctx, base);
	// b 0x82727c2c
	goto loc_82727C2C;
loc_82727BF4:
	// lwz r11,60(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 60);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,60(r28)
	REX_STORE_U32(ctx.r28.u32 + 60, ctx.r11.u32);
	// lwz r4,40(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r3,8(r22)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r22.u32 + 8);
	// bl 0x82740678
	ctx.lr = 0x82727C0C;
	sub_82740678(ctx, base);
	// lwz r11,120(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 120);
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stw r11,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// bl 0x82725260
	ctx.lr = 0x82727C2C;
	sub_82725260(ctx, base);
loc_82727C2C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r30,r26
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r26.s32, ctx.xer);
	// blt cr6,0x82727b1c
	if (ctx.cr6.lt) goto loc_82727B1C;
loc_82727C3C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82733C00) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82733C08;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82733798
	ctx.lr = 0x82733C24;
	sub_82733798(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stw r30,136(r31)
	REX_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,116(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 116);
	// addi r11,r11,27728
	ctx.r11.s64 = ctx.r11.s64 + 27728;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8272d270
	ctx.lr = 0x82733C40;
	sub_8272D270(ctx, base);
	// stw r31,948(r30)
	REX_STORE_U32(ctx.r30.u32 + 948, ctx.r31.u32);
	// stw r28,156(r31)
	REX_STORE_U32(ctx.r31.u32 + 156, ctx.r28.u32);
	// li r4,144
	ctx.r4.s64 = 144;
	// lwz r28,1452(r29)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r29.u32 + 1452);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x826f5ae0
	ctx.lr = 0x82733C58;
	sub_826F5AE0(ctx, base);
	// addic. r30,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r30.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// stw r28,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r28.u32);
	// beq 0x82733c88
	if (ctx.cr0.eq) goto loc_82733C88;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82732c88
	ctx.lr = 0x82733C70;
	sub_82732C88(ctx, base);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// stw r31,136(r30)
	REX_STORE_U32(ctx.r30.u32 + 136, ctx.r31.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,27608
	ctx.r10.s64 = ctx.r10.s64 + 27608;
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x82733c8c
	goto loc_82733C8C;
loc_82733C88:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82733C8C:
	// stw r11,152(r31)
	REX_STORE_U32(ctx.r31.u32 + 152, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8273F110) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x8273F118;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x8273f138
	if (!ctx.cr6.gt) goto loc_8273F138;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x8273f234
	goto loc_8273F234;
loc_8273F138:
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mulli r11,r11,12
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(12));
	// lwz r31,20(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// li r29,0
	ctx.r29.s64 = 0;
	// add r8,r11,r4
	ctx.r8.u64 = ctx.r11.u64 + ctx.r4.u64;
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
loc_8273F150:
	// lwz r30,0(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mulli r11,r30,12
	ctx.r11.s64 = static_cast<i64>(ctx.r30.u64 * static_cast<u64>(12));
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// subf r9,r11,r8
	ctx.r9.u64 = ctx.r8.u64 - ctx.r11.u64;
loc_8273F164:
	// lbzx r7,r9,r11
	ctx.r7.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// lbz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r7
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x8273f19c
	if (!ctx.cr6.eq) goto loc_8273F19C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r10,12
	ctx.cr6.Compare<i32>(ctx.r10.s32, 12, ctx.xer);
	// blt cr6,0x8273f164
	if (ctx.cr6.lt) goto loc_8273F164;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8273F188:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8273f1a4
	if (!ctx.cr0.eq) goto loc_8273F1A4;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// lwz r31,16(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// b 0x8273f150
	goto loc_8273F150;
loc_8273F19C:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x8273f188
	goto loc_8273F188;
loc_8273F1A4:
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r26,1456(r11)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r11.u32 + 1456);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x826f5ae0
	ctx.lr = 0x8273F1B8;
	sub_826F5AE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addic. r3,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r3.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r26,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// beq 0x8273f1e0
	if (ctx.cr0.eq) goto loc_8273F1E0;
	// lis r11,16384
	ctx.r11.s64 = 1073741824;
	// stw r29,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r29.u32);
	// stw r29,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r29.u32);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r29,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r29.u32);
	// b 0x8273f1e4
	goto loc_8273F1E4;
loc_8273F1E0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_8273F1E4:
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// subf r11,r11,r30
	ctx.r11.u64 = ctx.r30.u64 - ctx.r11.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// stw r29,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r29.u32);
	// stw r31,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r31.u32);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r29,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r29.u32);
	// bne cr6,0x8273f230
	if (!ctx.cr6.eq) goto loc_8273F230;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stw r3,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r3.u32);
	// b 0x8273f234
	goto loc_8273F234;
loc_8273F230:
	// stw r3,16(r27)
	REX_STORE_U32(ctx.r27.u32 + 16, ctx.r3.u32);
loc_8273F234:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82745700) {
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
	// lis r31,-32128
	ctx.r31.s64 = -2105540608;
	// addi r30,r31,-17456
	ctx.r30.s64 = ctx.r31.s64 + -17456;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821dbe30
	ctx.lr = 0x82745724;
	sub_821DBE30(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,15056
	ctx.r11.s64 = ctx.r11.s64 + 15056;
	// stw r11,-17456(r31)
	REX_STORE_U32(ctx.r31.u32 + -17456, ctx.r11.u32);
	// bl 0x821dbfc0
	ctx.lr = 0x82745738;
	sub_821DBFC0(ctx, base);
	// lis r11,-32139
	ctx.r11.s64 = -2106261504;
	// addi r3,r11,-18824
	ctx.r3.s64 = ctx.r11.s64 + -18824;
	// bl 0x82405228
	ctx.lr = 0x82745744;
	sub_82405228(ctx, base);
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

DEFINE_REX_FUNC(sub_827466F8) {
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
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r3,r11,-22384
	ctx.r3.s64 = ctx.r11.s64 + -22384;
	// bl 0x821f5cb0
	ctx.lr = 0x82746710;
	sub_821F5CB0(ctx, base);
	// lis r10,-32139
	ctx.r10.s64 = -2106261504;
	// addi r3,r10,-17840
	ctx.r3.s64 = ctx.r10.s64 + -17840;
	// bl 0x82405228
	ctx.lr = 0x8274671C;
	sub_82405228(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82747680) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r8,-32127
	ctx.r8.s64 = -2105475072;
	// addi r5,r10,7208
	ctx.r5.s64 = ctx.r10.s64 + 7208;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r6,-32127
	ctx.r6.s64 = -2105475072;
	// stw r5,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r8,160
	ctx.r5.s64 = ctx.r8.s64 + 160;
	// addi r4,r7,7376
	ctx.r4.s64 = ctx.r7.s64 + 7376;
	// stw r11,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// addi r3,r6,1068
	ctx.r3.s64 = ctx.r6.s64 + 1068;
	// stw r11,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// li r31,7
	ctx.r31.s64 = 7;
	// stw r11,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// addi r9,r9,7164
	ctx.r9.s64 = ctx.r9.s64 + 7164;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r31,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,136
	ctx.r6.s64 = 136;
	// bl 0x82246140
	ctx.lr = 0x827476EC;
	sub_82246140(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827495D8) {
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
	// addi r3,r11,-26664
	ctx.r3.s64 = ctx.r11.s64 + -26664;
	// bl 0x823de680
	ctx.lr = 0x827495F0;
	sub_823DE680(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8274A080) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// li r5,480
	ctx.r5.s64 = 480;
	// addi r31,r11,21032
	ctx.r31.s64 = ctx.r11.s64 + 21032;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// bl 0x824061f0
	ctx.lr = 0x8274A0A8;
	sub_824061F0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,-21808
	ctx.r4.s64 = ctx.r11.s64 + -21808;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82405cc0
	ctx.lr = 0x8274A0BC;
	sub_82405CC0(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x824061f0
	ctx.lr = 0x8274A0CC;
	sub_824061F0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r10,1044(r31)
	REX_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	REX_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	REX_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	REX_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	REX_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	REX_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	REX_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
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

DEFINE_REX_FUNC(sub_8274C1D8) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// addi r3,r11,-21680
	ctx.r3.s64 = ctx.r11.s64 + -21680;
	// b 0x824045e8
	REX_MUSTTAIL return sub_824045E8(ctx, base);
}

DEFINE_REX_FUNC(sub_82764898) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// addic r1,r1,-64
	ctx.xer.ca = ctx.r1.u32 > 63;
	ctx.r1.s64 = ctx.r1.s64 + -64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r12,56(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 56, ctx.r12.u32);
	// std r31,48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 48, ctx.r31.u64);
	// std r30,40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 40, ctx.r30.u64);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// stw r3,0(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 0, ctx.r3.u32);
	// stw r4,8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 8, ctx.r4.u32);
	// stw r5,16(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 16, ctx.r5.u32);
	// stw r6,24(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 24, ctx.r6.u32);
	// std r29,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.r29.u64);
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r12,8(r4)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r2,4(r4)
	ctx.r2.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r31,36(r4)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// addi r5,r12,1
	ctx.r5.s64 = ctx.r12.s64 + 1;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r6,8(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// ld r7,0(r4)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r4.u32 + 0);
loc_827648F4:
	// rldicl r11,r7,10,54
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u64, 10) & 0x3FF;
	// rldicr r11,r11,1,62
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// lhzx r8,r9,r11
	ctx.r8.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// clrldi r11,r8,60
	ctx.r11.u64 = ctx.r8.u64 & 0xF;
	// blt cr6,0x82764a88
	if (ctx.cr6.lt) goto loc_82764A88;
	// sld r7,r7,r11
	ctx.r7.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r7.u64 << (ctx.r11.u8 & 0x7F));
	// rlwinm r8,r8,28,4,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0xFFFFFFF;
	// subf. r6,r11,r6
	ctx.r6.u64 = ctx.r6.u64 - ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// blt 0x827649b0
	if (ctx.cr0.lt) goto loc_827649B0;
loc_82764920:
	// rldicl r11,r7,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u64, 1) & 0x1;
	// addic. r6,r6,-1
	ctx.xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// rldicr r7,r7,1,62
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// blt 0x82764aec
	if (ctx.cr0.lt) goto loc_82764AEC;
loc_82764930:
	// rldicr r12,r8,1,62
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r8.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// neg r11,r11
	ctx.r11.s64 = static_cast<i64>(-ctx.r11.u64);
	// cmpw cr6,r8,r2
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r2.s32, ctx.xer);
	// cmpw cr5,r8,r5
	ctx.cr5.Compare<i32>(ctx.r8.s32, ctx.r5.s32, ctx.xer);
	// lhzx r12,r31,r12
	ctx.r12.u64 = REX_LOAD_U16(ctx.r31.u32 + ctx.r12.u32);
	// rldicl r29,r12,56,8
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r12.u64, 56) & 0xFFFFFFFFFFFFFF;
	// clrldi r12,r12,57
	ctx.r12.u64 = ctx.r12.u64 & 0x7F;
	// xor r0,r29,r11
	ctx.r0.u64 = ctx.r29.u64 ^ ctx.r11.u64;
	// add r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 + ctx.r12.u64;
	// subf r29,r11,r0
	ctx.r29.u64 = ctx.r0.u64 - ctx.r11.u64;
	// lbzx r0,r10,r30
	ctx.r0.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r30.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rldicr r0,r0,1,62
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// cmpwi r10,64
	ctx.cr0.Compare<i32>(ctx.r10.s32, 64, ctx.xer);
	// sthx r29,r3,r0
	REX_STORE_U16(ctx.r3.u32 + ctx.r0.u32, ctx.r29.u16);
	// cror 4*cr1+eq,gt,4*cr6+eq
	ctx.cr1.eq = ctx.cr0.gt | ctx.cr6.eq;
	// crorc eq,4*cr1+eq,4*cr5+lt
	ctx.cr0.eq = ctx.cr1.eq | !(ctx.cr5.lt);
	// bne 0x827648f4
	if (!ctx.cr0.eq) goto loc_827648F4;
	// std r7,0(r4)
	REX_STORE_U64(ctx.r4.u32 + 0, ctx.r7.u64);
	// cmpwi cr6,r10,64
	ctx.cr6.Compare<i32>(ctx.r10.s32, 64, ctx.xer);
	// stw r6,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r6.u32);
	// bgt cr6,0x82764c34
	if (ctx.cr6.gt) goto loc_82764C34;
	// cmpw cr5,r8,r2
	ctx.cr5.Compare<i32>(ctx.r8.s32, ctx.r2.s32, ctx.xer);
	// beq cr5,0x82764b54
	if (ctx.cr5.eq) goto loc_82764B54;
loc_82764990:
	// lwz r12,56(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 56);
	// li r3,0
	ctx.r3.s64 = 0;
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,48(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 48);
	// ld r30,40(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 40);
	// ld r29,32(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// addic r1,r1,64
	ctx.xer.ca = ctx.r1.u32 > 4294967231;
	ctx.r1.s64 = ctx.r1.s64 + 64;
	// blr 
	return;
loc_827649B0:
	// lwz r12,12(r4)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// lwz r11,16(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// subf r11,r12,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r12.u64;
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// bgt cr6,0x82764a50
	if (ctx.cr6.gt) goto loc_82764A50;
	// addi r1,r1,-96
	ctx.r1.s64 = ctx.r1.s64 + -96;
	// std r7,0(r4)
	REX_STORE_U64(ctx.r4.u32 + 0, ctx.r7.u64);
	// stw r6,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r6.u32);
	// std r2,8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 8, ctx.r2.u64);
	// std r3,16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 16, ctx.r3.u64);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// std r4,24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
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
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// std r12,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r12.u64);
	// bl 0x82588720
	ctx.lr = 0x82764A04;
	sub_82588720(ctx, base);
	// ld r4,24(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 24);
	// ld r6,40(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 40);
	// ld r12,88(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// mr r12,r3
	ctx.r12.u64 = ctx.r3.u64;
	// ld r7,48(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 48);
	// ld r2,8(r1)
	ctx.r2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 8);
	// cmpwi cr6,r12,1
	ctx.cr6.Compare<i32>(ctx.r12.s32, 1, ctx.xer);
	// lwz r6,8(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// ld r8,56(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 56);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// ld r9,64(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 64);
	// ld r10,72(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 72);
	// ld r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// ld r3,16(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 16);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// ld r7,0(r4)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r4.u32 + 0);
	// bne cr6,0x82764920
	if (!ctx.cr6.eq) goto loc_82764920;
	// b 0x827649b0
	goto loc_827649B0;
loc_82764A50:
	// lhz r11,0(r12)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r12.u32 + 0);
	// lhz r0,2(r12)
	ctx.r0.u64 = REX_LOAD_U16(ctx.r12.u32 + 2);
	// addi r12,r12,6
	ctx.r12.s64 = ctx.r12.s64 + 6;
	// rldicr r11,r11,32,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFF00000000;
	// rldicr r0,r0,16,47
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u64, 16) & 0xFFFFFFFFFFFF0000;
	// add r11,r11,r0
	ctx.r11.u64 = ctx.r11.u64 + ctx.r0.u64;
	// lhz r0,-2(r12)
	ctx.r0.u64 = REX_LOAD_U16(ctx.r12.u32 + -2);
	// stw r12,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, ctx.r12.u32);
	// neg r12,r6
	ctx.r12.s64 = static_cast<i64>(-ctx.r6.u64);
	// add r11,r11,r0
	ctx.r11.u64 = ctx.r11.u64 + ctx.r0.u64;
	// addi r6,r6,48
	ctx.r6.s64 = ctx.r6.s64 + 48;
	// sld r11,r11,r12
	ctx.r11.u64 = ctx.r12.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r12.u8 & 0x7F));
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + ctx.r11.u64;
	// b 0x82764920
	goto loc_82764920;
loc_82764A88:
	// addi r1,r1,-96
	ctx.r1.s64 = ctx.r1.s64 + -96;
	// std r7,0(r4)
	REX_STORE_U64(ctx.r4.u32 + 0, ctx.r7.u64);
	// stw r6,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r6.u32);
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// std r2,8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 8, ctx.r2.u64);
	// std r3,16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 16, ctx.r3.u64);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// std r4,24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
	// std r5,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// std r9,64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// bl 0x82764340
	ctx.lr = 0x82764ABC;
	sub_82764340(ctx, base);
	// ld r4,24(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 24);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// ld r2,8(r1)
	ctx.r2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 8);
	// ld r9,64(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 64);
	// ld r10,72(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 72);
	// lwz r6,8(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// ld r3,16(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 16);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// ld r7,0(r4)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r4.u32 + 0);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// b 0x82764920
	goto loc_82764920;
loc_82764AEC:
	// addi r1,r1,-96
	ctx.r1.s64 = ctx.r1.s64 + -96;
	// std r7,0(r4)
	REX_STORE_U64(ctx.r4.u32 + 0, ctx.r7.u64);
	// stw r6,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r6.u32);
	// std r2,8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 8, ctx.r2.u64);
	// std r3,16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 16, ctx.r3.u64);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// std r4,24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
	// std r5,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r8,56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// bl 0x82764270
	ctx.lr = 0x82764B20;
	sub_82764270(ctx, base);
	// ld r4,24(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 24);
	// ld r2,8(r1)
	ctx.r2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 8);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// ld r8,56(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 56);
	// ld r9,64(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 64);
	// lwz r6,8(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// ld r10,72(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 72);
	// ld r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// ld r3,16(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 16);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// ld r7,0(r4)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r4.u32 + 0);
	// b 0x82764930
	goto loc_82764930;
loc_82764B54:
	// li r29,0
	ctx.r29.s64 = 0;
	// subf r10,r12,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r12.u64;
	// sthx r29,r3,r0
	REX_STORE_U16(ctx.r3.u32 + ctx.r0.u32, ctx.r29.u16);
	// lwz r6,0(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 0);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lwz r7,8(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 8);
	// addi r1,r1,-96
	ctx.r1.s64 = ctx.r1.s64 + -96;
	// std r2,8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 8, ctx.r2.u64);
	// std r3,16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 16, ctx.r3.u64);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// std r4,24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// std r5,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// neg r5,r11
	ctx.r5.s64 = static_cast<i64>(-ctx.r11.u64);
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
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// std r12,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r12.u64);
	// bl 0x8274ce08
	ctx.lr = 0x82764BAC;
	sub_8274CE08(ctx, base);
	// ld r8,56(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 56);
	// addic. r8,r3,0
	ctx.xer.ca = ctx.r3.u32 > 4294967295;
	ctx.r8.s64 = ctx.r3.s64 + 0;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ld r2,8(r1)
	ctx.r2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 8);
	// ld r4,24(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 24);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// ld r6,40(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 40);
	// ld r7,48(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 48);
	// ld r9,64(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 64);
	// ld r10,72(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 72);
	// ld r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// ld r12,88(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// ld r3,16(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 16);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// blt 0x82764c34
	if (ctx.cr0.lt) goto loc_82764C34;
	// rlwinm r11,r8,12,20,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 12) & 0xF00;
	// rlwinm r29,r8,24,24,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFF;
	// rlwinm r12,r8,25,31,31
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0x1;
	// add r29,r29,r11
	ctx.r29.u64 = ctx.r29.u64 + ctx.r11.u64;
	// clrldi r11,r8,58
	ctx.r11.u64 = ctx.r8.u64 & 0x3F;
	// neg r12,r12
	ctx.r12.s64 = static_cast<i64>(-ctx.r12.u64);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// xor r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 ^ ctx.r12.u64;
	// rlwinm r8,r8,16,20,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 16) & 0xFFF;
	// subf r29,r12,r29
	ctx.r29.u64 = ctx.r29.u64 - ctx.r12.u64;
	// cmpw cr6,r8,r5
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r5.s32, ctx.xer);
	// lbzx r0,r10,r30
	ctx.r0.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r30.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rldicr r0,r0,1,62
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// sthx r29,r3,r0
	REX_STORE_U16(ctx.r3.u32 + ctx.r0.u32, ctx.r29.u16);
	// lwz r6,8(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// ld r7,0(r4)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r4.u32 + 0);
	// blt cr6,0x827648f4
	if (ctx.cr6.lt) goto loc_827648F4;
	// b 0x82764990
	goto loc_82764990;
loc_82764C34:
	// lwz r12,56(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 56);
	// li r3,-1
	ctx.r3.s64 = -1;
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,48(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 48);
	// ld r30,40(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 40);
	// ld r29,32(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// addic r1,r1,64
	ctx.xer.ca = ctx.r1.u32 > 4294967231;
	ctx.r1.s64 = ctx.r1.s64 + 64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82774610) {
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
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// lwz r8,196(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 196);
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// subfic r9,r11,8
	ctx.xer.ca = ctx.r11.u32 <= 8;
	ctx.r9.u64 = static_cast<u64>(8) - ctx.r11.u64;
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// stw r9,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r8,r7,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// li r7,4
	ctx.r7.s64 = 4;
	// and r11,r8,r10
	ctx.r11.u64 = ctx.r8.u64 & ctx.r10.u64;
	// slw r7,r7,r10
	ctx.r7.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// lvx128 v0,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsplth v1,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v1.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_set1_epi16(short(0xD0C))));
	// slw r8,r9,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// bl 0x827716f8
	ctx.lr = 0x82774660;
	sub_827716F8(ctx, base);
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

DEFINE_REX_FUNC(sub_82775840) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82775848;
	__savegprlr_28(ctx, base);
	// stwu r1,-912(r1)
	ea = -912 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,996(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 996);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cntlzw r6,r11
	ctx.r6.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r11,r6,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// li r8,4
	ctx.r8.s64 = 4;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r9,r11,2
	ctx.r9.s64 = ctx.r11.s64 + 2;
	// slw r29,r8,r10
	ctx.r29.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// slw r28,r7,r9
	ctx.r28.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r9.u8 & 0x3F));
	// subfic r10,r5,8
	ctx.xer.ca = ctx.r5.u32 <= 8;
	ctx.r10.u64 = static_cast<u64>(8) - ctx.r5.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// stw r10,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// bl 0x8276a918
	ctx.lr = 0x82775894;
	sub_8276A918(ctx, base);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lvx128 v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// vsplth v1,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v1.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_set1_epi16(short(0xD0C))));
	// bl 0x827721b0
	ctx.lr = 0x827758B8;
	sub_827721B0(ctx, base);
	// addi r1,r1,912
	ctx.r1.s64 = ctx.r1.s64 + 912;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82776198) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x827761A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-912(r1)
	ea = -912 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,996(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 996);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cntlzw r6,r11
	ctx.r6.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r11,r6,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// li r8,4
	ctx.r8.s64 = 4;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r9,r11,2
	ctx.r9.s64 = ctx.r11.s64 + 2;
	// slw r29,r8,r10
	ctx.r29.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// slw r28,r7,r9
	ctx.r28.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r9.u8 & 0x3F));
	// subfic r10,r5,8
	ctx.xer.ca = ctx.r5.u32 <= 8;
	ctx.r10.u64 = static_cast<u64>(8) - ctx.r5.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// stw r10,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// bl 0x8276a918
	ctx.lr = 0x827761EC;
	sub_8276A918(ctx, base);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lvx128 v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// vsplth v1,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v1.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_set1_epi16(short(0xD0C))));
	// bl 0x82772440
	ctx.lr = 0x82776210;
	sub_82772440(ctx, base);
	// addi r1,r1,912
	ctx.r1.s64 = ctx.r1.s64 + 912;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82776CB0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240503c
	ctx.lr = 0x82776CB8;
	__savegprlr_25(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1156(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 1156);
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r25,r1,128
	ctx.r25.s64 = ctx.r1.s64 + 128;
	// lwz r8,1148(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 1148);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// vspltish v0,7
	simde_mm_store_si128((simde__m128i*)ctx.v0.s16, simde_mm_set1_epi16(short(0x7)));
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// lwz r31,1164(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 1164);
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
	// lwz r28,308(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 308);
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// lvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r26,r1,144
	ctx.r26.s64 = ctx.r1.s64 + 144;
	// stw r8,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r8.u32);
	// subf r10,r4,r3
	ctx.r10.u64 = ctx.r3.u64 - ctx.r4.u64;
	// vspltish v1,3
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_set1_epi16(short(0x3)));
	// rlwinm r11,r27,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// lvx128 v12,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// vsplth v2,v12,1
	simde_mm_store_si128((simde__m128i*)ctx.v2.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u16), simde_mm_set1_epi16(short(0xD0C))));
	// vsplth v11,v13,1
	simde_mm_store_si128((simde__m128i*)ctx.v11.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u16), simde_mm_set1_epi16(short(0xD0C))));
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// stvx128 v0,r0,r26
	ea = (ctx.r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// addi r6,r11,3
	ctx.r6.s64 = ctx.r11.s64 + 3;
	// addi r3,r10,-1
	ctx.r3.s64 = ctx.r10.s64 + -1;
	// stvx128 v11,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x82768470
	ctx.lr = 0x82776D30;
	sub_82768470(ctx, base);
	// cntlzw r5,r28
	ctx.r5.u64 = ctx.r28.u32 == 0 ? 32 : __builtin_clz(ctx.r28.u32);
	// vspltish v10,8
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_set1_epi16(short(0x8)));
	// vspltish v9,-1
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_set1_epi16(short(0xFFFF)));
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm r3,r5,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// vspltisb v7,0
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_set1_epi8(char(0x0)));
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// vspltish v6,1
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_set1_epi16(short(0x1)));
	// and r9,r3,r27
	ctx.r9.u64 = ctx.r3.u64 & ctx.r27.u64;
	// vspltish v0,2
	simde_mm_store_si128((simde__m128i*)ctx.v0.s16, simde_mm_set1_epi16(short(0x2)));
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// vslh v2,v9,v10
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// vspltish v12,4
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_set1_epi16(short(0x4)));
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// vspltish v5,5
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_set1_epi16(short(0x5)));
	// slw r9,r4,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r4.u32 << (ctx.r9.u8 & 0x3F));
	// vspltish v8,0
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_set1_epi16(short(0x0)));
	// bne cr6,0x82776e1c
	if (!ctx.cr6.eq) goto loc_82776E1C;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x82776f14
	if (!ctx.cr6.gt) goto loc_82776F14;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,4
	ctx.r8.s64 = 4;
loc_82776D90:
	// lvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// lvx128 v63,r10,r9
	ea = (ctx.r10.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vslh v9,v13,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsldoi128 v11,v13,v63,2
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8), 14));
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// vsldoi128 v10,v13,v63,4
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8), 12));
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// vsldoi128 v13,v13,v63,6
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8), 10));
	// vsubshs v4,v7,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// lvx128 v3,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vslh v1,v11,v5
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v31,v11,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// lvx128 v30,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vslh v29,v11,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v28,v10,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v27,v10,v6
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v26,v31,v1
	simde_mm_store_si128((simde__m128i*)ctx.v26.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v31.u16), simde_mm_load_si128((simde__m128i*)ctx.v1.u16)));
	// vadduhm v25,v29,v11
	simde_mm_store_si128((simde__m128i*)ctx.v25.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.u16), simde_mm_load_si128((simde__m128i*)ctx.v11.u16)));
	// vslh v24,v13,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v24.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v23,v27,v28
	simde_mm_store_si128((simde__m128i*)ctx.v23.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.u16), simde_mm_load_si128((simde__m128i*)ctx.v28.u16)));
	// vadduhm v22,v25,v26
	simde_mm_store_si128((simde__m128i*)ctx.v22.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.u16), simde_mm_load_si128((simde__m128i*)ctx.v26.u16)));
	// vsubshs v21,v13,v24
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v24.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v21.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v24.s16)));
	// vadduhm v20,v22,v23
	simde_mm_store_si128((simde__m128i*)ctx.v20.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v22.u16), simde_mm_load_si128((simde__m128i*)ctx.v23.u16)));
	// vadduhm v19,v21,v4
	simde_mm_store_si128((simde__m128i*)ctx.v19.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v21.u16), simde_mm_load_si128((simde__m128i*)ctx.v4.u16)));
	// vadduhm v18,v20,v3
	simde_mm_store_si128((simde__m128i*)ctx.v18.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v20.u16), simde_mm_load_si128((simde__m128i*)ctx.v3.u16)));
	// vadduhm v17,v18,v19
	simde_mm_store_si128((simde__m128i*)ctx.v17.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.u16), simde_mm_load_si128((simde__m128i*)ctx.v19.u16)));
	// vsrah v16,v17,v30
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v17.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v16.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vpkshus128 v62,v16,v16
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v16.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v16.s16), simde_mm_load_si128((simde__m128i*)ctx.v16.s16)));
	// vor v8,v8,v16
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v16.u8)));
	// stvewx128 v62,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v62.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx128 v62,r11,r8
	ea = (ctx.r11.u32 + ctx.r8.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v62.u32[3 - ((ea & 0xF) >> 2)]);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bdnz 0x82776d90
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82776D90;
	// b 0x82776f14
	goto loc_82776F14;
loc_82776E1C:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x82776f14
	if (!ctx.cr6.gt) goto loc_82776F14;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// addi r10,r31,32
	ctx.r10.s64 = ctx.r31.s64 + 32;
	// li r9,-32
	ctx.r9.s64 = -32;
	// li r8,-16
	ctx.r8.s64 = -16;
loc_82776E34:
	// lvx128 v13,r10,r8
	ea = (ctx.r10.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// lvx128 v11,r10,r9
	ea = (ctx.r10.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vslh v1,v13,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// lvx128 v61,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsldoi v10,v11,v13,2
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8), 14));
	// vsldoi128 v9,v13,v61,2
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v61.u8), 14));
	// vslh v31,v11,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsldoi v4,v11,v13,4
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8), 12));
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// vsldoi128 v3,v13,v61,4
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v61.u8), 12));
	// vsubshs v30,v7,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vslh v29,v10,v5
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsldoi v11,v11,v13,6
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8), 10));
	// vslh v28,v9,v5
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsldoi128 v13,v13,v61,6
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v61.u8), 10));
	// vslh v27,v10,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// vslh v26,v10,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v26.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v25,v9,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v25.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v24,v9,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v24.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v21,v27,v29
	simde_mm_store_si128((simde__m128i*)ctx.v21.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.u16), simde_mm_load_si128((simde__m128i*)ctx.v29.u16)));
	// vadduhm v20,v26,v10
	simde_mm_store_si128((simde__m128i*)ctx.v20.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// vslh v23,v4,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v22,v4,v6
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v19,v3,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v17,v25,v28
	simde_mm_store_si128((simde__m128i*)ctx.v17.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.u16), simde_mm_load_si128((simde__m128i*)ctx.v28.u16)));
	// vadduhm v16,v24,v9
	simde_mm_store_si128((simde__m128i*)ctx.v16.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.u16), simde_mm_load_si128((simde__m128i*)ctx.v9.u16)));
	// vslh v18,v3,v6
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v15,v13,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v10,v22,v23
	simde_mm_store_si128((simde__m128i*)ctx.v10.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v22.u16), simde_mm_load_si128((simde__m128i*)ctx.v23.u16)));
	// vadduhm v9,v20,v21
	simde_mm_store_si128((simde__m128i*)ctx.v9.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v20.u16), simde_mm_load_si128((simde__m128i*)ctx.v21.u16)));
	// vadduhm v4,v18,v19
	simde_mm_store_si128((simde__m128i*)ctx.v4.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.u16), simde_mm_load_si128((simde__m128i*)ctx.v19.u16)));
	// vslh v14,v11,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v14.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v3,v16,v17
	simde_mm_store_si128((simde__m128i*)ctx.v3.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v16.u16), simde_mm_load_si128((simde__m128i*)ctx.v17.u16)));
	// vsubshs v1,v13,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v15.s16)));
	// lvx128 v13,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubshs v31,v7,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v31.s16)));
	// vsubshs v29,v11,v14
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v14.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.s16), simde_mm_load_si128((simde__m128i*)ctx.v14.s16)));
	// vadduhm v28,v9,v10
	simde_mm_store_si128((simde__m128i*)ctx.v28.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// vadduhm v27,v3,v4
	simde_mm_store_si128((simde__m128i*)ctx.v27.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.u16), simde_mm_load_si128((simde__m128i*)ctx.v4.u16)));
	// vadduhm v26,v1,v30
	simde_mm_store_si128((simde__m128i*)ctx.v26.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v1.u16), simde_mm_load_si128((simde__m128i*)ctx.v30.u16)));
	// vadduhm v25,v29,v31
	simde_mm_store_si128((simde__m128i*)ctx.v25.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.u16), simde_mm_load_si128((simde__m128i*)ctx.v31.u16)));
	// vadduhm v24,v28,v13
	simde_mm_store_si128((simde__m128i*)ctx.v24.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.u16), simde_mm_load_si128((simde__m128i*)ctx.v13.u16)));
	// vadduhm v23,v27,v13
	simde_mm_store_si128((simde__m128i*)ctx.v23.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.u16), simde_mm_load_si128((simde__m128i*)ctx.v13.u16)));
	// lvx128 v13,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vadduhm v22,v24,v25
	simde_mm_store_si128((simde__m128i*)ctx.v22.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.u16), simde_mm_load_si128((simde__m128i*)ctx.v25.u16)));
	// vadduhm v21,v23,v26
	simde_mm_store_si128((simde__m128i*)ctx.v21.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.u16), simde_mm_load_si128((simde__m128i*)ctx.v26.u16)));
	// vsrah v20,v22,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v22.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v20.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v19,v21,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v21.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vor128 v60,v8,v20
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v20.u8)));
	// vpkshus128 v59,v20,v19
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v19.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v19.s16), simde_mm_load_si128((simde__m128i*)ctx.v20.s16)));
	// vor128 v8,v60,v19
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)ctx.v19.u8)));
	// stvx128 v59,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bdnz 0x82776e34
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82776E34;
loc_82776F14:
	// vand v0,v8,v2
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	// vcmpgtuh. v13,v0,v7
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, rex::ppc::simd::CompareGreater<u16>(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_load_si128((simde__m128i*)ctx.v7.u16)));
	ctx.cr6.SetFromMask(simde_mm_load_si128((simde__m128i*)ctx.v13.u16), 0xFFFF);
	// mfocrf r11,2
	ctx.r11.u64 = (ctx.cr6.lt << 7) | (ctx.cr6.gt << 6) | (ctx.cr6.eq << 5) | (ctx.cr6.so << 4);
	// not r10,r11
	ctx.r10.u64 = ~ctx.r11.u64;
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x8240508c
	__restgprlr_25(ctx, base);
	return;
}

