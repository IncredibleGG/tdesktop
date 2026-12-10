/*
This file is part of LuminaGram,
a fork of Telegram Desktop.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#include "lumina/lumina_locale.h"

namespace Lumina {
namespace {

// Simplified Chinese (mainland usage: 消息 / 发送 / 设置 / 视频 / 文件 /
// 密钥). Wording is shared with Android's LuminaLocale.java wherever the two
// platforms show the same English; where the desktop text was reworded, only
// the terminology is carried over and the desktop English is translated.
//
// Row labels quoted inside the divider paragraphs use the corner-free quotes
// that Simplified Chinese sets, and the phrase between them is copied from the
// row it names, so the two always match.
//
// Continuation lines repeat the u prefix on purpose: every piece of a
// concatenated literal then carries the same encoding, which keeps the
// multi-byte characters unambiguous for every compiler this fork builds with.
[[nodiscard]] LocaleTable Build() {
	return {
		// Sections of the LuminaGram settings page.
		{ u"LuminaGramTitle"_q, u"LuminaGram"_q },
		{ u"LuminaTranslateTitle"_q, u"翻译"_q },
		{ u"LuminaPrivacyTitle"_q, u"隐私"_q },
		{ u"LuminaSecurityTitle"_q, u"安全"_q },
		{ u"LuminaChatSettings"_q, u"聊天"_q },
		{ u"LuminaGramChatList"_q, u"聊天列表"_q },
		{ u"ChatLockAdd"_q, u"加入私密文件夹"_q },
		{ u"ChatLockRemove"_q, u"移出私密文件夹"_q },
		{ u"ChatLockNeedCode"_q, u"使用私密文件夹前，要先设一组密码：到 LuminaGram →「安全」→ 伪装保险箱 设置。没有密码的话，锁起来的对话会无法再显示。"_q },
		{ u"LuminaAppearanceTitle"_q, u"外观"_q },
		{ u"LuminaToolsTitle"_q, u"工具"_q },
		{ u"LuminaGramStoredLocallyInfo"_q, u"LuminaGram 的选项只保存在这台"
			u"设备上，绝不会同步到 Telegram。"_q },

		// Account security checkup.
		{ u"LuminaCheckupTitle"_q, u"安全体检"_q },
		{ u"LuminaCheckupSummaryChecking"_q, u"正在检查你的账号……"_q },
		{ u"LuminaCheckupSummaryOn"_q, u"两步验证已开启，你的账号多了一层保护。请继续查看下面的其他项目。"_q },
		{ u"LuminaCheckupSummaryOff"_q, u"两步验证尚未开启。开启它是你现在能为这个账号做的最重要的事。"_q },
		{ u"LuminaCheckupTapToView"_q, u"点击查看"_q },
		{ u"LuminaCheckupOn"_q, u"已开启"_q },
		{ u"LuminaCheckupOff"_q, u"未开启"_q },
		{ u"LuminaCheckupUnconfirmed"_q, u"待确认"_q },
		{ u"LuminaCheckupTwoStepHeader"_q, u"两步验证"_q },
		{ u"LuminaCheckupTwoStep"_q, u"两步验证"_q },
		{ u"LuminaCheckupRecoveryEmail"_q, u"恢复邮箱"_q },
		{ u"LuminaCheckupRecoveryNoPassword"_q, u"请先设置两步验证"_q },
		{ u"LuminaCheckupPrivacyHeader"_q, u"谁可以联系你"_q },
		{ u"LuminaCheckupInvites"_q, u"谁可以把我加入群组"_q },
		{ u"LuminaCheckupCalls"_q, u"谁可以给我打电话"_q },
		{ u"LuminaCheckupPhone"_q, u"谁可以看到我的电话号码"_q },
		{ u"LuminaCheckupEveryone"_q, u"所有人"_q },
		{ u"LuminaCheckupContacts"_q, u"我的联系人"_q },
		{ u"LuminaCheckupCloseFriends"_q, u"密友"_q },
		{ u"LuminaCheckupNobody"_q, u"没有人"_q },
		{ u"LuminaCheckupDevicesHeader"_q, u"已登录设备"_q },
		{ u"LuminaCheckupSessions"_q, u"活动会话"_q },
		{ u"LuminaCheckupFooter"_q, u"LuminaGram 只显示这些设置，绝不会代为修改。点击任意一行即可打开对应的官方页面。"_q },

		// Sub-pages that have no rows yet.
		{ u"LuminaAppearancePlaceholder"_q, u"消息、贴纸和数字格式的选项将会"
			u"显示在这里。"_q },
		{ u"LuminaChatListPlaceholder"_q, u"聊天列表的布局与角标选项将会显示"
			u"在这里。"_q },
		{ u"LuminaPrivacyPlaceholder"_q, u"链接、剪贴板与外发媒体的隐私选项"
			u"将会显示在这里。"_q },
		{ u"LuminaSecurityPlaceholder"_q, u"伪装保险箱、紧急清除与胁迫解锁的"
			u"选项将会显示在这里。"_q },
		{ u"LuminaToolsPlaceholder"_q, u"书签、回复模板与本地备份将会显示在"
			u"这里。"_q },

		// Chats sub-page.
		{ u"LuminaMessageActions"_q, u"消息操作"_q },
		{ u"LuminaAllowSaveRestricted"_q, u"允许从受限聊天保存／复制"_q },
		{ u"LuminaAllowSaveRestrictedInfo"_q, u"“允许从受限聊天保存／复制”"
			u"只影响这台设备上的本地操作。有些聊天限制保存是有原因的，请"
			u"谨慎使用。"_q },

		// Translation sub-page.
		{ u"LuminaTranslateEnable"_q, u"启用 LuminaGram 翻译"_q },
		{ u"LuminaTranslateEnableInfo"_q, u"使用你自己的翻译引擎，而不是 "
			u"Telegram 的 Premium 服务。默认的引擎不需要账号，也不需要 API "
			u"密钥。关闭时，LuminaGram 会让翻译保持 Telegram Desktop 原本的"
			u"样子。"_q },
		{ u"LuminaTranslateSendHeader"_q, u"发送"_q },
		{ u"LuminaTranslateBeforeSend"_q, u"发送前翻译"_q },
		{ u"LuminaTranslateSendLang"_q, u"发送语言"_q },
		{ u"LuminaTranslateSendLangAuto"_q, u"对方的语言"_q },
		{ u"LuminaTranslateBeforeSendConfirm"_q, u"发送前确认"_q },
		{ u"LuminaTranslateSendInfo"_q, u"这个开关只是让这项功能可用，本身"
			u"不会翻译任何消息；必须在各个聊天分别开启后，该聊天发出的消息"
			u"才会翻译。方法是在聊天中长按发送键，开启“发送前翻译”。你发出"
			u"的消息会翻译成上面选择的语言，原文也会与译文一起保留。选择"
			u"“对方的语言”时，LuminaGram 会在每个聊天第一次询问要用哪种"
			u"语言，之后就记住。开启“发送前确认”时，会先把译文与原文并排"
			u"显示，让你选择要发送哪一个；关闭时译文会直接发送出去。"_q },
		{ u"LuminaTranslateReceiveHeader"_q, u"接收"_q },
		{ u"LuminaDualLanguageDisplay"_q, u"同时显示原文与译文"_q },
		{ u"LuminaFoldOriginalLongMessages"_q,
			u"长消息自动折叠原文"_q },
		{ u"LuminaFoldOriginalLongMessagesInfo"_q,
			u"在双语长消息中，原文会折叠成一行，以免刷屏。点一下即可展开。译文始终完整显示。"_q },
		{ u"LuminaTranslateGroupSkipMyLanguages"_q,
			u"群组中跳过我看得懂的语言"_q },
		{ u"LuminaExpandOriginal"_q, u"展开原文"_q },
		{ u"LuminaTranslateReadLang"_q, u"阅读语言"_q },
		{ u"LuminaTranslateReadLangFollow"_q, u"界面语言"_q },
		{ u"LuminaTranslateReceiveInfo"_q, u"收到的消息会以原本的大小保留"
			u"原文，译文显示在下方。"_q },
		{ u"LuminaTranslateProviderHeader"_q, u"服务"_q },
		{ u"LuminaTranslateProvider"_q, u"翻译服务"_q },
		// The other provider names are the services' own brands and are not
		// translated; this one names a kind of endpoint.
		{ u"LuminaTranslateProviderLlm"_q, u"LLM（兼容 OpenAI）"_q },
		{ u"LuminaTranslateApiKey"_q, u"API 密钥"_q },
		{ u"LuminaTranslateApiKeyNotSet"_q, u"未设置"_q },
		{ u"LuminaTranslateBaseUrl"_q, u"基础 URL"_q },
		{ u"LuminaTranslateModel"_q, u"模型"_q },
		{ u"LuminaTranslateSystemPrompt"_q, u"系统提示词"_q },
		{ u"LuminaTranslatePromptDefault"_q, u"默认"_q },
		{ u"LuminaTranslatePromptCustom"_q, u"自定义"_q },
		{ u"LuminaTranslateFallbackTelegram"_q,
			u"这个服务失败时改用 Telegram"_q },
		{ u"LuminaTranslateTest"_q, u"测试翻译"_q },
		{ u"LuminaTranslateTestRunning"_q, u"测试中…"_q },
		{ u"LuminaTranslateTestSuccess"_q, u"翻译可以正常工作。"_q },
		{ u"LuminaTranslateTestFailed"_q, u"测试失败"_q },
		{ u"LuminaTranslateNoKey"_q, u"需要 API 密钥"_q },
		{ u"LuminaTranslateTestNoChange"_q, u"服务把原文原封不动地退了回来，等于没有翻译。请检查密钥、模型与系统提示词。"_q },
		{ u"LuminaTranslateTestQuota"_q, u"服务拒绝了这次请求：请求太过"
			u"频繁，或这个密钥的额度已经用完。请稍后再试。"_q },
		{ u"LuminaTranslateTestBadResponse"_q, u"服务返回了 LuminaGram 无法"
			u"解读的内容，或者根本没有内容。请检查基础 URL 与模型。"_q },
		{ u"LuminaTranslateTestUnavailable"_q, u"这个服务无法在这里运行。"
			u"请在上面改选其他服务。"_q },
		{ u"LuminaTranslateErrModelNotFound"_q, u"模型“{1}”在这个服务中不存在，点“检测可用模型”选一个。"_q },
		{ u"LuminaTranslateErrModelNotFoundSettings"_q, u"模型“{1}”在这个服务中不存在，请到翻译设置点“检测可用模型”选一个。"_q },
		{ u"LuminaTranslateErrKeyRejected"_q, u"服务拒绝了这个 API 密钥。请检查密钥后再试一次。"_q },
		{ u"LuminaTranslateErrNetwork"_q, u"无法连接到这个服务。请检查基础 URL 与网络。"_q },
		{ u"LuminaTranslateErrServer"_q, u"服务暂时出错（HTTP {1}），请稍后再试。"_q },
		{ u"LuminaTranslateErrRejected"_q, u"服务拒绝了这次请求（HTTP {1}）。请检查基础 URL 与模型。"_q },
		{ u"LuminaLlmDetectModels"_q, u"检测可用模型"_q },
		{ u"LuminaLlmModelsRunning"_q, u"检测中…"_q },
		{ u"LuminaLlmModelsTitle"_q, u"可用模型"_q },
		{ u"LuminaLlmModelsNoKey"_q, u"请先设置 API 密钥，再检测可用模型。"_q },
		{ u"LuminaLlmModelsNoList"_q, u"这个服务没有提供模型列表，请手动输入模型名称。"_q },
		{ u"LuminaLlmModelsEmpty"_q, u"这个服务没有返回任何模型。"_q },
		{ u"LuminaTranslateProviderSecurityInfo"_q, u"密钥只保存在这台设备"
			u"上，存放在与其他设置分开的文件里，绝不会发送给 Telegram。你"
			u"翻译的所有内容都会发送到这里选择的服务，请挑一个你信任的。"_q },

		// “更多”：解释一下与不翻译词清单。
		{ u"LuminaTranslateMoreHeader"_q, u"更多"_q },
		{ u"LuminaGlossaryManage"_q, u"不翻译词清单"_q },
		{ u"LuminaGlossaryNone"_q, u"无"_q },
		{ u"LuminaTranslateMoreInfo"_q, u"“解释一下”会在右键菜单里加入一项，把一条消息交给你自己的 LLM，说明它到底是什么意思——语气、俚语，以及你可以怎么回复。不翻译词清单里的词，在翻译消息时会原样保留。"_q },
		// 不翻译词清单的编辑框。
		{ u"LuminaGlossaryTitle"_q, u"不翻译词清单"_q },
		{ u"LuminaGlossaryHeader"_q, u"词条"_q },
		{ u"LuminaGlossaryAdd"_q, u"添加词条"_q },
		{ u"LuminaGlossaryEdit"_q, u"编辑词条"_q },
		{ u"LuminaGlossaryTermPlaceholder"_q, u"词条"_q },
		{ u"LuminaGlossaryEmpty"_q, u"清单里的词在翻译消息时会原样保留——人名、品牌、@用户名、代码。链接和 @提及无论是否在清单里，都会始终保留。"_q },
		{ u"LuminaGlossaryListInfo"_q, u"匹配不区分大小写。链接和 @提及无论是否在清单里，都会始终保留。"_q },

		// Telegram's own AI editor in the composer, whose Translate tab does
		// what LuminaGram translation already does. The two product names
		// stay untranslated.
		{ u"LuminaAiEditorHeader"_q, u"Telegram AI 编辑器"_q },
		{ u"LuminaAiEditorKeep"_q, u"保留 Telegram 的 AI 编辑器"_q },
		{ u"LuminaAiEditorInfo"_q, u"Telegram 在输入框里自带一个 AI 编辑器，"
			u"其中的“翻译”标签页与 LuminaGram 的翻译重叠。开启 LuminaGram "
			u"翻译时，它的按钮和键盘快捷键都不会提供，这样你面前始终只有"
			u"一个翻译工具。开启此项可以让 Telegram 的编辑器照常可用。关闭 "
			u"LuminaGram 翻译时，Telegram 的编辑器始终都在，这个设置不会有"
			u"任何影响。"_q },

		// Translate before sending: the boxes and the send menu.
		{ u"LuminaTranslateOriginalLabel"_q, u"原文"_q },
		{ u"LuminaSendTranslation"_q, u"发送译文"_q },
		{ u"LuminaSendOriginal"_q, u"发送原文"_q },
		{ u"LuminaTrSendPickerTitle"_q, u"翻译语言"_q },
		{ u"LuminaTrSendConfirmMessage"_q, u"这个聊天看起来是用{1}写的。要把"
			u"你在这里发送的消息翻译成{1}吗？LuminaGram 会记住这个聊天的"
			u"选择。"_q },
		{ u"LuminaTrSendConfirmTranslate"_q, u"翻译"_q },
		{ u"LuminaTrSendAsTyped"_q, u"按原文发送"_q },
		{ u"LuminaTrSendChooseOther"_q, u"选择语言"_q },

		// The translate-before-send preview bar above the composer.
		{ u"LuminaTranslatePreviewTranslating"_q, u"翻译中…"_q },
		{ u"LuminaTranslatePreviewFailed"_q, u"无法翻译"_q },
		{ u"LuminaTranslateSendPending"_q, u"翻译中…完成后自动发送"_q },

		// The per-chat translate button in the chat top bar. Both texts name
		// what pressing the button will do, not what the chat is doing now.
		{ u"LuminaTranslateChatToggle"_q, u"翻译此聊天"_q },
		{ u"LuminaTranslateChatShowOriginal"_q, u"显示原文"_q },

		// Right-clicking that button: the per-chat language menu. Its two
		// rows are the two sides of the conversation, named as the other
		// person and as oneself rather than by direction, because a
		// direction word alone left the reader guessing whose messages were
		// meant. The Title strings head the language list each row opens,
		// the Off strings are how a row reads once that half is off, and
		// the None entry is the list item inside the list that turns it off.
		{ u"LuminaChatLangThem"_q, u"对方，翻译成{1}"_q },
		{ u"LuminaChatLangMe"_q, u"己方，翻译成{1}"_q },
		{ u"LuminaChatLangThemOff"_q, u"对方，不翻译"_q },
		{ u"LuminaChatLangMeOff"_q, u"己方，不翻译"_q },
		{ u"LuminaChatLangThemTitle"_q, u"对方的消息，翻译成"_q },
		{ u"LuminaChatLangMeTitle"_q, u"己方的消息，翻译成"_q },
		{ u"LuminaChatLangNone"_q, u"不翻译"_q },

		// The chat's tone (register): the third row of the translate menu
		// and the box it opens. The instruction the engine is actually sent
		// is written in English and is not one of these strings.
		{ u"LuminaChatRegister"_q, u"这个对话的语气：{1}"_q },
		{ u"LuminaChatRegisterOff"_q, u"这个对话的语气：未设定"_q },
		{ u"LuminaChatRegisterTitle"_q, u"这个对话的语气"_q },
		{ u"LuminaChatRegisterNone"_q, u"未设定"_q },
		{ u"LuminaChatRegisterNoneInfo"_q, u"照常翻译，不加任何语气指示。"_q },
		{ u"LuminaChatRegisterClient"_q, u"客户"_q },
		{ u"LuminaChatRegisterClientInfo"_q, u"礼貌、专业的商务用语；在有敬语的语言中使用敬语。"_q },
		{ u"LuminaChatRegisterColleague"_q, u"同事"_q },
		{ u"LuminaChatRegisterColleagueInfo"_q, u"日常职场用语，客气但不生硬。"_q },
		{ u"LuminaChatRegisterFriend"_q, u"朋友"_q },
		{ u"LuminaChatRegisterFriendInfo"_q, u"轻松、口语化，就像跟朋友说话。"_q },
		{ u"LuminaChatRegisterFamily"_q, u"家人"_q },
		{ u"LuminaChatRegisterFamilyInfo"_q, u"温暖亲近，像在家里说话的语气。"_q },
		{ u"LuminaChatRegisterElder"_q, u"长辈"_q },
		{ u"LuminaChatRegisterElderInfo"_q, u"尊敬有礼，但仍然亲切，不像公事公办。"_q },
		{ u"LuminaChatRegisterRomance"_q, u"暧昧对象"_q },
		{ u"LuminaChatRegisterRomanceInfo"_q, u"温柔俏皮，带一点撩人的分寸。"_q },
		{ u"LuminaChatRegisterCustom"_q, u"自定义…"_q },
		{ u"LuminaChatRegisterCustomInfo"_q, u"用你自己的话描述这段关系。"_q },
		{ u"LuminaChatRegisterCustomTitle"_q, u"描述这段关系"_q },
		{ u"LuminaChatRegisterCustomHint"_q, u"例如：我的指导教授，尊敬但别太生硬"_q },
		{ u"LuminaChatRegisterUnsupported"_q, u"目前的翻译引擎不支持语气"_q },
		{ u"LuminaChatRegisterDeepL"_q, u"DeepL 只有正式／非正式，且限部分语言"_q },

		// Names of the languages LuminaGram can translate into, in the order
		// the pickers show them.
		{ u"LuminaLangEn"_q, u"英语"_q },
		{ u"LuminaLangZhTw"_q, u"繁体中文"_q },
		{ u"LuminaLangZhCn"_q, u"简体中文"_q },
		{ u"LuminaLangJa"_q, u"日语"_q },
		{ u"LuminaLangKo"_q, u"韩语"_q },
		{ u"LuminaLangEs"_q, u"西班牙语"_q },
		{ u"LuminaLangFr"_q, u"法语"_q },
		{ u"LuminaLangDe"_q, u"德语"_q },
		{ u"LuminaLangRu"_q, u"俄语"_q },
		{ u"LuminaLangPtBr"_q, u"葡萄牙语（巴西）"_q },
		{ u"LuminaLangPtPt"_q, u"葡萄牙语（葡萄牙）"_q },
		{ u"LuminaLangIt"_q, u"意大利语"_q },
		{ u"LuminaLangAr"_q, u"阿拉伯语"_q },
		{ u"LuminaLangHi"_q, u"印地语"_q },
		{ u"LuminaLangId"_q, u"印度尼西亚语"_q },
		{ u"LuminaLangTh"_q, u"泰语"_q },
		{ u"LuminaLangVi"_q, u"越南语"_q },
		{ u"LuminaLangTr"_q, u"土耳其语"_q },
		{ u"LuminaLangPl"_q, u"波兰语"_q },
		{ u"LuminaLangUk"_q, u"乌克兰语"_q },
		{ u"LuminaLangNl"_q, u"荷兰语"_q },
		{ u"LuminaLangAf"_q, u"南非荷兰语"_q },
		{ u"LuminaLangSq"_q, u"阿尔巴尼亚语"_q },
		{ u"LuminaLangAm"_q, u"阿姆哈拉语"_q },
		{ u"LuminaLangHy"_q, u"亚美尼亚语"_q },
		{ u"LuminaLangAz"_q, u"阿塞拜疆语"_q },
		{ u"LuminaLangEu"_q, u"巴斯克语"_q },
		{ u"LuminaLangBe"_q, u"白俄罗斯语"_q },
		{ u"LuminaLangBn"_q, u"孟加拉语"_q },
		{ u"LuminaLangBs"_q, u"波斯尼亚语"_q },
		{ u"LuminaLangBg"_q, u"保加利亚语"_q },
		{ u"LuminaLangMy"_q, u"缅甸语"_q },
		{ u"LuminaLangCa"_q, u"加泰罗尼亚语"_q },
		{ u"LuminaLangHr"_q, u"克罗地亚语"_q },
		{ u"LuminaLangCs"_q, u"捷克语"_q },
		{ u"LuminaLangDa"_q, u"丹麦语"_q },
		{ u"LuminaLangEt"_q, u"爱沙尼亚语"_q },
		{ u"LuminaLangTl"_q, u"菲律宾语"_q },
		{ u"LuminaLangFi"_q, u"芬兰语"_q },
		{ u"LuminaLangGl"_q, u"加利西亚语"_q },
		{ u"LuminaLangKa"_q, u"格鲁吉亚语"_q },
		{ u"LuminaLangEl"_q, u"希腊语"_q },
		{ u"LuminaLangGu"_q, u"古吉拉特语"_q },
		{ u"LuminaLangHe"_q, u"希伯来语"_q },
		{ u"LuminaLangHu"_q, u"匈牙利语"_q },
		{ u"LuminaLangIs"_q, u"冰岛语"_q },
		{ u"LuminaLangGa"_q, u"爱尔兰语"_q },
		{ u"LuminaLangJv"_q, u"爪哇语"_q },
		{ u"LuminaLangKn"_q, u"卡纳达语"_q },
		{ u"LuminaLangKk"_q, u"哈萨克语"_q },
		{ u"LuminaLangKm"_q, u"高棉语"_q },
		{ u"LuminaLangKu"_q, u"库尔德语"_q },
		{ u"LuminaLangKy"_q, u"柯尔克孜语"_q },
		{ u"LuminaLangLo"_q, u"老挝语"_q },
		{ u"LuminaLangLv"_q, u"拉脱维亚语"_q },
		{ u"LuminaLangLt"_q, u"立陶宛语"_q },
		{ u"LuminaLangMk"_q, u"马其顿语"_q },
		{ u"LuminaLangMs"_q, u"马来语"_q },
		{ u"LuminaLangMl"_q, u"马拉雅拉姆语"_q },
		{ u"LuminaLangMr"_q, u"马拉地语"_q },
		{ u"LuminaLangMn"_q, u"蒙古语"_q },
		{ u"LuminaLangNe"_q, u"尼泊尔语"_q },
		{ u"LuminaLangNo"_q, u"挪威语"_q },
		{ u"LuminaLangPs"_q, u"普什图语"_q },
		{ u"LuminaLangFa"_q, u"波斯语"_q },
		{ u"LuminaLangPa"_q, u"旁遮普语"_q },
		{ u"LuminaLangRo"_q, u"罗马尼亚语"_q },
		{ u"LuminaLangSr"_q, u"塞尔维亚语"_q },
		{ u"LuminaLangSi"_q, u"僧伽罗语"_q },
		{ u"LuminaLangSk"_q, u"斯洛伐克语"_q },
		{ u"LuminaLangSl"_q, u"斯洛文尼亚语"_q },
		{ u"LuminaLangSo"_q, u"索马里语"_q },
		{ u"LuminaLangSw"_q, u"斯瓦希里语"_q },
		{ u"LuminaLangSv"_q, u"瑞典语"_q },
		{ u"LuminaLangTg"_q, u"塔吉克语"_q },
		{ u"LuminaLangTa"_q, u"泰米尔语"_q },
		{ u"LuminaLangTe"_q, u"泰卢固语"_q },
		{ u"LuminaLangUr"_q, u"乌尔都语"_q },
		{ u"LuminaLangUz"_q, u"乌兹别克语"_q },
		{ u"LuminaLangCy"_q, u"威尔士语"_q },
		{ u"LuminaLangYi"_q, u"意第绪语"_q },
		{ u"LuminaLangZu"_q, u"祖鲁语"_q },
		{ u"LuminaAppearanceStickerSizeHeader"_q, u"贴纸大小"_q },
		{ u"LuminaBackupCryptoFailed"_q, u"这个系统无法使用加密功能。"_q },
		{ u"LuminaBackupDamaged"_q, u"备份文件已损坏，无法恢复。"_q },
		{ u"LuminaBackupExport"_q, u"导出加密备份"_q },
		{ u"LuminaBackupExportDone"_q, u"备份已保存。"_q },
		{ u"LuminaBackupExportFailed"_q, u"无法创建备份文件。"_q },
		{ u"LuminaBackupExportInfo"_q, u"把 LuminaGram 保存在这台设备上的所有内容——书签、"
			u"备注、回复模板、文字替换以及全部设置——存入一个文件，"
			u"并用你设定的口令加密。这个文件也包含私密的值："
			u"保险箱与假崩溃密码，以及诱饵记事本里的笔记。"
			u"翻译和语音转文字的 API 密钥不会放进备份："
			u"在另一台设备上恢复后，请重新填写。任何内容都不会发送给 Telegram"
			u"。请设置一个较长的口令并妥善保管：没有它就打不开这个文件，"
			u"也没有任何办法找回。"_q },
		{ u"LuminaBackupExportPassphraseTitle"_q, u"设置口令"_q },
		{ u"LuminaBackupFileFilter"_q, u"LuminaGram 备份 (*.lgbak)"_q },
		{ u"LuminaBackupProviderTitle"_q, u"翻译与 AI 服务"_q },
		{ u"LuminaBackupProviderText"_q, u"这个备份会更改 LuminaGram 发送文字和语音以进行翻译、AI 和转文字的去处，或替换你的 API 密钥。应用后，这些数据会发送到：\n\n{1}\n\n要应用这些服务设置吗？如果保留当前设置，备份中的其他内容仍会照常恢复。"_q },
		{ u"LuminaBackupProviderApply"_q, u"应用"_q },
		{ u"LuminaBackupProviderKeep"_q, u"保留当前设置"_q },
		{ u"LuminaBackupImport"_q, u"导入备份"_q },
		{ u"LuminaBackupImportFailed"_q, u"无法读取备份文件。"_q },
		{ u"LuminaBackupImportInfo"_q, u"选择一个备份文件并输入它的口令，"
			u"即可恢复你的 LuminaGram 数据。备份中带有的设置会覆盖这台设备"
			u"上的设置；备份中没有的内容保持不变。无法通过校验的文件会在"
			u"写入任何内容之前被拒绝，所以口令输错绝不会让你只恢复一半。"_q },
		{ u"LuminaBackupImportSuccess"_q, u"备份已恢复。请重启 LuminaGram 以"
			u"应用全部更改。"_q },
		{ u"LuminaBackupInvalidFile"_q, u"这不是有效的 LuminaGram 备份"
			u"文件。"_q },
		{ u"LuminaBackupNewerFormat"_q, u"这个备份是由更新版本的 LuminaGram "
			u"创建的。"_q },
		{ u"LuminaBackupOpenCaption"_q, u"打开 LuminaGram 备份"_q },
		{ u"LuminaBackupPassphraseHint"_q, u"口令"_q },
		{ u"LuminaBackupPassphraseMismatch"_q, u"两次输入的口令不一致。"_q },
		{ u"LuminaBackupPassphraseRepeatHint"_q, u"再次输入口令"_q },
		{ u"LuminaBackupPassphraseTitle"_q, u"输入口令"_q },
		{ u"LuminaBackupPassphraseTooShort"_q, u"请设置至少 4 个字符的"
			u"口令。"_q },
		{ u"LuminaBackupSaveCaption"_q, u"保存 LuminaGram 备份"_q },
		{ u"LuminaBackupTitle"_q, u"加密备份"_q },
		{ u"LuminaBackupUnauthenticated"_q, u"这个备份使用的是旧的无保护"
			u"格式，无法检查口令是否正确，也无法检查文件是否被改动过。请用"
			u"最新版本的 LuminaGram 重新制作备份。"_q },
		{ u"LuminaBackupWrongPassphrase"_q, u"口令错误，或文件已被改动。"_q },
		{ u"LuminaBookmark"_q, u"添加书签"_q },
		{ u"LuminaBookmarkAdded"_q, u"已添加到书签"_q },
		{ u"LuminaBookmarkChatUnavailable"_q, u"聊天不可用"_q },
		{ u"LuminaBookmarkDeleteTitle"_q, u"删除书签？"_q },
		{ u"LuminaBookmarkGone"_q, u"这个聊天在这台设备上已不可用。"_q },
		{ u"LuminaBookmarkRemove"_q, u"移除书签"_q },
		{ u"LuminaBookmarkRemoved"_q, u"已从书签移除"_q },
		{ u"LuminaBookmarksAbout"_q, u"书签只是指向消息的记号，只保存在这台"
			u"设备上，绝不会发送给 Telegram。移除书签不会影响消息本身。"_q },
		{ u"LuminaBookmarksEmpty"_q, u"你还没有收藏任何消息。"_q },
		{ u"LuminaBookmarksFull"_q, u"书签列表已满。请先移除一个书签，才能"
			u"再添加。"_q },
		{ u"LuminaBookmarksList"_q, u"已加书签的消息"_q },
		{ u"LuminaBookmarksListAbout"_q, u"点击书签即可打开对应的消息，右键"
			u"点击可以移除它。即使消息被删除，书签也会留在这个列表里。"_q },
		{ u"LuminaBookmarksNone"_q, u"无"_q },
		{ u"LuminaBookmarksTitle"_q, u"书签"_q },
		{ u"LuminaChatListDensityTitle"_q, u"聊天列表密度"_q },
		{ u"LuminaCompactListRows"_q, u"精简行高"_q },
		{ u"LuminaCompactListRowsInfo"_q, u"缩短聊天列表每一行的高度，让屏幕"
			u"上能显示更多聊天。头像与消息预览仍会显示。"_q },
		{ u"LuminaPreviewLinesTitle"_q, u"消息预览"_q },
		{ u"LuminaPreviewLinesChoiceOne"_q, u"1 行"_q },
		{ u"LuminaPreviewLinesChoice"_q, u"{1} 行"_q },
		{ u"LuminaPreviewLinesInfo"_q, u"在每个聊天名称下方最多显示这么多行的最新消息。"
			u"行数越多，聊天列表的每一行就越高。"_q },
		{ u"LuminaChatListDotsTitle"_q, u"头像圆点"_q },
		{ u"LuminaChatListOnlineDot"_q, u"在线圆点"_q },
		{ u"LuminaChatListOnlineDotInfo"_q, u"在单聊头像上显示一个小绿点，"
			u"表示对方当前在线。"_q },
		{ u"LuminaChatListRecencyDot"_q, u"最近上线圆点"_q },
		{ u"LuminaChatListRecencyDotInfo"_q, u"根据对方最后上线的时间为单聊"
			u"头像圆点着色：当前在线为绿色，一小时内为黄色，一天内为橙色。"
			u"更久或隐藏的最后上线时间则不显示圆点。绿色（在线）圆点仍由"
			u"“在线圆点”开关控制。"_q },
		{ u"LuminaChatListVisibilityAbout"_q, u"把文件夹栏从聊天列表中移除"
			u"——旁边的竖栏和上方的横栏都会移除。隐藏文件夹标签时，你始终"
			u"看到全部聊天：原本所在的文件夹会被退出，文件夹快捷键与在文件夹"
			u"之间的滑动也不再起作用。隐藏动态只会移除聊天列表上方的那一行；"
			u"动态本身以及其他打开动态的方式都不受影响。"_q },
		{ u"LuminaChatListVisibilityTitle"_q, u"文件夹与动态"_q },
		{ u"LuminaContactNote"_q, u"私密备注"_q },
		{ u"LuminaContactNoteAbout"_q, u"只有你能看到这些内容。它保存在这台"
			u"设备上，绝不会发送给 Telegram，也不会同步到你的其他设备。"_q },
		{ u"LuminaContactNoteEmpty"_q, u"点击以添加私密备注"_q },
		{ u"LuminaContactNoteHint"_q, u"备注（仅你可见）"_q },
		{ u"LuminaContactNotesAbout"_q, u"在联系人资料页上添加私密备注和一组"
			u"标签。两者都保存在这台设备上，绝不会发送给 Telegram，也不会"
			u"同步到你的其他设备。Telegram 自己的联系人备注不受影响：只有在"
			u"无法使用它的地方——机器人，以及不在你联系人中的人——才会提供"
			u"私密备注，而标签在任何地方都会提供。"_q },
		{ u"LuminaContactNotesClear"_q, u"删除所有私密备注"_q },
		{ u"LuminaContactNotesClearText"_q, u"删除这台设备上保存的所有私密"
			u"备注和标签吗？此操作无法撤销。"_q },
		{ u"LuminaContactNotesClearTitle"_q, u"删除私密备注"_q },
		{ u"LuminaContactNotesNone"_q, u"无"_q },
		{ u"LuminaContactNotesTitle"_q, u"私密联系人备注"_q },
		{ u"LuminaContactNotesToggle"_q, u"在资料页显示私密备注与标签"_q },
		{ u"LuminaContactTags"_q, u"标签"_q },
		{ u"LuminaContactTagsEmpty"_q, u"点击以添加标签"_q },
		{ u"LuminaContactTagsHint"_q, u"标签，以逗号分隔"_q },
		{ u"LuminaDetailsDate"_q, u"日期"_q },
		{ u"LuminaDetailsForwardedFrom"_q, u"转发自"_q },
		{ u"LuminaDetailsFrom"_q, u"来自"_q },
		{ u"LuminaDetailsMessageId"_q, u"消息 ID"_q },
		{ u"LuminaDetailsOriginalDate"_q, u"原始日期"_q },
		{ u"LuminaExactNumbers"_q, u"显示精确数字（不使用 1.2K 缩写）"_q },
		{ u"LuminaExactNumbersInfo"_q, u"显示完整计数，如 1,234,567，而非 "
			u"1.2M 之类的缩写形式。已经绘制在屏幕上的计数会保持当前的"
			u"形式，直到应用重启。"_q },
		{ u"LuminaForwardNoAuthor"_q, u"转发时隐藏作者"_q },
		{ u"LuminaForwardNoAuthorTitle"_q, u"转发时隐藏作者"_q },
		{ u"LuminaForwardNoCaption"_q, u"转发时隐藏作者与说明文字"_q },
		{ u"LuminaForwardNoCaptionTitle"_q, u"转发时隐藏作者与说明文字"_q },
		{ u"LuminaHideStories"_q, u"隐藏动态"_q },
		{ u"LuminaHideTabs"_q, u"隐藏文件夹标签"_q },
		{ u"LuminaFoldersAtBottom"_q, u"文件夹标签在底部"_q },
		{ u"LuminaRememberFolder"_q, u"记住上次的文件夹"_q },
		{ u"LuminaRememberFolderAbout"_q, u"重新打开聊天列表时回到你上次打开的文件夹,而不是每次都停在账号的默认文件夹。文件夹标签隐藏时此设置不起作用。"_q },
		{ u"LuminaRememberFolderTitle"_q, u"文件夹"_q },
		{ u"LuminaLinkSafetyDestination"_q, u"真实目标地址"_q },
		{ u"LuminaLinkSafetyInfo"_q, u"在打开这几类链接前先询问：用“@”符号前的文"
			u"字隐藏真实目标地址的链接、域名用 punycode 拼写的链"
			u"接，以及通过已知短链接服务跳转的链接。确认框会显示真实的目标"
			u"主机和完整网址；短链接还可以在打开前修改网址。对于用其他字母"
			u"系统书写的仿冒域名，Telegram Desktop 本身已"
			u"经会询问。其余检查都只在本机进行。\n为了显示短链接实际指向"
			u"哪里，确认框会向该短链接服务查询一次——在你打开之前，不会连"
			u"接目标网站本身。"_q },
		{ u"LuminaLinkSafetyRow"_q, u"链接安全检查"_q },
		{ u"LuminaMessageWidgetsRow"_q, u"消息中的机器人小组件"_q },
		{ u"LuminaMessageWidgetsInfo"_q, u"部分机器人发送的消息带有互动小组件：由机器人制作、在聊天中于沙盒内运行的小网页。关闭后会在原位置显示一则简短提示，小组件的任何内容都不会运行或加载，消息的其余部分照常显示。"_q },
		{ u"LuminaMessageWidgetOffTitle"_q, u"机器人小组件已关闭"_q },
		{ u"LuminaMessageWidgetOffText"_q, u"这条消息包含互动式机器人小组件。机器人小组件已在 LuminaGram 设置中关闭。"_q },
		{ u"LuminaMessageWidgetOffButton"_q, u"打开设置"_q },
		{ u"LuminaLinkSafetyTitle"_q, u"打开外部链接？"_q },
		{ u"LuminaFileGuardTitle"_q, u"要打开这个文件吗？"_q },
		{ u"LuminaFileGuardName"_q, u"文件名"_q },
		{ u"LuminaFileGuardOpen"_q, u"仍要打开"_q },
		{ u"LuminaFileGuardWarnBidi"_q, u"这个文件名使用了文字方向控制字符——这种手法会隐藏真正的扩展名，实际的结尾可能和显示的完全不同。"_q },
		{ u"LuminaFileGuardWarnDouble"_q, u"这个文件用双重扩展名伪装成文档或影音文件，但它真正的最后一个扩展名其实是可执行程序。"_q },
		{ u"LuminaFileGuardWarnMismatch"_q, u"这个文件的扩展名与它声明的类型不符，可能是伪装成照片、视频或文档的程序。"_q },
		{ u"LuminaFileGuardRow"_q, u"警告伪装的文件"_q },
		{ u"LuminaFileGuardInfo"_q, u"在打开名称刻意伪装、隐藏真实用途的文件前先询问。这会拦下用文字方向控制字符掩盖扩展名的名称、像 invoice.pdf.exe 这样的双重扩展名，以及扩展名与声明类型在“程序／影音”界线上不一致的文件。检查只会读取名称与声明的类型——不会扫描内容，也不会有任何文件离开这台设备。Telegram Desktop 仍会在运行可执行文件前自行发出警告。"_q },
		{ u"LuminaLinkSafetyWarnMismatch"_q, u"此链接通过“@”符号前的文字"
			u"隐藏了真实目标地址。"_q },
		{ u"LuminaLinkSafetyWarnPunycode"_q, u"此网址使用了编码（punycode）"
			u"字符，可能在仿冒知名网站。"_q },
		{ u"LuminaLinkSafetyWarnShortener"_q, u"这是一个短链接——真实目标"
			u"地址在你打开前始终隐藏。"_q },
		{ u"LuminaShortLinkIntro"_q, u"这是一个短链接："_q },
		{ u"LuminaShortLinkResolving"_q, u"正在获取真实地址…"_q },
		{ u"LuminaShortLinkResolved"_q, u"真实地址（经过 {1} 次跳转）"_q },
		{ u"LuminaShortLinkUnresolved"_q, u"打开前无法得知真实地址"_q },
		{ u"LuminaShortLinkFailTimeout"_q, u"短链接服务没有及时响应。"_q },
		{ u"LuminaShortLinkFailNetwork"_q, u"无法连接到短链接服务。"_q },
		{ u"LuminaShortLinkFailStatus"_q, u"短链接服务返回了错误 {1}。"_q },
		{ u"LuminaShortLinkFailNoTarget"_q, u"短链接服务没有给出链接指向的地址。"_q },
		{ u"LuminaShortLinkFailNotWeb"_q, u"该链接指向的不是网页地址。"_q },
		{ u"LuminaShortLinkFailInvalid"_q, u"短链接服务给出的地址无效。"_q },
		{ u"LuminaShortLinkFailTooMany"_q, u"该链接经过了太多层短链接。"_q },
		{ u"LuminaShortLinkEdit"_q, u"要打开的地址（可以修改）："_q },
		{ u"LuminaShortLinkOnlyWeb"_q, u"这里只能打开以 http:// 或 "
			u"https:// 开头的地址。"_q },
		{ u"LuminaShortLinkWarnMixed"_q, u"此网址混用了与其余部分不同字母系统的字符，可"
			u"能在仿冒知名网站。"_q },
		{ u"LuminaShortLinkOpenAgain"_q, u"再按一次“{1}”即可照样打开这个地址。"_q },
		{ u"LuminaMediaAutoPauseBgVideo"_q, u"应用退到后台时暂停视频"_q },
		{ u"LuminaMediaAutoPauseBgVideoInfo"_q, u"当你离开 LuminaGram 时，"
			u"自动暂停正在播放的视频。最小化播放器同样会暂停。你特意放到"
			u"独立窗口或画中画里的视频会继续播放，音乐和语音消息在你离开时"
			u"也会继续播放。"_q },
		{ u"LuminaMediaTitle"_q, u"媒体"_q },
		{ u"LuminaMessageActionsInfo"_q, u"这些条目只出现在消息的右键菜单里。"
			u"每一项都使用 Telegram 自己的转发功能，所以限制转发的聊天仍然"
			u"受限。“转发时隐藏作者与说明文字”是按实际发出的内容命名的："
			u"Telegram 无法在保留发送者的同时去掉说明文字，所以选择它会两者"
			u"都去掉。“详情”只读取这台设备已经同步的内容——不会发出任何"
			u"请求，也不会保存任何内容。"_q },
		{ u"LuminaMessageDetails"_q, u"详情"_q },
		{ u"LuminaMessageDisplayHeader"_q, u"消息显示"_q },
		{ u"LuminaOnboardingDualName"_q, u"两种语言同时显示"_q },
		{ u"LuminaOnboardingDualText"_q, u"让原文和译文一起留在屏幕上，收到的"
			u"消息和你发送的消息都可以。"_q },
		{ u"LuminaOnboardingFooter"_q, u"在 LuminaGram 设置页里打开相应的分区"
			u"即可设置这些功能。你可以随时从“工具”里再次查看这张卡片。"_q },
		{ u"LuminaOnboardingGotIt"_q, u"知道了"_q },
		{ u"LuminaOnboardingHeader"_q, u"关于"_q },
		{ u"LuminaOnboardingIntro"_q, u"LuminaGram 在 Telegram Desktop 之上"
			u"增加了自己的工具。下面的每个选项都只保存在这台电脑上，绝不会"
			u"同步到 Telegram。"_q },
		{ u"LuminaOnboardingRow"_q, u"LuminaGram 增加了什么"_q },
		{ u"LuminaOnboardingRowAbout"_q, u"显示第一次打开 LuminaGram 设置时"
			u"出现的欢迎卡片。它只介绍这里有些什么，不会开启任何功能。"_q },
		{ u"LuminaOnboardingSafetyName"_q, u"安全检查"_q },
		{ u"LuminaOnboardingSafetyText"_q, u"在打开地址与外表不符的链接前发出"
			u"警告，在你粘贴加密货币地址时发现被掉包的地址，并移除你发送的"
			u"照片中的位置信息。"_q },
		{ u"LuminaOnboardingTitle"_q, u"欢迎使用 LuminaGram"_q },
		{ u"LuminaOnboardingTranslateText"_q, u"用你自己的翻译服务翻译收到的"
			u"消息，也可以在发送前翻译你输入的内容。"_q },
		{ u"LuminaOnboardingVaultName"_q, u"伪装保险箱"_q },
		{ u"LuminaOnboardingVaultText"_q, u"把 LuminaGram 藏在计算器或记事本"
			u"后面，只有输入你的秘密密码才会打开真正的应用。"_q },
		{ u"LuminaProfileCardAbout"_q, u"一张关于你自己的本地名片——你会说"
			u"哪些语言、对什么感兴趣——可以复制后粘贴到聊天里。它只保存在"
			u"这台设备上。"_q },
		{ u"LuminaProfileCardBio"_q, u"简介"_q },
		{ u"LuminaProfileCardBioHint"_q, u"简单介绍一下你自己"_q },
		{ u"LuminaProfileCardCopied"_q, u"名片已复制"_q },
		{ u"LuminaProfileCardCopy"_q, u"复制到剪贴板"_q },
		{ u"LuminaProfileCardCopyInfo"_q, u"将名片生成为纯文本摘要。想要分享"
			u"时，把它粘贴到任意聊天中即可。"_q },
		{ u"LuminaProfileCardEdit"_q, u"我的名片"_q },
		{ u"LuminaProfileCardEmptyShare"_q, u"请先填写你的名片"_q },
		{ u"LuminaProfileCardHeader"_q, u"我的名片"_q },
		{ u"LuminaProfileCardInfo"_q, u"此名片仅保存在本设备上，绝不会发送给 "
			u"Telegram，也不会更改你的 Telegram 个人资料。"_q },
		{ u"LuminaProfileCardInterests"_q, u"兴趣／标签"_q },
		{ u"LuminaProfileCardInterestsHint"_q, u"例如：音乐、徒步、编程"_q },
		{ u"LuminaProfileCardLanguages"_q, u"我会说的语言"_q },
		{ u"LuminaProfileCardLanguagesHint"_q,
			u"例如：中文、English、Español"_q },
		{ u"LuminaProfileCardNotSet"_q, u"未设置"_q },
		{ u"LuminaProfileCardTagline"_q, u"标语"_q },
		{ u"LuminaProfileCardTaglineHint"_q, u"一句话介绍你自己"_q },
		{ u"LuminaProfileCardTitle"_q, u"个人名片"_q },
		{ u"LuminaProfileChatCreated"_q, u"创建于"_q },
		{ u"LuminaProfileGroupSettings"_q, u"群组设置"_q },
		{ u"LuminaProfileRecentActions"_q, u"最近操作"_q },
		{ u"LuminaProfileDcId"_q, u"数据中心"_q },
		{ u"LuminaProfileUserId"_q, u"用户 ID"_q },
		{ u"LuminaProfileChatId"_q, u"群组/频道 ID"_q },
		{ u"LuminaProfileDcIdValue"_q, u"DC{1}"_q },
		{ u"LuminaProfileNameWarning"_q, u"可能冒充他人"_q },
		{ u"LuminaProfileNameWarningLabel"_q, u"名称含视觉近似字符"_q },
		{ u"LuminaProfileInfoHeader"_q, u"个人资料"_q },
		{ u"LuminaProfileInfoInfo"_q, u"在资料页上增加几行信息，全部在这台"
			u"设备上算出——不会向 Telegram 索取任何内容。部分账号的注册日期"
			u"由 Telegram 自己提供；其余的则根据账号编号估算，并以“~”标出。"
			u"数据中心指的是存放头像的那一个。创建日期是群组或频道建立的"
			u"时间。"_q },
		{ u"LuminaProfileRegistrationApprox"_q, u"~ {1}"_q },
		{ u"LuminaProfileRegistrationDate"_q, u"注册日期"_q },
		{ u"LuminaProfileShowChatDate"_q, u"显示创建日期"_q },
		{ u"LuminaProfileShowDcId"_q, u"显示数据中心"_q },
		{ u"LuminaProfileShowRegistrationDate"_q, u"显示注册日期"_q },
		{ u"LuminaRecentLimitsInfo"_q, u"让这台设备不要过早丢弃最近使用的"
			u"贴纸和收藏的 GIF，采用与 Android 版 LuminaGram 相同的上限："
			u"最多 200 个最近贴纸和 500 个收藏的 GIF。你的账号里实际保存"
			u"多少、同步到其他设备多少，仍由 Telegram 的服务器决定，所以"
			u"这并不能让云端的列表变大——这台设备下次同步时，服务器上已经"
			u"没有的内容在这里也会消失，通常只要几秒。开启时，Telegram "
			u"Desktop 不再自行删除收藏的 GIF，因此它关于收藏 GIF 上限的 "
			u"Premium 提示也不会再出现。除非你同时在“设置”›“高级”›"
			u"“实验性设置”里开启“无限最近贴纸”，贴纸面板仍然只显示前 "
			u"20 个最近使用的贴纸。"_q },
		{ u"LuminaRecentLimitsRow"_q, u"保留更多最近贴纸与 GIF"_q },
		{ u"LuminaReplyTemplatesAbout"_q, u"保存在这台设备上、可以插入到"
			u"输入框的短文本。在聊天中右键点击表情按钮即可选择一条。模板"
			u"绝不会发送给 Telegram。"_q },
		{ u"LuminaReplyTemplatesAdd"_q, u"添加模板"_q },
		{ u"LuminaReplyTemplatesEdit"_q, u"编辑模板"_q },
		{ u"LuminaReplyTemplatesEmpty"_q, u"还没有模板。先添加一条，然后在"
			u"聊天中右键点击表情按钮即可插入。"_q },
		{ u"LuminaReplyTemplatesFull"_q, u"列表已满——请先删除一条模板，"
			u"才能再添加。"_q },
		{ u"LuminaReplyTemplatesInfo"_q, u"在聊天中右键点击表情按钮即可插入"
			u"模板。在这里右键点击某条模板可以上移或下移；打开它可以编辑"
			u"或删除。"_q },
		{ u"LuminaReplyTemplatesList"_q, u"模板"_q },
		{ u"LuminaReplyTemplatesManage"_q, u"管理模板…"_q },
		{ u"LuminaReplyTemplatesMoveDown"_q, u"下移"_q },
		{ u"LuminaReplyTemplatesMoveUp"_q, u"上移"_q },
		{ u"LuminaReplyTemplatesNone"_q, u"无"_q },
		{ u"LuminaReplyTemplatesPlaceholder"_q, u"模板内容"_q },
		{ u"LuminaReplyTemplatesShow"_q, u"在聊天中提供模板"_q },
		{ u"LuminaReplyTemplatesTitle"_q, u"回复模板"_q },
		{ u"LuminaSaveSticker"_q, u"保存贴纸"_q },
		{ u"LuminaSaveStickers"_q, u"保存贴纸"_q },
		{ u"LuminaSaveStickersInfo"_q, u"在贴纸面板的右键菜单中添加“保存"
			u"贴纸”一项。贴纸会保存到你其他下载文件所在的位置；当群组限制"
			u"保存时，该群组自己的贴纸包不会显示这一项。"_q },
		{ u"LuminaSaveToCloud"_q, u"保存到收藏夹"_q },
		{ u"LuminaSaveToCloudTitle"_q, u"保存到收藏夹"_q },
		{ u"LuminaSecurityPanicConfirmAck"_q, u"我明白此操作无法撤销"_q },
		{ u"LuminaSecurityPanicConfirmButton"_q, u"立即清除"_q },
		{ u"LuminaSecurityPanicConfirmText"_q, u"这台设备上的所有账号都会被"
			u"登出。本地消息数据库、草稿和缓存的媒体都会被清除，LuminaGram "
			u"自己的设置、书签、已保存的译文和 API 密钥也一并清除。\n\n你的"
			u"账号不会被删除。它们和你的消息都留在 Telegram 的服务器上——"
			u"你可以随时在任何地方重新登录。\n\n已经下载的文件不会被删除。"
			u"LuminaGram 不会碰你的下载文件夹，因为那通常就是你普通的下载"
			u"文件夹，里面还放着无关的文件。请自己移动或删除其中的敏感"
			u"内容。\n\n此操作无法撤销。"_q },
		{ u"LuminaSecurityPanicConfirmTitle"_q, u"紧急清除？"_q },
		{ u"LuminaSecurityPanicHeader"_q, u"紧急清除"_q },
		{ u"LuminaSecurityPanicWipe"_q, u"紧急清除 (Kaboom)"_q },
		{ u"LuminaSecurityPanicWipeAbout"_q, u"登出这台设备上的所有账号，并"
			u"清除本地消息数据库、草稿和缓存的媒体，以及 LuminaGram 自己的"
			u"设置、书签、已保存的译文和 API 密钥。你的账号和消息仍留在 "
			u"Telegram 的服务器上。已经下载的文件会留在原处。此操作无法"
			u"撤销。"_q },
		{ u"LuminaSelectFromAuthor"_q, u"选择该作者的全部消息"_q },
		{ u"LuminaSelectFromAuthorAbout"_q, u"在群组的消息菜单中添加一项，"
			u"用来选中你点击的发送者发出的所有消息。它只能选到这个窗口已经"
			u"加载的消息——向上滚动加载更早的消息后再执行一次，才能把它们"
			u"也包含进来。归属于聊天本身的消息，例如频道帖子和匿名管理员的"
			u"帖子，不会出现这一项。"_q },
		{ u"LuminaSelectFromAuthorLimit"_q,
			u"一次最多只能选择 {1} 条消息。"_q },
		{ u"LuminaSelectFromAuthorTitle"_q, u"选择该作者的全部消息"_q },
		{ u"LuminaSelectionHeader"_q, u"选择"_q },
		{ u"LuminaSendOriginalCaption"_q, u"发送原始说明文字"_q },
		{ u"LuminaShowBookmarks"_q, u"显示书签菜单项"_q },
		{ u"LuminaShowMessageDetails"_q, u"消息详情菜单"_q },
		{ u"LuminaShowMutedCount"_q, u"始终显示未读计数"_q },
		{ u"LuminaShowMutedCountInfo"_q, u"将已静音聊天的未读角标以正常"
			u"强调色显示，而非静音灰色。"_q },
		{ u"LuminaStickerSavedTo"_q, u"贴纸已保存到 {1}"_q },
		{ u"LuminaStickerSizeChoice"_q, u"{1}%"_q },
		{ u"LuminaStickerSizeChoiceDefault"_q, u"{1}%（默认）"_q },
		{ u"LuminaStickerSizeInfo"_q, u"贴纸在聊天中绘制的大小——你发送的和"
			u"你收到的都包括在内。动画表情、骰子和礼物贴纸保持各自原有的"
			u"大小。Telegram Desktop 只会测量一次贴纸并把结果记下来，所以"
			u"新的大小要到下次启动应用时才生效。"_q },
		{ u"LuminaStickersHeader"_q, u"贴纸与 GIF"_q },
		{ u"LuminaTimeWithSeconds"_q, u"在消息时间中显示秒"_q },
		{ u"LuminaTimeWithSecondsAbout"_q, u"消息下方的时间、复制文本中的"
			u"时间，以及屏幕阅读器朗读的时间都会包含秒。"_q },
		// The two items of the system tray menu; the second is also the one
		// item on the taskbar jump list on Windows. {1} is the application's
		// own name, never translated and never inflected, so both read as a
		// verb followed by a bare product name.
		{ u"LuminaTrayOpen"_q, u"打开 {1}"_q },
		{ u"LuminaTrayQuit"_q, u"退出 {1}"_q },
		{ u"LuminaUndoSendBulletin"_q, u"正在发送消息…"_q },
		{ u"LuminaUndoSendTitle"_q, u"撤销发送"_q },
		{ u"LuminaUndoSendUndo"_q, u"撤销"_q },
		{ u"LuminaUndoSendWindow"_q, u"撤销发送窗口"_q },
		{ u"LuminaUndoSendWindowInfo"_q, u"纯文字消息在真正发出之前，会先在"
			u"“撤销”按钮后面暂缓 {1} 秒。这段时间里你的文字一直留在输入框"
			u"中，只有消息真正发出后输入框才会清空，所以撤销只是让文字留在"
			u"原处——不会先拿走再放回。再次发送、打开另一个聊天或退出应用，"
			u"都会立刻把暂缓的消息发出去。媒体、语音、已编辑、转发和定时"
			u"消息永远不会被暂缓，从论坛话题或评论串中发送的消息也不会。"_q },
		// clipboard guard + scam watch
		{ u"LuminaPrivacyCryptoClipboardGuard"_q, u"加密货币地址粘贴保护"_q },
		{ u"LuminaPrivacyCryptoClipboardGuardInfo"_q, u"把看起来像加密货币钱包"
			u"地址的内容粘贴进消息前先问你一声。剪贴板劫持恶意软件可能在你毫无"
			u"察觉的情况下，把你复制的地址换成骗子的地址，而粘贴正是你能发现它"
			u"的最后一刻。检查在本机进行，不会把任何内容发送出去。"_q },
		{ u"LuminaPrivacyScamKeywordWarning"_q, u"诈骗关键词警告"_q },
		{ u"LuminaPrivacyScamKeywordWarningInfo"_q, u"当不在你联系人中的人发来"
			u"的消息提到常见诈骗手段（汇款、礼品卡、加密货币“投资”、验证费或索"
			u"要验证码）时，显示一次性提醒，提醒你保持警惕。消息永远不会被拦截"
			u"或修改。检查在你的设备上离线运行。"_q },
		// otp guard
		{ u"LuminaOtpGuardTitle"_q, u"警告"_q },
		{ u"LuminaOtpGuardMessage"_q, u"你正要把 Telegram 登录码发给别人。对方拿到这组码，就能登录你的账号，看到你所有的消息。Telegram 官方永远不会跟你要这组码。"_q },
		{ u"LuminaOtpGuardCancel"_q, u"取消发送"_q },
		{ u"LuminaOtpGuardSendAnyway"_q, u"我知道风险，仍要发送"_q },
		{ u"LuminaOtpGuard"_q, u"登录码泄露防护"_q },
		{ u"LuminaOtpGuardInfo"_q, u"当 Telegram 刚给你发过登录码、而你正要发出含有验证码的消息时，先弹出警告。整个判断都在你的设备上完成，不会上传任何内容，也不会改动你的消息。"_q },
		{ u"LuminaPrivacyHomoglyphWarning"_q, u"冒名混淆警告"_q },
		{ u"LuminaPrivacyHomoglyphWarningInfo"_q, u"当一个名字混用了来自不同字母表的形近字符时发出警告——例如拉丁词里夹着西里尔字母“а”、全角字母，或用 0 冒充 O——这正是冒名者伪装成熟悉名字的手法。不会拦截或改动任何内容；判断都在你的设备上完成，不会上传任何名字。"_q },
		// link preview + voice confirm
		{ u"LuminaPrivacyDisableLinkPreview"_q, u"默认禁用链接预览"_q },
		{ u"LuminaLinkPreviewInfo"_q, u"你新写的消息会不带链接预览发送，输入框"
			u"也不会在你打字时让 Telegram 去解析粘贴的链接。已经附上"
			u"的预览，以及你编辑的消息，都保持原样。若想单独给某条消息附上预览，"
			u"可以在设置 > 键盘快捷键中给“切换链接预览”指定一个按键，撰写"
			u"时按下即可。"_q },
		{ u"LuminaLinkPreviewHeader"_q, u"链接预览"_q },
		{ u"LuminaVoiceConfirmTitle"_q, u"语音和视频消息"_q },
		{ u"LuminaVoiceConfirmRow"_q, u"发送前确认"_q },
		{ u"LuminaVoiceConfirmInfo"_q, u"在录好的语音或圆形视频消息发出前先询"
			u"问你。取消这个询问会丢弃录音，只有试听预览中例外——那里会保留录"
			u"音。定时发送永远不会询问。"_q },
		// exif strip + text replace
		{ u"LuminaExifStripRow"_q, u"发送前移除照片位置信息"_q },
		{ u"LuminaExifStripInfo"_q, u"在上传之前，抹掉相机写进 JPEG 照片里的"
			u" GPS 坐标——无论你是以普通的压缩方式发送照片，还是以文件形式发"
			u"送。只有位置标签会被移除：方向、相机和日期标签完全保留原样，所以"
			u"以文件形式发送的照片依然是正的。你磁盘上的那份文件永远不会被修"
			u"改。这不涵盖视频，也不涵盖由 XMP 或相机自家的制造商注释写进照片"
			u"的位置，或是某些手机塞进同一个文件里的第二份图像。"_q },
		{ u"LuminaReplacerTitle"_q, u"文字替换"_q },
		{ u"LuminaReplacerHeader"_q, u"规则"_q },
		{ u"LuminaReplacerAdd"_q, u"添加规则"_q },
		{ u"LuminaReplacerEdit"_q, u"编辑规则"_q },
		{ u"LuminaReplacerFrom"_q, u"替换"_q },
		{ u"LuminaReplacerTo"_q, u"为"_q },
		{ u"LuminaReplacerEnable"_q, u"替换我发送的消息中的文字"_q },
		{ u"LuminaReplacerNone"_q, u"无"_q },
		{ u"LuminaReplacerNothing"_q, u"（空）"_q },
		{ u"LuminaReplacerEmpty"_q, u"还没有任何规则。添加一条，就能开始替换你"
			u"发送的消息中的文字。"_q },
		{ u"LuminaReplacerFull"_q, u"规则按从上到下的顺序套用。列表已满——请先"
			u"删除一条规则，才能再添加。"_q },
		{ u"LuminaReplacerListInfo"_q, u"规则按从上到下的顺序套用，每一条处理"
			u"的都是上一条替换后的结果。"_q },
		{ u"LuminaReplacerAbout"_q, u"在你发送的每一条消息里，把简写换成你真正"
			u"想说的话——“brb”会变成“be right back”。匹配区分大小写，而且只按整"
			u"词匹配。带有任何格式的消息会原样发出，链接、提及、话题标签和机器"
			u"人命令也永远不会被改写。规则只保存在这台设备上，绝不会发送给"
			u" Telegram。"_q },
		// vault + fake crash
		{ u"LuminaVaultHeader"_q, u"伪装保险箱"_q },
		{ u"LuminaVaultEnable"_q, u"保险箱开关"_q },
		{ u"LuminaVaultInfo"_q, u"这里的一切都只保存在本机。保险箱把 "
			u"LuminaGram 藏在一个不起眼的 App "
			u"后面，只有输入秘密密码才能回到真正的 App。"_q },
		{ u"LuminaVaultMode"_q, u"保险箱模式"_q },
		{ u"LuminaVaultModePasswordDoor"_q, u"密码门"_q },
		{ u"LuminaVaultModeDecoyApp"_q, u"直接伪装"_q },
		{ u"LuminaVaultModePasswordDoorInfo"_q, u"启动 "
			u"LuminaGram 时会先要求输入密码。输入秘"
			u"密密码进入真正的 App；输入其他内容则打开假 "
			u"App，而且永远不会提示密码错误。"_q },
		{ u"LuminaVaultModeDecoyAppInfo"_q, u"启动 LuminaGram "
			u"时直接打开假 App。在假 App 中输入秘密密"
			u"码即可进入真正的 App。"_q },
		{ u"LuminaVaultSkin"_q, u"假 App 样式"_q },
		{ u"LuminaVaultSkinNotepad"_q, u"记事本"_q },
		{ u"LuminaVaultSkinCalculator"_q, u"计算器"_q },
		{ u"LuminaVaultSkinHintCalculator"_q, u"要从计算器解锁，请输入秘密密"
			u"码，然后按等号键。"_q },
		{ u"LuminaVaultSkinHintNotepad"_q, u"要从记事本解锁，请让整篇便笺只"
			u"有秘密密码，然后双击“记事本”标题栏。"_q },
		{ u"LuminaVaultSecretCode"_q, u"秘密密码"_q },
		{ u"LuminaVaultSecretCodeDialogTitle"_q, u"秘密密码"_q },
		{ u"LuminaDisguiseDecoyCodeSet"_q, u"已设置"_q },
		{ u"LuminaDisguiseDecoyCodeNotSet"_q, u"未设置"_q },
		{ u"LuminaVaultNoCodeInfo"_q, u"在你设置秘密密码之前，保险箱不会"
			u"生效。"_q },
		{ u"LuminaVaultCalculatorCodeInfo"_q, u"这个密码无法在计算器键盘上输"
			u"入，因此会改用记事本假 App。如果你想用计算器，"
			u"请只使用数字、小数点和 + - * /。"_q },
		{ u"LuminaVaultDisclaimer"_q, u"这只挡得住别人不经意的一瞥，挡不"
			u"住真正懂行的检查：程序在任务管理器里仍然叫 "
			u"LuminaGram，任何能读取本机文件的人都能"
			u"读到你的账号。保险箱会在下次启动 "
			u"LuminaGram 时出现，关闭假 App 就"
			u"等于退出 LuminaGram。万一你忘了密码，"
			u"请从 LuminaGram 数据文件夹中删除 "
			u"tdata/luminagram.json 和 "
			u"tdata/luminagram_private.json："
			u"保险箱就会自动关闭，LuminaGram 也会正"
			u"常启动。"_q },
		{ u"LuminaSecurityFakeCrashHeader"_q, u"胁迫密码"_q },
		{ u"LuminaSecurityFakeCrashEnable"_q, u"启用胁迫密码"_q },
		{ u"LuminaSecurityFakeCrashCode"_q, u"胁迫密码"_q },
		{ u"LuminaSecurityFakeCrashCodeDialogTitle"_q, u"胁迫密码"_q },
		{ u"LuminaSecurityFakeCrashCodeHint"_q, u"密码"_q },
		{ u"LuminaSecurityFakeCrashCodeSet"_q, u"已设置"_q },
		{ u"LuminaSecurityFakeCrashCodeNotSet"_q, u"未设置"_q },
		{ u"LuminaSecurityFakeCrashCodeSameAsPasscode"_q, u"此密码不能与你的密码"
			u"锁相同。"_q },
		{ u"LuminaSecurityFakeCrashCodeSameAsVault"_q, u"此密码不能与伪装保险箱的秘密密码相同。"_q },
		{ u"LuminaVaultCodeSameAsDuress"_q, u"秘密密码不能与胁迫密码相同。"_q },
		{ u"LuminaPasscodeSameAsDuress"_q, u"密码锁不能与胁迫密码相同。"_q },
		{ u"LuminaSecurityFakeCrashInfo"_q, u"第二组密码，只保存在本机，绝不会发送到任何地方。在锁屏界面输入它永远不会解锁 LuminaGram，而是执行你在下方选择的操作。登出选项在伪装保险箱输入秘密密码的地方也有效，伪装界面会照常显示。只有输入这组特定密码才会触发——普通的密码输错不会有任何影响。"_q },
		{ u"LuminaSecurityFakeCrashBiometricInfo"_q, u"在此功能开启且已设置密"
			u"码期间，使用 Touch ID、"
			u"Windows Hello 或系统密码解锁会被停"
			u"用：指纹解锁根本不会询问密码锁，也就会直接绕过这"
			u"个密码。清除密码或关闭此功能后，它们会恢复。"_q },
		{ u"LuminaSecurityFakeCrashNoCodeInfo"_q, u"还没有设置密码，因此锁屏"
			u"时不会有任何反应。"_q },
		{ u"LuminaSecurityFakeCrashNoPasscodeInfo"_q, u"LuminaGram "
			u"没有设置密码锁，因此锁屏界面永远不会出现，也就永"
			u"远不会用到这个密码。请先在“隐私与安全”中开启密"
			u"码锁。"_q },
		{ u"LuminaSecurityFakeCrashCodeClashInfo"_q, u"这个密码现在与你的密码锁相同。在锁屏界面密码锁总是优先，所以它在那里不会有作用——但在伪装保险箱输入你的密码锁密码就会触发它。请换一个密码。"_q },
		{ u"LuminaSecurityFakeCrashVaultClashInfo"_q, u"这个密码现在与伪装保险箱的秘密密码相同，在伪装界面输入会直接打开 LuminaGram。请换一个密码。"_q },
		{ u"LuminaFakeCrashModeHeader"_q, u"输入此密码后"_q },
		{ u"LuminaFakeCrashModeExit"_q, u"直接退出 App"_q },
		{ u"LuminaDuressModeLogoutCurrent"_q, u"登出当前账号"_q },
		{ u"LuminaDuressModeLogoutAll"_q, u"登出所有账号"_q },
		{ u"LuminaFakeCrashModeExitInfo"_q, u"直接退出 App：在锁屏界面输入时，窗口立刻消失，不会登出任何账号。在伪装保险箱输入则没有任何作用，视同密码错误。"_q },
		{ u"LuminaDuressLogoutCurrentWarning"_q, u"触发后只登出当前账号。请先确认这个账号在其他设备上也已登录，才收得到登录验证码。"_q },
		{ u"LuminaDuressLogoutAllWarning"_q, u"触发后这台设备上的所有账号都会登出。请确认每个账号的手机号码都能接收短信验证码，否则账号将无法再登录。"_q },
		{ u"LuminaDuressLocalDataWarning"_q, u"这台设备上的私密聊天会永久消失，这台设备为该账号保存的草稿、缓存和本地设置也会一并清除。"_q },
		{ u"LuminaDuressDeferredInfo"_q, u"在锁屏界面触发时，LuminaGram 会立刻隐藏、完成登出，几秒后关闭。在伪装保险箱输入时，伪装界面会像输入错误密码一样照常显示；伪装界面一关闭，LuminaGram 就会在后台完成登出（不显示任何界面）然后退出（若改为在伪装界面输入真正的秘密密码，会在显示任何账号之前完成登出）。如果账号仍被密码锁加密封存（LuminaGram 启动时出现的锁屏界面，以及关闭伪装界面时）：“登出所有账号”会改为直接清除这台设备上 LuminaGram 的所有数据，与锁屏界面自带的“登出”相同；“登出当前账号”则会立刻关闭 App，等下次用真正的密码锁密码打开账号时，在显示任何内容之前完成登出。"_q },
		{ u"LuminaDuressConfirmButton"_q, u"启用"_q },
		{ u"LuminaDuressNeedsPasscodeTitle"_q, u"先设置本地密码锁"_q },
		{ u"LuminaDuressNeedsPasscodeText"_q, u"胁迫密码要在锁屏界面输入才会生效。你还没设置本地密码锁，锁屏界面不会出现，目前输入胁迫密码不会有任何作用。"_q },
		{ u"LuminaDuressNeedsPasscodeVaultOnlyText"_q, u"你还没设置本地密码锁，锁屏界面不会出现：目前这组胁迫密码只有在伪装保险箱输入秘密密码的地方才有效。要在锁屏界面也能使用，请先设置本地密码锁。"_q },
		{ u"LuminaDuressNeedsPasscodeAfterLogoutNote"_q, u"注意：这台设备上最后一个账号登出时（包括胁迫密码触发的登出），本地密码锁会被自动移除，重新登录后要再设置一次。"_q },
		{ u"LuminaDuressSetPasscodeButton"_q, u"去设置密码锁"_q },
		{ u"LuminaDuressNotNowButton"_q, u"稍后"_q },
		// login guard (D-32)
		{ u"LuminaSessionGuardHeader"_q, u"登录守卫"_q },
		{ u"LuminaSessionGuard"_q, u"新登录提醒"_q },
		{ u"LuminaSessionGuardInfo"_q, u"应用启动时检查你的已连接设备，发现你没确认过的登录就立刻提醒。扫描登录二维码等于把一个活跃会话交给对方，对方能看到你全部的聊天记录。检查最多每 30 分钟一次，走 Telegram 官方接口，数据不会离开你的设备。"_q },
		{ u"LuminaSessionGuardCheckNow"_q, u"立即检查登录设备"_q },
		{ u"LuminaSessionGuardNoNew"_q, u"没有新登录，所有已连接设备都是你确认过的。"_q },
		{ u"LuminaSessionGuardCheckFailed"_q, u"无法检查已连接设备，请检查网络后重试。"_q },
		{ u"LuminaSessionGuardChecking"_q, u"检查中…"_q },
		{ u"LuminaSessionGuardBusy"_q, u"已经有一次检查正在进行，结果稍后就会出现。"_q },
		{ u"LuminaSessionAlertTitle"_q, u"发现新登录"_q },
		{ u"LuminaSessionAlertIntro"_q, u"有一台你没确认过的设备已登录你的账号。如果不是你本人操作，对方现在就能看到你全部的聊天记录。"_q },
		{ u"LuminaSessionAlertDevice"_q, u"设备"_q },
		{ u"LuminaSessionAlertApp"_q, u"应用"_q },
		{ u"LuminaSessionAlertIp"_q, u"IP 地址"_q },
		{ u"LuminaSessionAlertLocation"_q, u"位置"_q },
		{ u"LuminaSessionAlertTime"_q, u"登录时间"_q },
		{ u"LuminaSessionAlertNotMe"_q, u"不是我 — 立即终止此登录"_q },
		{ u"LuminaSessionAlertItsMe"_q, u"是我"_q },
		{ u"LuminaSessionTerminated"_q, u"已终止该登录"_q },
		{ u"LuminaSessionTerminateFailed"_q, u"无法终止该登录。请到「设置 → 设备」手动移除。"_q },
		{ u"LuminaSession2FAMessage"_q, u"该设备已被登出。建议开启两步验证，这样别人光有验证码也登不进来。"_q },
		{ u"LuminaSession2FAButton"_q, u"立即设置"_q },
		{ u"LuminaSessionLater"_q, u"以后再说"_q },
		{ u"LuminaSessionQrConfirmTitle"_q, u"要授权新设备登录吗？"_q },
		{ u"LuminaSessionQrConfirmMessage"_q, u"你正在授权一台新设备登录你的账号。除非你人就在那台电脑前面，否则对方会看到你全部的消息。不要扫别人发给你的登录二维码。"_q },
		{ u"LuminaSessionQrConfirmContinue"_q, u"我就在那台设备前，继续"_q },

		// Stories, fully off.
		{ u"LuminaStoriesHeader"_q, u"限时动态"_q },
		{ u"LuminaStoriesFullyOff"_q, u"完全关闭限时动态"_q },
		{ u"LuminaStoriesFullyOffInfo"_q, u"把限时动态从整个 App "
			u"移除：聊天列表上方那一排、归档里的"
			u"动态列、所有头像上的彩色圆圈、个人资"
			u"料页的动态区块与「动态」标签页，以及"
			u"动态通知。不会更动服务器上的任何设置"
			u"——你和别人的动态都还在，只是这里不"
			u"再显示。"_q },
		{ u"LuminaStoriesHidePostEntry"_q, u"同时隐藏发布入口"_q },
		{ u"LuminaStoriesHidePostEntryInfo"_q, u"隐藏聊天列表与个人"
			u"资料页上用来发布自己动态的相机按钮。"_q },

		// Voice to text (F-32), keys shared with Android's
		// LuminaLocale / LuminaVoiceToTextActivity.
		{ u"LuminaVoiceToTextTitle"_q, u"语音转文字"_q },
		{ u"LuminaSttEnable"_q, u"启用语音转文字"_q },
		{ u"LuminaSttEngine"_q, u"引擎"_q },
		{ u"LuminaSttEngineWhisper"_q, u"OpenAI Whisper（自带 key）"_q },
		{ u"LuminaSttEngineGoogle"_q, u"Google（自带 key）"_q },
		{ u"LuminaSttEngineApple"_q, u"Apple（设备端，免费）"_q },
		{ u"LuminaSttEngineWhisperCpp"_q, u"Whisper（离线，设备端）"_q },
		{ u"LuminaSttOfflineModel"_q, u"离线模型"_q },
		{ u"LuminaSttModelAbsent"_q, u"未下载"_q },
		{ u"LuminaSttModelDownloading"_q, u"下载中 {1}%"_q },
		{ u"LuminaSttModelReady"_q, u"已就绪"_q },
		{ u"LuminaSttModelDelete"_q, u"删除"_q },
		{ u"LuminaSttModelDeleteConfirm"_q, u"要删除已下载的离线模型吗？之后可以重新下载。"_q },
		{ u"LuminaSttModelDownloadingStart"_q, u"正在下载离线模型…"_q },
		{ u"LuminaSttOfflineInfo"_q, u"离线转录完全在这台设备上运行。首次使用时会下载一次语言模型（约 57 MB），之后语音不会离开你的电脑。"_q },
		{ u"LuminaSttSetupTitle"_q, u"完成设置"_q },
		{ u"LuminaSttSetupInfo"_q, u"语音转文字已开启，但下方选择的引擎还没准备好：云端引擎需要 API 密钥，离线引擎需要先下载一次模型（见下方“离线模型”）。第一次点“转文字”时也会提示下载。"_q },
		{ u"LuminaSttKey"_q, u"API 密钥"_q },
		{ u"LuminaSttBaseUrl"_q, u"接口地址"_q },
		{ u"LuminaSttModel"_q, u"模型"_q },
		{ u"LuminaSttProbeModels"_q, u"探测模型"_q },
		{ u"LuminaSttProbeNoKey"_q, u"请先设置 API 密钥，再探测模型。"_q },
		{ u"LuminaSttProbeFailed"_q, u"无法获取模型列表。请检查接口地址与 API 密钥后再试一次。"_q },
		{ u"LuminaSttProbeEmpty"_q, u"这个端点没有返回任何模型。"_q },
		{ u"LuminaSttNotReady"_q, u"语音转文字已开启，但下方选择的引擎还没有 API 密钥，因此无法运行。请到“引擎”保存密钥，或关闭这个开关。"_q },
		{ u"LuminaSttInfoDesktop"_q, u"默认引擎在这台设备上转录：Windows 和 Linux 使用离线 Whisper（需先下载一次模型），macOS 使用 Apple 语音识别，只要系统支持设备端识别，就只在 Mac 上处理。只有在下方选择云端引擎（OpenAI Whisper 或 Google）时，语音消息才会上传到该服务，并使用你自己的 API 密钥和额度——LuminaGram 不提供密钥。"_q },
		{ u"LuminaSttVoskUnsupported"_q, u"离线引擎（Vosk）桌面版尚未支持：它需要在 Windows"
			u"、macOS、Linux 各自打包原生库与语音模型。"
			u"在那之前，桌面版的转录只有云端引擎。"_q },
		{ u"LuminaExplainMenuItem"_q, u"解释一下"_q },
		{ u"LuminaExplainTitle"_q, u"解释这条消息"_q },
		{ u"LuminaExplainWorking"_q, u"解读中…"_q },
		{ u"LuminaExplainError"_q, u"无法解释这条消息。请确认 LLM 密钥与网络连接"
			u"后再试一次。"_q },
		{ u"LuminaExplainNoKey"_q, u"尚未设置 LLM 密钥。请先到“设置、LuminaGram"
			u"、翻译”填入 LLM 密钥。"_q },
		{ u"LuminaExplainEnable"_q, u"“解释一下”菜单项"_q },
		{ u"LuminaSttUiMenuItem"_q, u"转文字"_q },
		{ u"LuminaSttUiModelMissing"_q, u"离线语音模型尚未下载。请到“设置 → LuminaGram → 语音转文字”下载。"_q },
		{ u"LuminaSttModelNeededTitle"_q, u"离线语音模型"_q },
		{ u"LuminaSttModelNeededText"_q, u"需要先下载离线语音模型（约 57 MB），下载完成后自动转文字。"_q },
		{ u"LuminaSttModelDownloadAction"_q, u"下载"_q },
		{ u"LuminaSttModelDownloadingProgress"_q, u"正在下载离线语音模型… {1}%"_q },
		{ u"LuminaSttModelCancelDownload"_q, u"取消下载"_q },
		{ u"LuminaSttModelCancelConfirm"_q, u"要停止下载离线语音模型吗？"_q },
		{ u"LuminaSttModelRetry"_q, u"重试"_q },
		{ u"LuminaSttModelFailed"_q, u"下载失败"_q },
		{ u"LuminaSttModelFailedNetwork"_q, u"无法下载离线语音模型，请检查网络连接后重试。"_q },
		{ u"LuminaSttModelFailedTimeout"_q, u"离线语音模型下载超时，已取消。请检查网络连接后重试。"_q },
		{ u"LuminaSttModelFailedStorage"_q, u"无法保存离线语音模型，请确认磁盘空间充足后重试。"_q },
		{ u"LuminaSttModelFailedCorrupt"_q, u"下载的离线语音模型已损坏并已删除，请重试。"_q },
		{ u"LuminaSttUiPickTitle"_q, u"语音转文字"_q },
		{ u"LuminaSttUiFetching"_q, u"正在下载语音消息…"_q },
		{ u"LuminaSttUiTranscribing"_q, u"转录中…"_q },
		{ u"LuminaSttUiTranslation"_q, u"译文"_q },
		{ u"LuminaSttUiError"_q, u"转录失败"_q },
		{ u"LuminaSttUiNoText"_q, u"没听出文字"_q },
		{ u"LuminaSttUiNoKey"_q, u"尚未设置 API 密钥。请到“设置、LuminaGram"
			u"、语音转文字”填入。"_q },
		{ u"LuminaSttUiTooLarge"_q, u"这条语音消息超过所选引擎的大小上限。"_q },
		{ u"LuminaSttUiRoundUnsupported"_q, u"Google Speech 无法读取视频消息。圆形视"
			u"频请改用 Whisper。"_q },
		{ u"LuminaSttAutoTranslate"_q, u"转完自动翻译"_q },
		{ u"LuminaSttAutoTranslateInfo"_q, u"语音转出的文字如果不是你的阅读语言，会自动接着翻译，"
			u"先显示转录原文，再显示译文。转录语言和阅读语言相同就"
			u"直接跳过，不浪费额度；翻译失败时仍会保留转录原文。"_q },
		// LuminaGram: crypto-paste guard, scam-keyword hint,
		// voice-send confirm, and About-box wording.
		{ u"LuminaClipCryptoTitle"_q, u"核对这个加密货币地址"_q },
		{ u"LuminaClipCryptoBody"_q, u"这看起来像是一个加密货币钱包地址。恶意软件可能会悄悄把你复制的地址替换成骗子的地址，所以请逐字符核对，确认它就是你要粘贴的地址。"_q },
		{ u"LuminaClipCryptoPaste"_q, u"仍要粘贴"_q },
		{ u"LuminaScamWatchHint"_q, u"⚠ 这条消息提到了钱款或验证，且来自不在你联系人中的人——小心诈骗。"_q },
		{ u"LuminaVoiceConfirmSendVideoDiscard"_q, u"发送这条视频消息？取消将丢弃录制内容。"_q },
		{ u"LuminaVoiceConfirmSendVoiceDiscard"_q, u"发送这条语音消息？取消将丢弃录制内容。"_q },
		{ u"LuminaVoiceConfirmSendVideo"_q, u"发送这条视频消息？"_q },
		{ u"LuminaVoiceConfirmSendVoice"_q, u"发送这条语音消息？"_q },
		{ u"LuminaVoiceConfirmBoxTitle"_q, u"发送这条消息？"_q },
		{ u"LuminaBrandAboutIntro"_q, u"翻译、隐私、安全，一应俱全。\n基于 Telegram API 打造，Telegram 生态的一员。"_q },
		{ u"LuminaBrandAboutSummaryPre"_q, u"LuminaGram 是基于 "_q },
		{ u"LuminaBrandAboutSummaryPost"_q, u" 打造的免费通讯应用，属于 Telegram 生态。"_q },

		// LuminaGram 消息显示开关（外观子页）。
		{ u"LuminaBubbleGatesTitle"_q, u"消息气泡"_q },
		{ u"LuminaHideReactions"_q, u"隐藏表情回应"_q },
		{ u"LuminaHideReactionsInfo"_q, u"隐藏消息下方的表情回应标签，连同它们占用的空间一起移除，不会留下空白。"_q },
		{ u"LuminaWideChannelPosts"_q, u"加宽频道帖子"_q },
		{ u"LuminaWideChannelPostsInfo"_q, u"以更宽的气泡显示频道帖子，使用大部分可用宽度，像阅读版面一样。仅影响纯文字帖子，媒体保持原本大小。"_q },
		{ u"LuminaStickerTimestamp"_q, u"在贴纸上显示时间"_q },
		{ u"LuminaStickerTimestampInfo"_q, u"在贴纸、动态贴纸和圆形视频消息上显示消息时间；平常只有在你把光标移上去时才会显示。"_q },

		// LuminaGram 输入栏细节开关（Batch 3，#10；聊天子页）。
		{ u"LuminaInputRowTitle"_q, u"输入栏"_q },
		{ u"LuminaHideVoiceButton"_q, u"隐藏语音消息按钮"_q },
		{ u"LuminaHideSendAsButton"_q, u"隐藏发送身份按钮"_q },
		{ u"LuminaInputRowInfo"_q, u"隐藏输入框为空时出现的语音／视频消息按钮，以及用来选择以哪个账号或频道身份发送消息的发送身份按钮。默认关闭；其他输入控件不受影响。"_q },
		{ u"LuminaFormattingBar"_q, u"格式工具栏"_q },
		{ u"LuminaFormattingBarInfo"_q, u"在输入框中选中文字时，在输入区上方浮现格式按钮：粗体、斜体、下划线、删除线、等宽、剧透、引用、链接和清除格式，效果与右键“格式”菜单及快捷键相同。默认关闭。"_q },
		// LuminaGram Batch 4 (#14 double-tap edit, #16 call confirm, #17 menu, #22 keyword filter).
		{ u"LuminaDoubleTapEditTitle"_q, u"编辑"_q },
		{ u"LuminaDoubleTapEditRow"_q, u"双击自己的消息以编辑"_q },
		{ u"LuminaDoubleTapEditInfo"_q, u"双击你自己的消息会直接打开编辑,取代默认的双击操作。默认关闭。"_q },
		{ u"LuminaCallConfirmTitle"_q, u"通话"_q },
		{ u"LuminaCallConfirmRow"_q, u"拨打通话前先确认"_q },
		{ u"LuminaCallConfirmInfo"_q, u"在实际拨出语音或视频通话前先询问确认,避免误触就开始通话。默认关闭。"_q },
		{ u"LuminaCallConfirmBoxTitle"_q, u"开始通话"_q },
		{ u"LuminaCallConfirmText"_q, u"要拨打给 {1} 吗?"_q },
		{ u"LuminaCallConfirmVideoText"_q, u"要与 {1} 进行视频通话吗?"_q },
		{ u"LuminaCallConfirmButton"_q, u"拨打"_q },
		{ u"LuminaMenuCustomizeTitle"_q, u"消息菜单"_q },
		{ u"LuminaMenuCustomizeInfo"_q, u"把你很少用到的操作从消息菜单中隐藏。这只会改变此设备上的菜单,操作本身仍然可用。"_q },
		{ u"LuminaMenuHideReply"_q, u"隐藏“回复”"_q },
		{ u"LuminaMenuHideCopy"_q, u"隐藏“复制文字”"_q },
		{ u"LuminaMenuHideForward"_q, u"隐藏“转发”"_q },
		{ u"LuminaMenuHidePin"_q, u"隐藏“置顶”"_q },
		{ u"LuminaMenuHideReport"_q, u"隐藏“举报”"_q },
		{ u"LuminaMenuHideSelect"_q, u"隐藏“选择”"_q },
		{ u"LuminaMessageFilterTitle"_q, u"关键词过滤"_q },
		{ u"LuminaMessageFilterInfo"_q, u"文字包含你所设关键词的消息,会在此设备上从消息列表中隐藏。不会删除、编辑或举报任何消息。列表留空即显示全部。"_q },
		{ u"LuminaMessageFilterNone"_q, u"无"_q },
		{ u"LuminaMessageFilterAdd"_q, u"添加关键词"_q },
		{ u"LuminaMessageFilterEdit"_q, u"编辑关键词"_q },
		{ u"LuminaMessageFilterHint"_q, u"关键词"_q },
		{ u"LuminaMessageFilterEmpty"_q, u"尚无关键词。添加后,任何包含该关键词的消息都会在此设备上从列表中隐藏。"_q },
		{ u"LuminaMessageFilterListInfo"_q, u"包含其中任一关键词的消息,会在此设备上从消息列表中隐藏。"_q },
		{ u"LuminaMessageFilterFull"_q, u"已达关键词数量上限。"_q },
		{ u"LuminaNotifyControlSubtitle"_q, u"通知"_q },
		{ u"LuminaNotifyMutePinned"_q, u"静音置顶消息通知"_q },
		{ u"LuminaNotifyMutePinnedInfo"_q, u"有人置顶消息时不再弹出通知。被置顶的消息本身不受影响。"_q },
		{ u"LuminaNotifyMuteMentions"_q, u"静音提及和回复通知"_q },
		{ u"LuminaNotifyMuteMentionsInfo"_q, u"有人@你或回复你的消息时不再弹出通知。不会把任何消息标为已读，消息照常显示。"_q },
		{ u"LuminaPhotoQualityHeader"_q, u"照片质量"_q },
		{ u"LuminaPhotoQualityChoice"_q, u"{1}%"_q },
		{ u"LuminaPhotoQualityChoiceDefault"_q, u"{1}%（默认）"_q },
		{ u"LuminaPhotoQualityInfo"_q, u"发送照片需要重新压缩时使用的 JPEG 质量。数值越高保留的细节越多，但上传文件也越大。照片仍以通常的分辨率通过 Telegram 的正常上传流程发送；如果照片本可原样发送，则不受影响。87% 为标准质量。"_q },

		// LuminaGram #21: transfer boost.
		{ u"LuminaTransferBoostTitle"_q, u"大文件传输"_q },
		{ u"LuminaTransferBoost"_q, u"加速大文件传输(实验性)"_q },
		{ u"LuminaTransferBoostInfo"_q, u"实验性功能。上传改用较大的 512 KB 分块,下载则同时发出更多并行请求,在高速网络下可加快大文件传输。发送与接收的字节完全不变,只改变分块大小与并发程度。默认关闭——可开启以测试大文件传输;若出现上传或下载问题请关闭。"_q },

		// LuminaGram: hide repeated ads (AdShield), settings and group menu.
		{ u"LuminaAdShieldTitle"_q, u"隐藏重复广告"_q },
		{ u"LuminaAdShieldStateOn"_q, u"开"_q },
		{ u"LuminaAdShieldStateOff"_q, u"关"_q },
		{ u"LuminaAdShieldAbout"_q, u"同一则广告在群组里被重复发出时，只在这台设备上把它们收合成一行。"_q },
		{ u"LuminaAdShieldIntroLocal"_q, u"只在这台设备上隐藏，其他设备不同步"_q },
		{ u"LuminaAdShieldIntroNoDelete"_q, u"不删除、不举报，群里其他人和发送者看不到任何变化"_q },
		{ u"LuminaAdShieldIntroHashes"_q, u"只存哈希和消息编号，不存文字"_q },
		{ u"LuminaAdShieldIntroToggle"_q, u"随时可以点开或关闭"_q },
		{ u"LuminaAdShieldIntroScope"_q, u"不适用于私聊、频道和加密对话"_q },
		{ u"LuminaAdShieldIntroEnable"_q, u"开启"_q },
		{ u"LuminaAdShieldSensitivity"_q, u"灵敏度"_q },
		{ u"LuminaAdShieldLoose"_q, u"宽松"_q },
		{ u"LuminaAdShieldLooseInfo"_q, u"带链接的同一内容 72 小时内出现 4 次以上，或 3 人以上重发"_q },
		{ u"LuminaAdShieldStandard"_q, u"标准（默认）"_q },
		{ u"LuminaAdShieldStandardInfo"_q, u"带链接的同一内容 7 天内第 3 次出现，或 2 人以上重发"_q },
		{ u"LuminaAdShieldAggressive"_q, u"积极"_q },
		{ u"LuminaAdShieldAggressiveInfo"_q, u"带链接的第 2 次就收；没有链接的长文案 3 人以上重发也收"_q },
		{ u"LuminaAdShieldExempt"_q, u"豁免"_q },
		{ u"LuminaAdShieldExemptContacts"_q, u"联系人"_q },
		{ u"LuminaAdShieldExemptBots"_q, u"机器人"_q },
		{ u"LuminaAdShieldExemptReplies"_q, u"回复或提及我的消息"_q },
		{ u"LuminaAdShieldExemptInfo"_q, u"自己的消息一律不收；管理员和群组频道的默认不收，可在各群打开「连管理员和频道的也收」。"_q },
		{ u"LuminaAdShieldTrial"_q, u"试运行"_q },
		{ u"LuminaAdShieldTrialInfo"_q, u"只在消息旁标「疑似重复广告」，不收合"_q },
		{ u"LuminaAdShieldClear"_q, u"清除本机数据"_q },
		{ u"LuminaAdShieldClearConfirm"_q, u"要清除这台设备上所有账号的「隐藏重复广告」数据吗？各群的设置和「不是广告」标记也会一并清除。"_q },
		{ u"LuminaAdShieldClearButton"_q, u"清除"_q },
		{ u"LuminaAdShieldCleared"_q, u"已清除本机数据"_q },
		{ u"LuminaAdShieldFooter"_q, u"计算只在本机进行，关闭后本机数据会一并清除。"_q },
		{ u"LuminaAdShieldChatFollow"_q, u"跟随默认（当前：{1}）"_q },
		{ u"LuminaAdShieldChatOn"_q, u"在此群开启"_q },
		{ u"LuminaAdShieldChatOff"_q, u"在此群关闭"_q },
		{ u"LuminaAdShieldChatFolded"_q, u"最近 7 天已收合 {1} 条"_q },
		{ u"LuminaAdShieldChatFoldPrivileged"_q, u"连管理员和频道的也收"_q },
		{ u"LuminaAdShieldChatFoldPrivilegedInfo"_q, u"群主、管理员或群组频道自己重复发的也收合；成员转贴的公告仍不收。"_q },
		{ u"LuminaAdShieldFoldMany"_q, u"已收合 {1} 条重复消息（疑似广告）· 点击显示"_q },
		{ u"LuminaAdShieldFoldOne"_q, u"已收合 1 条重复消息（疑似广告，7 天内第 {1} 次出现）· 点击显示"_q },
		{ u"LuminaAdShieldFoldReply"_q, u"已收合 {1} 条回复你的重复消息（疑似广告）· 点击显示"_q },
		{ u"LuminaAdShieldFoldReplyOne"_q, u"已收合 1 条回复你的重复消息（疑似广告）· 点击显示"_q },
		{ u"LuminaAdShieldExpanded"_q, u"重复消息（疑似广告）"_q },
		{ u"LuminaAdShieldCollapse"_q, u"收合"_q },
		{ u"LuminaAdShieldNotAd"_q, u"不是广告"_q },
		{ u"LuminaAdShieldShow"_q, u"显示"_q },
		{ u"LuminaAdShieldTurnOffHere"_q, u"在此群关闭"_q },
		{ u"LuminaAdShieldTrialMark"_q, u"疑似重复广告"_q },
		{ u"LuminaAdShieldAllFolded"_q, u"这次的新消息都是重复广告，已收合"_q },
		{ u"LuminaAdShieldFoldAccessibleHint"_q, u"右键菜单里还有「不是广告」和「在此群关闭」"_q },
	};
}

[[maybe_unused]] const auto kRegistered = RegisterLocaleTable(
	"zh-hans",
	Build);

} // namespace
} // namespace Lumina
