/*
This file is part of LuminaGram,
a fork of Telegram Desktop.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#include "lumina/lumina_locale.h"

namespace Lumina {
namespace {

// Russian. The wording is Android's LuminaLocale.java wherever the two
// platforms show the same string, so the two can be compared key for key;
// where the desktop text says something the Android one does not - the longer
// divider paragraphs, the rows this page has and Android's does not - it is
// translated from the English table in lumina_locale.cpp.
//
// Quoted row labels inside the divider paragraphs are quoted with the Russian
// guillemets and must keep matching the rows they name.
[[nodiscard]] LocaleTable Build() {
	return {
		// Sections of the LuminaGram settings page.
		{ u"LuminaGramTitle"_q, u"LuminaGram"_q },
		{ u"LuminaTranslateTitle"_q, u"Перевод"_q },
		{ u"LuminaPrivacyTitle"_q, u"Конфиденциальность"_q },
		{ u"LuminaSecurityTitle"_q, u"Безопасность"_q },
		{ u"LuminaChatSettings"_q, u"Чаты"_q },
		{ u"LuminaGramChatList"_q, u"Список чатов"_q },
		{ u"ChatLockAdd"_q, u"Добавить в личную папку"_q },
		{ u"ChatLockRemove"_q, u"Убрать из личной папки"_q },
		{ u"ChatLockNeedCode"_q, u"Чтобы пользоваться личной папкой, сначала "
			u"нужен секретный код. Задайте его в LuminaGram → Безопасность → "
			u"Сейф маскировки. Без кода заблокированный чат нельзя будет снова "
			u"показать."_q },
		{ u"LuminaAppearanceTitle"_q, u"Оформление"_q },
		{ u"LuminaToolsTitle"_q, u"Инструменты"_q },
		{ u"LuminaGramStoredLocallyInfo"_q, u"Настройки LuminaGram хранятся "
			u"только на этом устройстве и никогда не синхронизируются с "
			u"Telegram."_q },
		{ u"LuminaCheckupTitle"_q, u"Проверка безопасности"_q },
		{ u"LuminaCheckupSummaryChecking"_q, u"Проверяем ваш аккаунт…"_q },
		{ u"LuminaCheckupSummaryOn"_q, u"Двухэтапная аутентификация включена, "
			u"так что у аккаунта есть дополнительный уровень защиты. Проверьте "
			u"остальное ниже."_q },
		{ u"LuminaCheckupSummaryOff"_q, u"Двухэтапная аутентификация выключена. "
			u"Включить её — лучшее, что можно сделать для этого аккаунта."_q },
		{ u"LuminaCheckupTapToView"_q, u"Нажмите, чтобы посмотреть"_q },
		{ u"LuminaCheckupOn"_q, u"Вкл."_q },
		{ u"LuminaCheckupOff"_q, u"Выкл."_q },
		{ u"LuminaCheckupUnconfirmed"_q, u"Не подтверждено"_q },
		{ u"LuminaCheckupTwoStepHeader"_q, u"Двухэтапная аутентификация"_q },
		{ u"LuminaCheckupTwoStep"_q, u"Двухэтапная аутентификация"_q },
		{ u"LuminaCheckupRecoveryEmail"_q, u"Почта для восстановления"_q },
		{ u"LuminaCheckupRecoveryNoPassword"_q, u"Сначала включите 2FA"_q },
		{ u"LuminaCheckupPrivacyHeader"_q, u"Кто может с вами связаться"_q },
		{ u"LuminaCheckupInvites"_q, u"Кто может добавлять меня в группы"_q },
		{ u"LuminaCheckupCalls"_q, u"Кто может мне звонить"_q },
		{ u"LuminaCheckupPhone"_q, u"Кто видит мой номер телефона"_q },
		{ u"LuminaCheckupEveryone"_q, u"Все"_q },
		{ u"LuminaCheckupContacts"_q, u"Мои контакты"_q },
		{ u"LuminaCheckupCloseFriends"_q, u"Близкие друзья"_q },
		{ u"LuminaCheckupNobody"_q, u"Никто"_q },
		{ u"LuminaCheckupDevicesHeader"_q, u"Устройства со входом"_q },
		{ u"LuminaCheckupSessions"_q, u"Активные сеансы"_q },
		{ u"LuminaCheckupFooter"_q, u"LuminaGram только показывает эти настройки "
			u"и никогда их не меняет. Нажмите на любую строку, чтобы открыть "
			u"соответствующую официальную страницу."_q },

		// Sub-pages that have no rows yet.
		{ u"LuminaAppearancePlaceholder"_q, u"Здесь появятся параметры "
			u"форматирования сообщений, стикеров и чисел."_q },
		{ u"LuminaChatListPlaceholder"_q, u"Здесь появятся параметры "
			u"внешнего вида списка чатов и значков."_q },
		{ u"LuminaPrivacyPlaceholder"_q, u"Здесь появятся параметры "
			u"конфиденциальности для ссылок, буфера обмена и исходящих "
			u"медиафайлов."_q },
		{ u"LuminaSecurityPlaceholder"_q, u"Здесь появятся параметры "
			u"скрытого хранилища, экстренной очистки и разблокировки под "
			u"принуждением."_q },
		{ u"LuminaToolsPlaceholder"_q, u"Здесь появятся закладки, шаблоны "
			u"ответов и локальные резервные копии."_q },

		// Chats sub-page.
		{ u"LuminaMessageActions"_q, u"Действия с сообщениями"_q },
		{ u"LuminaAllowSaveRestricted"_q,
			u"Разрешать сохранение / копирование в защищённых чатах"_q },
		{ u"LuminaAllowSaveRestrictedInfo"_q, u"«Разрешать сохранение / "
			u"копирование в защищённых чатах» влияет только на локальные "
			u"действия на этом устройстве. Некоторые чаты ограничивают "
			u"сохранение не просто так — пользуйтесь этим ответственно."_q },

		// Translation sub-page.
		{ u"LuminaTranslateEnable"_q, u"Включить перевод LuminaGram"_q },
		{ u"LuminaTranslateEnableInfo"_q, u"Переводите через собственный "
			u"сервис вместо Premium-перевода Telegram. Сервис по умолчанию не "
			u"требует ни аккаунта, ни ключа API. Пока этот параметр выключен, "
			u"перевод работает точно так же, как в обычном Telegram "
			u"Desktop."_q },
		{ u"LuminaTranslateSendHeader"_q, u"Отправка"_q },
		{ u"LuminaTranslateBeforeSend"_q, u"Переводить перед отправкой"_q },
		{ u"LuminaTranslateSendLang"_q, u"Язык отправки"_q },
		{ u"LuminaTranslateSendLangAuto"_q, u"Язык собеседника"_q },
		{ u"LuminaTranslateBeforeSendConfirm"_q,
			u"Подтверждать перед отправкой"_q },
		{ u"LuminaTranslateSendInfo"_q, u"Этот переключатель только делает "
			u"функцию доступной. Ничего не переводится, пока вы не включите "
			u"её в конкретном чате: удерживайте кнопку отправки в этом чате и "
			u"включите там «Переводить перед отправкой». Исходящие сообщения "
			u"переводятся на выбранный выше язык, а оригинал сохраняется рядом "
			u"с переводом. С вариантом «Язык собеседника» LuminaGram один раз "
			u"спрашивает в каждом чате, какой язык там использовать, и "
			u"запоминает ответ. «Подтверждать перед отправкой» сначала "
			u"показывает перевод рядом с оригиналом, чтобы вы могли отправить "
			u"любой из них; если этот параметр выключен, перевод уходит "
			u"сразу."_q },
		{ u"LuminaTranslateReceiveHeader"_q, u"Получение"_q },
		{ u"LuminaDualLanguageDisplay"_q,
			u"Показывать оригинал и перевод вместе"_q },
		{ u"LuminaFoldOriginalLongMessages"_q,
			u"Сворачивать оригинал в длинных сообщениях"_q },
		{ u"LuminaFoldOriginalLongMessagesInfo"_q,
			u"В длинных двуязычных сообщениях оригинал сворачивается в одну строку, чтобы не засорять чат. Нажмите, чтобы развернуть. Перевод всегда показывается полностью."_q },
		{ u"LuminaTranslateGroupSkipMyLanguages"_q, u"В группах пропускать "
			u"языки, которые я читаю"_q },
		{ u"LuminaExpandOriginal"_q, u"Показать оригинал"_q },
		{ u"LuminaTranslateReadLang"_q, u"Язык чтения"_q },
		{ u"LuminaTranslateReadLangFollow"_q, u"Как язык приложения"_q },
		{ u"LuminaTranslateReceiveInfo"_q, u"Входящие сообщения сохраняют "
			u"исходный текст в полном размере, а перевод показывается под "
			u"ним."_q },
		{ u"LuminaTranslateProviderHeader"_q, u"Сервис"_q },
		{ u"LuminaTranslateProvider"_q, u"Сервис перевода"_q },
		{ u"LuminaTranslateProviderLlm"_q, u"LLM (совместимый с OpenAI)"_q },
		{ u"LuminaTranslateApiKey"_q, u"Ключ API"_q },
		{ u"LuminaTranslateApiKeyNotSet"_q, u"Не задан"_q },
		{ u"LuminaTranslateBaseUrl"_q, u"Базовый URL"_q },
		{ u"LuminaTranslateModel"_q, u"Модель"_q },
		{ u"LuminaTranslateSystemPrompt"_q, u"Системный промпт"_q },
		{ u"LuminaTranslatePromptDefault"_q, u"По умолчанию"_q },
		{ u"LuminaTranslatePromptCustom"_q, u"Свой"_q },
		{ u"LuminaTranslateFallbackTelegram"_q,
			u"Использовать Telegram при сбое этого сервиса"_q },
		{ u"LuminaTranslateTest"_q, u"Проверить перевод"_q },
		{ u"LuminaTranslateTestRunning"_q, u"Проверка…"_q },
		{ u"LuminaTranslateTestSuccess"_q, u"Перевод работает."_q },
		{ u"LuminaTranslateTestFailed"_q, u"Проверка не удалась"_q },
		{ u"LuminaTranslateNoKey"_q, u"Требуется ключ API"_q },
		{ u"LuminaTranslateTestNoChange"_q, u"Сервис вернул исходный текст без изменений — перевода не было. Проверьте ключ, модель и системный промпт."_q },
		{ u"LuminaTranslateTestQuota"_q, u"Сервис отклонил запрос: слишком "
			u"много обращений или квота этого ключа исчерпана. Попробуйте "
			u"позже."_q },
		{ u"LuminaTranslateTestBadResponse"_q, u"Сервис ответил тем, что "
			u"LuminaGram не смог прочитать, или не ответил вовсе. Проверьте "
			u"базовый URL и модель."_q },
		{ u"LuminaTranslateTestUnavailable"_q, u"Этот сервис здесь не "
			u"работает. Выберите другой выше."_q },
		{ u"LuminaTranslateErrModelNotFound"_q, u"Модели «{1}» нет в этом сервисе. Нажмите «Найти доступные модели», чтобы выбрать другую."_q },
		{ u"LuminaTranslateErrModelNotFoundSettings"_q, u"Модели «{1}» нет в этом сервисе. Выберите другую через «Найти доступные модели» в настройках перевода."_q },
		{ u"LuminaTranslateErrKeyRejected"_q, u"Сервис отклонил этот ключ API. Проверьте ключ и попробуйте снова."_q },
		{ u"LuminaTranslateErrNetwork"_q, u"Не удаётся подключиться к сервису. Проверьте базовый URL и сеть."_q },
		{ u"LuminaTranslateErrServer"_q, u"Временная ошибка сервиса (HTTP {1}). Попробуйте позже."_q },
		{ u"LuminaTranslateErrRejected"_q, u"Сервис отклонил запрос (HTTP {1}). Проверьте базовый URL и модель."_q },
		{ u"LuminaLlmDetectModels"_q, u"Найти доступные модели"_q },
		{ u"LuminaLlmModelsRunning"_q, u"Поиск…"_q },
		{ u"LuminaLlmModelsTitle"_q, u"Доступные модели"_q },
		{ u"LuminaLlmModelsNoKey"_q, u"Сначала укажите ключ API, затем найдите модели."_q },
		{ u"LuminaLlmModelsNoList"_q, u"Этот сервис не предоставляет список моделей. Введите название модели вручную."_q },
		{ u"LuminaLlmModelsEmpty"_q, u"Сервис не вернул ни одной модели."_q },
		{ u"LuminaTranslateProviderSecurityInfo"_q, u"Ключи хранятся только "
			u"на этом устройстве, в отдельном файле от остальных настроек, и "
			u"никогда не отправляются в Telegram. Всё, что вы переводите, "
			u"уходит выбранному здесь сервису, поэтому выбирайте тот, "
			u"которому доверяете."_q },
		{ u"LuminaTranslateMoreHeader"_q, u"Ещё"_q },
		{ u"LuminaGlossaryManage"_q, u"Слова без перевода"_q },
		{ u"LuminaGlossaryNone"_q, u"Нет"_q },
		{ u"LuminaTranslateMoreInfo"_q, u"«Объяснить сообщение» добавляет пункт "
			u"в контекстное меню: ваш собственный LLM расскажет, что на самом "
			u"деле значит сообщение — его тон, сленг и как можно ответить. "
			u"Слова из списка «Слова без перевода» при переводе сообщения "
			u"остаются без изменений."_q },
		{ u"LuminaGlossaryTitle"_q, u"Слова без перевода"_q },
		{ u"LuminaGlossaryHeader"_q, u"Слова"_q },
		{ u"LuminaGlossaryAdd"_q, u"Добавить слово"_q },
		{ u"LuminaGlossaryEdit"_q, u"Изменить слово"_q },
		{ u"LuminaGlossaryTermPlaceholder"_q, u"Слово"_q },
		{ u"LuminaGlossaryEmpty"_q, u"Слова из этого списка не меняются при "
			u"переводе сообщения — имена, бренды, @имена пользователей, код. "
			u"Ссылки и @упоминания сохраняются всегда, есть они в списке или "
			u"нет."_q },
		{ u"LuminaGlossaryListInfo"_q, u"Регистр букв не учитывается. Ссылки и "
			u"@упоминания сохраняются всегда, есть они в списке или нет."_q },

		// Translate before sending: the boxes and the send menu.
		{ u"LuminaTranslateOriginalLabel"_q, u"Оригинал"_q },
		{ u"LuminaSendTranslation"_q, u"Отправить перевод"_q },
		{ u"LuminaSendOriginal"_q, u"Отправить оригинал"_q },
		{ u"LuminaTrSendPickerTitle"_q, u"Язык перевода"_q },
		// One "{1}" is enough here: Russian names the language once and then
		// refers back to it, so repeating it would read as a mistake.
		{ u"LuminaTrSendConfirmMessage"_q, u"Похоже, в этом чате пишут на "
			u"языке {1}. Переводить на него сообщения, которые вы здесь "
			u"отправляете? LuminaGram запомнит выбор для этого чата."_q },
		{ u"LuminaTrSendConfirmTranslate"_q, u"Переводить"_q },
		{ u"LuminaTrSendAsTyped"_q, u"Отправить как есть"_q },
		{ u"LuminaTrSendChooseOther"_q, u"Выбрать язык"_q },

		// The translate-before-send preview bar above the composer.
		{ u"LuminaTranslatePreviewTranslating"_q, u"Перевод…"_q },
		{ u"LuminaTranslatePreviewFailed"_q, u"Перевод недоступен"_q },
		{ u"LuminaTranslateSendPending"_q, u"Перевод… сообщение отправится, когда он будет готов"_q },

		// The per-chat translate button in the chat top bar. Both texts name
		// what pressing the button will do, not what the chat is doing now.
		{ u"LuminaTranslateChatToggle"_q, u"Перевести этот чат"_q },
		{ u"LuminaTranslateChatShowOriginal"_q, u"Показать оригинал"_q },

		// Pressing that button: the one place that states this conversation's
		// language pair, and the shortcut to the two rows on the translation
		// settings page that hold it. Each row names its side first -
		// "сообщений собеседника" and "моих сообщений" rather than an
		// incoming/outgoing pair - because the complaint these rows answer is
		// that the app never said whose messages were meant, and a direction
		// word does not say it. Off is a row of its own on each side, so the
		// value slot never has to hold a negation.
		//
		// The language is the whole value of each row, and it follows a colon
		// rather than a preposition: the "{1}" arrives in the nominative, and
		// on the "me" row it can be «Язык собеседника», which carries a "язык"
		// of its own. After "на язык" both of those break; after a colon
		// nothing has to agree with anything.
		{ u"LuminaChatLangThem"_q, u"Перевод сообщений собеседника: {1}"_q },
		{ u"LuminaChatLangThemOff"_q,
			u"Перевод сообщений собеседника: Выключен"_q },
		{ u"LuminaChatLangMe"_q, u"Перевод моих сообщений: {1}"_q },
		{ u"LuminaChatLangMeOff"_q, u"Перевод моих сообщений: Выключен"_q },
		{ u"LuminaChatLangThemTitle"_q, u"Перевод сообщений собеседника"_q },
		{ u"LuminaChatLangMeTitle"_q, u"Перевод моих сообщений"_q },
		{ u"LuminaChatLangNone"_q, u"Выключен"_q },

		// The chat's tone (register): the third row of the translate menu
		// and the box it opens. The instruction the engine is actually sent
		// is written in English and is not one of these strings.
		{ u"LuminaChatRegister"_q, u"Тон этого чата: {1}"_q },
		{ u"LuminaChatRegisterOff"_q, u"Тон этого чата: не задан"_q },
		{ u"LuminaChatRegisterTitle"_q, u"Тон этого чата"_q },
		{ u"LuminaChatRegisterNone"_q, u"Не задан"_q },
		{ u"LuminaChatRegisterNoneInfo"_q, u"Переводить как обычно, без "
			u"указаний о тоне."_q },
		{ u"LuminaChatRegisterClient"_q, u"Клиент"_q },
		{ u"LuminaChatRegisterClientInfo"_q, u"Вежливый деловой язык; "
			u"формальные обращения там, где язык их различает."_q },
		{ u"LuminaChatRegisterColleague"_q, u"Коллега"_q },
		{ u"LuminaChatRegisterColleagueInfo"_q, u"Обычный рабочий язык — "
			u"вежливо, но без официоза."_q },
		{ u"LuminaChatRegisterFriend"_q, u"Друг"_q },
		{ u"LuminaChatRegisterFriendInfo"_q, u"Разговорная, неформальная "
			u"речь, как с другом."_q },
		{ u"LuminaChatRegisterFamily"_q, u"Семья"_q },
		{ u"LuminaChatRegisterFamilyInfo"_q, u"Тёплый, домашний язык."_q },
		{ u"LuminaChatRegisterElder"_q, u"Старший"_q },
		{ u"LuminaChatRegisterElderInfo"_q, u"Уважительно и почтительно, но "
			u"по-человечески тепло."_q },
		{ u"LuminaChatRegisterRomance"_q, u"Особенный человек"_q },
		{ u"LuminaChatRegisterRomanceInfo"_q, u"Тепло и игриво, с лёгким "
			u"флиртом."_q },
		{ u"LuminaChatRegisterCustom"_q, u"Своё описание…"_q },
		{ u"LuminaChatRegisterCustomInfo"_q, u"Опишите эти отношения своими "
			u"словами."_q },
		{ u"LuminaChatRegisterCustomTitle"_q, u"Опишите эти отношения"_q },
		{ u"LuminaChatRegisterCustomHint"_q, u"например: мой научный "
			u"руководитель — уважительно, но не сухо"_q },
		{ u"LuminaChatRegisterUnsupported"_q, u"Текущий движок перевода не "
			u"учитывает тон"_q },
		{ u"LuminaChatRegisterDeepL"_q, u"DeepL: только формально/неформально "
			u"и не для всех языков"_q },

		// The tray menu and the taskbar button's jump list, the one menu that
		// named Telegram rather than this app: upstream builds both from
		// lng_open_from_tray / lng_quit_from_tray. The "{1}" is the app name,
		// always the literal "LuminaGram", and it never declines - the
		// genitive after "из" leaves a Latin name exactly as it is, which is
		// how Telegram itself words this item in Russian.
		{ u"LuminaTrayOpen"_q, u"Открыть {1}"_q },
		{ u"LuminaTrayQuit"_q, u"Выйти из {1}"_q },

		// Telegram's own AI editor, which carries a Translate tab of its own.
		// "Telegram" and "LuminaGram" are product names and stay as they are;
		// the tab is named here by the Russian name Telegram gives it.
		{ u"LuminaAiEditorHeader"_q, u"ИИ-редактор Telegram"_q },
		{ u"LuminaAiEditorKeep"_q, u"Оставить ИИ-редактор Telegram"_q },
		{ u"LuminaAiEditorInfo"_q, u"У Telegram в поле ввода есть "
			u"собственный ИИ-редактор, а в нём — вкладка «Перевод», которая "
			u"пересекается с переводом LuminaGram. Пока перевод LuminaGram "
			u"включён, кнопка этого редактора и его сочетание клавиш не "
			u"предлагаются, поэтому перед вами всегда только один инструмент "
			u"перевода. Включите этот параметр, чтобы редактор Telegram всё "
			u"равно оставался доступен. Когда перевод LuminaGram выключен, "
			u"редактор Telegram доступен всегда и этот параметр ничего не "
			u"меняет."_q },

		// Names of the languages LuminaGram can translate into.
		{ u"LuminaLangEn"_q, u"Английский"_q },
		{ u"LuminaLangZhTw"_q, u"Китайский (традиционный)"_q },
		{ u"LuminaLangZhCn"_q, u"Китайский (упрощённый)"_q },
		{ u"LuminaLangJa"_q, u"Японский"_q },
		{ u"LuminaLangKo"_q, u"Корейский"_q },
		{ u"LuminaLangEs"_q, u"Испанский"_q },
		{ u"LuminaLangFr"_q, u"Французский"_q },
		{ u"LuminaLangDe"_q, u"Немецкий"_q },
		{ u"LuminaLangRu"_q, u"Русский"_q },
		{ u"LuminaLangPtBr"_q, u"Португальский (Бразилия)"_q },
		{ u"LuminaLangPtPt"_q, u"Португальский (Португалия)"_q },
		{ u"LuminaLangIt"_q, u"Итальянский"_q },
		{ u"LuminaLangAr"_q, u"Арабский"_q },
		{ u"LuminaLangHi"_q, u"Хинди"_q },
		{ u"LuminaLangId"_q, u"Индонезийский"_q },
		{ u"LuminaLangTh"_q, u"Тайский"_q },
		{ u"LuminaLangVi"_q, u"Вьетнамский"_q },
		{ u"LuminaLangTr"_q, u"Турецкий"_q },
		{ u"LuminaLangPl"_q, u"Польский"_q },
		{ u"LuminaLangUk"_q, u"Украинский"_q },
		{ u"LuminaLangNl"_q, u"Нидерландский"_q },
		{ u"LuminaLangAf"_q, u"Африкаанс"_q },
		{ u"LuminaLangSq"_q, u"Албанский"_q },
		{ u"LuminaLangAm"_q, u"Амхарский"_q },
		{ u"LuminaLangHy"_q, u"Армянский"_q },
		{ u"LuminaLangAz"_q, u"Азербайджанский"_q },
		{ u"LuminaLangEu"_q, u"Баскский"_q },
		{ u"LuminaLangBe"_q, u"Белорусский"_q },
		{ u"LuminaLangBn"_q, u"Бенгальский"_q },
		{ u"LuminaLangBs"_q, u"Боснийский"_q },
		{ u"LuminaLangBg"_q, u"Болгарский"_q },
		{ u"LuminaLangMy"_q, u"Бирманский"_q },
		{ u"LuminaLangCa"_q, u"Каталанский"_q },
		{ u"LuminaLangHr"_q, u"Хорватский"_q },
		{ u"LuminaLangCs"_q, u"Чешский"_q },
		{ u"LuminaLangDa"_q, u"Датский"_q },
		{ u"LuminaLangEt"_q, u"Эстонский"_q },
		{ u"LuminaLangTl"_q, u"Филиппинский"_q },
		{ u"LuminaLangFi"_q, u"Финский"_q },
		{ u"LuminaLangGl"_q, u"Галисийский"_q },
		{ u"LuminaLangKa"_q, u"Грузинский"_q },
		{ u"LuminaLangEl"_q, u"Греческий"_q },
		{ u"LuminaLangGu"_q, u"Гуджарати"_q },
		{ u"LuminaLangHe"_q, u"Иврит"_q },
		{ u"LuminaLangHu"_q, u"Венгерский"_q },
		{ u"LuminaLangIs"_q, u"Исландский"_q },
		{ u"LuminaLangGa"_q, u"Ирландский"_q },
		{ u"LuminaLangJv"_q, u"Яванский"_q },
		{ u"LuminaLangKn"_q, u"Каннада"_q },
		{ u"LuminaLangKk"_q, u"Казахский"_q },
		{ u"LuminaLangKm"_q, u"Кхмерский"_q },
		{ u"LuminaLangKu"_q, u"Курдский"_q },
		{ u"LuminaLangKy"_q, u"Киргизский"_q },
		{ u"LuminaLangLo"_q, u"Лаосский"_q },
		{ u"LuminaLangLv"_q, u"Латышский"_q },
		{ u"LuminaLangLt"_q, u"Литовский"_q },
		{ u"LuminaLangMk"_q, u"Македонский"_q },
		{ u"LuminaLangMs"_q, u"Малайский"_q },
		{ u"LuminaLangMl"_q, u"Малаялам"_q },
		{ u"LuminaLangMr"_q, u"Маратхи"_q },
		{ u"LuminaLangMn"_q, u"Монгольский"_q },
		{ u"LuminaLangNe"_q, u"Непальский"_q },
		{ u"LuminaLangNo"_q, u"Норвежский"_q },
		{ u"LuminaLangPs"_q, u"Пушту"_q },
		{ u"LuminaLangFa"_q, u"Персидский"_q },
		{ u"LuminaLangPa"_q, u"Панджаби"_q },
		{ u"LuminaLangRo"_q, u"Румынский"_q },
		{ u"LuminaLangSr"_q, u"Сербский"_q },
		{ u"LuminaLangSi"_q, u"Сингальский"_q },
		{ u"LuminaLangSk"_q, u"Словацкий"_q },
		{ u"LuminaLangSl"_q, u"Словенский"_q },
		{ u"LuminaLangSo"_q, u"Сомалийский"_q },
		{ u"LuminaLangSw"_q, u"Суахили"_q },
		{ u"LuminaLangSv"_q, u"Шведский"_q },
		{ u"LuminaLangTg"_q, u"Таджикский"_q },
		{ u"LuminaLangTa"_q, u"Тамильский"_q },
		{ u"LuminaLangTe"_q, u"Телугу"_q },
		{ u"LuminaLangUr"_q, u"Урду"_q },
		{ u"LuminaLangUz"_q, u"Узбекский"_q },
		{ u"LuminaLangCy"_q, u"Валлийский"_q },
		{ u"LuminaLangYi"_q, u"Идиш"_q },
		{ u"LuminaLangZu"_q, u"Зулу"_q },

		// Appearance: sticker size.
		{ u"LuminaAppearanceStickerSizeHeader"_q, u"Размер стикеров"_q },
		{ u"LuminaStickerSizeChoice"_q, u"{1}%"_q },
		{ u"LuminaStickerSizeChoiceDefault"_q, u"{1}% (по умолчанию)"_q },
		{ u"LuminaStickerSizeInfo"_q, u"Насколько крупно стикеры "
			u"рисуются в чатах — и отправленные, и полученные. "
			u"Анимированные эмодзи, кубики и подарочные стикеры "
			u"сохраняют свои собственные размеры. Telegram Desktop "
			u"измеряет стикер один раз и запоминает результат, поэтому "
			u"новый размер применяется при следующем запуске приложения."_q },
		{ u"LuminaStickersHeader"_q, u"Стикеры и GIF"_q },

		// Encrypted local backup.
		{ u"LuminaBackupTitle"_q, u"Зашифрованная резервная копия"_q },
		{ u"LuminaBackupExport"_q, u"Экспортировать зашифрованную копию"_q },
		{ u"LuminaBackupExportInfo"_q, u"Сохраните всё, что LuminaGram хранит на "
			u"этом устройстве — закладки, заметки, шаблоны ответов, замены "
			u"текста и все настройки — в один файл, зашифрованный выбранной "
			u"вами парольной фразой. В файл попадают и приватные значения: коды "
			u"сейфа и ложного сбоя, заметка-обманка. Ключи API для перевода и "
			u"функции «Голос в текст» в файл не попадают никогда: после "
			u"восстановления на другом устройстве введите их заново. Ничего не "
			u"отправляется в Telegram. Выберите длинную парольную фразу и "
			u"храните её в надёжном месте — без неё файл нельзя открыть, и "
			u"восстановить её невозможно."_q },
		{ u"LuminaBackupProviderTitle"_q, u"Сервисы перевода и ИИ"_q },
		{ u"LuminaBackupProviderText"_q, u"Эта копия меняет, куда LuminaGram отправляет текст и голос для перевода, ИИ и расшифровки, или заменяет ваши API-ключи. С ней эти данные будут уходить сюда:\n\n{1}\n\nПрименить эти настройки сервисов? Если оставить текущие, всё остальное из копии всё равно будет восстановлено."_q },
		{ u"LuminaBackupProviderApply"_q, u"Применить"_q },
		{ u"LuminaBackupProviderKeep"_q, u"Оставить текущие"_q },
		{ u"LuminaBackupImport"_q, u"Импортировать копию"_q },
		{ u"LuminaBackupImportInfo"_q, u"Выберите файл резервной копии и "
			u"введите его парольную фразу, чтобы восстановить данные "
			u"LuminaGram. Настройки, которые есть в копии, заменяют "
			u"настройки на этом устройстве; то, чего в ней нет, остаётся "
			u"без изменений. Файл, который не удалось проверить, "
			u"отклоняется до того, как что-либо будет записано, поэтому "
			u"неверная парольная фраза никогда не оставит восстановление "
			u"наполовину."_q },
		{ u"LuminaBackupExportPassphraseTitle"_q,
			u"Задайте парольную фразу"_q },
		{ u"LuminaBackupPassphraseTitle"_q, u"Введите парольную фразу"_q },
		{ u"LuminaBackupPassphraseHint"_q, u"Парольная фраза"_q },
		{ u"LuminaBackupPassphraseRepeatHint"_q,
			u"Повторите парольную фразу"_q },
		{ u"LuminaBackupPassphraseMismatch"_q,
			u"Парольные фразы не совпадают."_q },
		{ u"LuminaBackupPassphraseTooShort"_q,
			u"Выберите парольную фразу не короче 4 символов."_q },
		{ u"LuminaBackupSaveCaption"_q,
			u"Сохранить резервную копию LuminaGram"_q },
		{ u"LuminaBackupOpenCaption"_q,
			u"Открыть резервную копию LuminaGram"_q },
		{ u"LuminaBackupFileFilter"_q,
			u"Резервная копия LuminaGram (*.lgbak)"_q },
		{ u"LuminaBackupExportDone"_q, u"Резервная копия сохранена."_q },
		{ u"LuminaBackupExportFailed"_q,
			u"Не удалось создать файл резервной копии."_q },
		{ u"LuminaBackupImportSuccess"_q, u"Копия восстановлена. "
			u"Перезапустите LuminaGram, чтобы применить все изменения."_q },
		{ u"LuminaBackupImportFailed"_q,
			u"Не удалось прочитать файл резервной копии."_q },
		{ u"LuminaBackupInvalidFile"_q,
			u"Это недействительный файл резервной копии LuminaGram."_q },
		{ u"LuminaBackupDamaged"_q, u"Файл резервной копии повреждён, "
			u"восстановить его не удалось."_q },
		{ u"LuminaBackupWrongPassphrase"_q,
			u"Неверная парольная фраза или файл был изменён."_q },
		{ u"LuminaBackupNewerFormat"_q, u"Эта резервная копия создана "
			u"более новой версией LuminaGram."_q },
		{ u"LuminaBackupUnauthenticated"_q, u"Эта резервная копия "
			u"сделана в старом незащищённом формате: её нельзя проверить "
			u"ни на неверную парольную фразу, ни на изменения. Создайте "
			u"новую копию в актуальной версии LuminaGram."_q },
		{ u"LuminaBackupCryptoFailed"_q,
			u"Шифрование недоступно в этой системе."_q },

		// Bookmarks.
		{ u"LuminaBookmarksTitle"_q, u"Закладки"_q },
		{ u"LuminaBookmarksAbout"_q, u"Закладки — это указатели на "
			u"сообщения; они хранятся только на этом устройстве и "
			u"никогда не отправляются в Telegram. Удаление закладки не "
			u"затрагивает само сообщение."_q },
		{ u"LuminaShowBookmarks"_q, u"Показывать пункт меню «В закладки»"_q },
		{ u"LuminaBookmarksList"_q, u"Сообщения в закладках"_q },
		{ u"LuminaBookmarksListAbout"_q, u"Нажмите на закладку, чтобы "
			u"открыть сообщение, или нажмите правой кнопкой, чтобы "
			u"удалить её. Закладка остаётся в этом списке, даже если "
			u"само сообщение удалено."_q },
		{ u"LuminaBookmarksNone"_q, u"Нет"_q },
		{ u"LuminaBookmarksEmpty"_q, u"У вас пока нет закладок."_q },
		{ u"LuminaBookmarksFull"_q, u"Список закладок заполнен. Удалите "
			u"закладку, чтобы добавить новую."_q },
		{ u"LuminaBookmark"_q, u"В закладки"_q },
		{ u"LuminaBookmarkAdded"_q, u"Добавлено в закладки"_q },
		{ u"LuminaBookmarkRemove"_q, u"Убрать из закладок"_q },
		{ u"LuminaBookmarkRemoved"_q, u"Удалено из закладок"_q },
		{ u"LuminaBookmarkDeleteTitle"_q, u"Удалить закладку?"_q },
		{ u"LuminaBookmarkChatUnavailable"_q, u"Чат недоступен"_q },
		{ u"LuminaBookmarkGone"_q,
			u"Этот чат больше недоступен на этом устройстве."_q },

		// Chat list: folders, stories, badges and avatar dots.
		{ u"LuminaChatListVisibilityTitle"_q, u"Папки и истории"_q },
		{ u"LuminaHideTabs"_q, u"Скрыть вкладки папок"_q },
		{ u"LuminaFoldersAtBottom"_q, u"Папки внизу"_q },
		{ u"LuminaRememberFolder"_q, u"Запоминать последнюю папку"_q },
		{ u"LuminaRememberFolderAbout"_q, u"Открывает список чатов на папке, которую вы открывали в последний раз, вместо того чтобы каждый раз начинать с папки по умолчанию. Пока вкладки папок скрыты, этот параметр ничего не делает."_q },
		{ u"LuminaRememberFolderTitle"_q, u"Папки"_q },
		{ u"LuminaHideStories"_q, u"Скрыть истории"_q },
		{ u"LuminaChatListVisibilityAbout"_q, u"Убирает панель папок из "
			u"списка чатов — и вертикальную панель сбоку, и "
			u"горизонтальную сверху. Пока вкладки папок скрыты, вы "
			u"всегда видите все свои чаты: папка, в которой вы "
			u"находились, покидается, а сочетания клавиш для папок и "
			u"переключение между папками ничего не делают. Скрытие "
			u"историй убирает только строку над списком чатов; сами "
			u"истории и все остальные способы их открыть не меняются."_q },
		{ u"LuminaShowMutedCount"_q,
			u"Всегда показывать счётчик непрочитанных"_q },
		{ u"LuminaShowMutedCountInfo"_q, u"Рисует счётчик непрочитанных "
			u"у чатов без звука обычным акцентным цветом вместо "
			u"приглушённого серого."_q },
		{ u"LuminaChatListDensityTitle"_q, u"Плотность списка чатов"_q },
		{ u"LuminaCompactListRows"_q, u"Компактные строки"_q },
		{ u"LuminaCompactListRowsInfo"_q, u"Уменьшает высоту каждой строки "
			u"списка чатов, чтобы на экране помещалось больше чатов. "
			u"Аватары и превью сообщений остаются видимыми."_q },
		{ u"LuminaPreviewLinesTitle"_q, u"Предпросмотр сообщения"_q },
		{ u"LuminaPreviewLinesChoiceOne"_q, u"1 строка"_q },
		{ u"LuminaPreviewLinesChoice"_q, u"{1} строки"_q },
		{ u"LuminaPreviewLinesInfo"_q, u"Показывать до стольких строк последнего "
			u"сообщения под названием каждого чата. Чем больше строк, тем выше "
			u"каждая строка списка чатов."_q },
		{ u"LuminaChatListDotsTitle"_q, u"Точки на аватарах"_q },
		{ u"LuminaChatListOnlineDot"_q, u"Точка «в сети»"_q },
		{ u"LuminaChatListOnlineDotInfo"_q, u"Показывает маленькую "
			u"зелёную точку на аватаре личных чатов, собеседник которых "
			u"сейчас в сети."_q },
		{ u"LuminaChatListRecencyDot"_q, u"Точка недавнего визита"_q },
		{ u"LuminaChatListRecencyDotInfo"_q, u"Окрашивает точку на "
			u"аватаре личных чатов в зависимости от того, как недавно "
			u"собеседник был в сети: зелёная — сейчас в сети, жёлтая — в "
			u"течение часа, оранжевая — в течение суток. Для более "
			u"давнего или скрытого времени визита точка не показывается. "
			u"Зелёную (в сети) точку по-прежнему включает переключатель "
			u"«Точка в сети»."_q },

		// Private contact notes and tags.
		{ u"LuminaContactNotesTitle"_q, u"Личные заметки о контактах"_q },
		{ u"LuminaContactNotesToggle"_q,
			u"Личные заметки и теги в профилях"_q },
		{ u"LuminaContactNotesAbout"_q, u"Добавляет в профиль человека "
			u"личную заметку и список тегов. И то, и другое остаётся на "
			u"этом устройстве, никогда не отправляется в Telegram и не "
			u"синхронизируется с другими вашими устройствами. "
			u"Собственные заметки о контактах в Telegram не "
			u"затрагиваются: личная заметка предлагается там, где их нет "
			u"— у ботов и у людей не из ваших контактов, — а теги "
			u"предлагаются везде."_q },
		{ u"LuminaContactNotesNone"_q, u"Нет"_q },
		{ u"LuminaContactNotesClear"_q, u"Удалить все личные заметки"_q },
		{ u"LuminaContactNotesClearTitle"_q, u"Удалить личные заметки"_q },
		{ u"LuminaContactNotesClearText"_q, u"Удалить все личные заметки "
			u"и теги, сохранённые на этом устройстве? Это действие "
			u"нельзя отменить."_q },
		{ u"LuminaContactNote"_q, u"Личная заметка"_q },
		{ u"LuminaContactNoteAbout"_q, u"Это видите только вы. Заметка "
			u"остаётся на этом устройстве, никогда не отправляется в "
			u"Telegram и не синхронизируется с другими вашими "
			u"устройствами."_q },
		{ u"LuminaContactNoteEmpty"_q,
			u"Нажмите, чтобы добавить личную заметку"_q },
		{ u"LuminaContactNoteHint"_q, u"Заметка (видна только вам)"_q },
		{ u"LuminaContactTags"_q, u"Теги"_q },
		{ u"LuminaContactTagsEmpty"_q, u"Нажмите, чтобы добавить теги"_q },
		{ u"LuminaContactTagsHint"_q, u"Теги через запятую"_q },

		// Message actions: forwarding, details, saving, select from author.
		{ u"LuminaMessageActionsInfo"_q, u"Эти пункты появляются только "
			u"в контекстном меню сообщения. Каждый из них использует "
			u"пересылку самого Telegram, поэтому чат с запретом "
			u"пересылки остаётся защищённым. «Пересылать без автора и "
			u"подписей» назван по тому, что действительно уходит: "
			u"Telegram не умеет убирать подписи, сохраняя отправителя, "
			u"поэтому этот вариант убирает и то, и другое. «Подробности» "
			u"читают только то, что это устройство уже синхронизировало, "
			u"— ничего не запрашивается и ничего не сохраняется."_q },
		{ u"LuminaForwardNoAuthor"_q, u"Пересылать без автора"_q },
		{ u"LuminaForwardNoAuthorTitle"_q, u"Пересылать без автора"_q },
		{ u"LuminaForwardNoCaption"_q,
			u"Пересылать без автора и подписей"_q },
		{ u"LuminaForwardNoCaptionTitle"_q,
			u"Пересылать без автора и подписей"_q },
		{ u"LuminaSendOriginalCaption"_q, u"Отправить исходную подпись"_q },
		{ u"LuminaSaveToCloud"_q, u"Сохранить в «Избранное»"_q },
		{ u"LuminaSaveToCloudTitle"_q, u"Сохранить в «Избранное»"_q },
		{ u"LuminaShowMessageDetails"_q, u"Подробности сообщения"_q },
		{ u"LuminaMessageDetails"_q, u"Подробности"_q },
		{ u"LuminaMessageDisplayHeader"_q, u"Отображение сообщений"_q },
		{ u"LuminaDetailsFrom"_q, u"От"_q },
		{ u"LuminaDetailsDate"_q, u"Дата"_q },
		{ u"LuminaDetailsMessageId"_q, u"ID сообщения"_q },
		{ u"LuminaDetailsForwardedFrom"_q, u"Переслано от"_q },
		{ u"LuminaDetailsOriginalDate"_q, u"Исходная дата"_q },
		{ u"LuminaSelectFromAuthor"_q, u"Выбрать все сообщения автора"_q },
		{ u"LuminaSelectFromAuthorTitle"_q,
			u"Выбрать все сообщения автора"_q },
		{ u"LuminaSelectionHeader"_q, u"Выделение"_q },
		{ u"LuminaSelectFromAuthorAbout"_q, u"Добавляет в меню сообщения "
			u"в группах пункт, который выделяет все сообщения нажатого "
			u"отправителя. Он охватывает только сообщения, уже "
			u"загруженные в этом окне, — прокрутите дальше назад и "
			u"повторите, чтобы захватить более старые. У сообщений, "
			u"приписанных самому чату — постов канала и постов анонимных "
			u"администраторов, — этого пункта нет."_q },
		{ u"LuminaSelectFromAuthorLimit"_q,
			u"За один раз можно выделить не более {1} сообщений."_q },

		// Numbers and message time.
		{ u"LuminaExactNumbers"_q,
			u"Показывать точные числа (без округления 1.2K)"_q },
		{ u"LuminaExactNumbersInfo"_q, u"Показывать полные значения, "
			u"например 1 234 567, вместо сокращённых форм вроде 1.2M. "
			u"Счётчики, уже нарисованные на экране, сохраняют текущий "
			u"вид до перезапуска приложения."_q },
		{ u"LuminaTimeWithSeconds"_q,
			u"Показывать секунды во времени сообщения"_q },
		{ u"LuminaTimeWithSecondsAbout"_q, u"Время под сообщением, время "
			u"в скопированном тексте и время, которое произносит "
			u"программа чтения с экрана, — везде включаются секунды."_q },

		// Link safety inspector.
		{ u"LuminaLinkSafetyRow"_q, u"Проверка безопасности ссылок"_q },
		{ u"LuminaMessageWidgetsRow"_q, u"Виджеты ботов в сообщениях"_q },
		{ u"LuminaMessageWidgetsInfo"_q, u"Некоторые боты присылают сообщения с интерактивным виджетом — небольшой страницей, которую сделал бот и которая работает прямо в чате, в изолированной среде. Выключите, чтобы вместо него показывалось короткое уведомление: ничего из виджета не запускается и не загружается. Остальная часть сообщения показывается как обычно."_q },
		{ u"LuminaMessageWidgetOffTitle"_q, u"Виджет бота выключен"_q },
		{ u"LuminaMessageWidgetOffText"_q, u"В этом сообщении есть интерактивный виджет бота. Виджеты ботов выключены в настройках LuminaGram."_q },
		{ u"LuminaMessageWidgetOffButton"_q, u"Открыть настройки"_q },
		{ u"LuminaLinkSafetyInfo"_q, u"Спрашивать перед открытием ссылки, "
			u"которая скрывает настоящий адрес за текстом перед знаком «@», "
			u"записывает домен в punycode или ведёт через известный "
			u"сокращатель ссылок. В подтверждении показываются настоящий "
			u"домен назначения и полный адрес; адрес короткой ссылки можно "
			u"ещё и изменить перед открытием. Telegram Desktop и сам "
			u"предупреждает о похожих доменах, записанных буквами других "
			u"алфавитов. Все остальные проверки выполняются только на этом "
			u"устройстве.\nЧтобы показать, куда ведёт короткая ссылка, "
			u"подтверждение один раз обращается к этому сервису коротких "
			u"ссылок — к самому сайту назначения нет обращений, пока вы его "
			u"не откроете."_q },
		{ u"LuminaLinkSafetyTitle"_q, u"Открыть внешнюю ссылку?"_q },
		{ u"LuminaFileGuardTitle"_q, u"Открыть этот файл?"_q },
		{ u"LuminaFileGuardName"_q, u"Имя файла"_q },
		{ u"LuminaFileGuardOpen"_q, u"Всё равно открыть"_q },
		{ u"LuminaFileGuardWarnBidi"_q, u"В имени этого файла есть управляющий "
			u"символ направления текста — уловка, скрывающая настоящее "
			u"расширение: имя может заканчиваться совсем не так, как выглядит."_q },
		{ u"LuminaFileGuardWarnDouble"_q, u"Этот файл использует двойное "
			u"расширение, чтобы выглядеть как документ или медиафайл, но его "
			u"настоящее, последнее расширение делает его программой."_q },
		{ u"LuminaFileGuardWarnMismatch"_q, u"Расширение этого файла не "
			u"совпадает с заявленным типом. Это может быть программа, "
			u"замаскированная под фото, видео или документ."_q },
		{ u"LuminaFileGuardRow"_q, u"Предупреждать о замаскированных файлах"_q },
		{ u"LuminaFileGuardInfo"_q, u"Спрашивать перед открытием файла, имя "
			u"которого замаскировано, чтобы скрыть, чем он является на самом "
			u"деле. Так распознаются имена с управляющим символом направления "
			u"текста, скрывающим расширение, двойные расширения вроде "
			u"invoice.pdf.exe и файлы, у которых расширение и заявленный тип "
			u"расходятся по линии «программа / медиа». Проверяются только имя и "
			u"заявленный тип — ничего не сканируется, и ни один файл не "
			u"покидает это устройство. Telegram Desktop по-прежнему сам "
			u"предупреждает перед запуском исполняемого файла."_q },
		{ u"LuminaLinkSafetyDestination"_q, u"Настоящий адрес"_q },
		{ u"LuminaLinkSafetyWarnMismatch"_q, u"Эта ссылка скрывает "
			u"настоящий адрес за текстом перед знаком «@»."_q },
		{ u"LuminaLinkSafetyWarnPunycode"_q, u"В этом адресе "
			u"используются закодированные символы (punycode), способные "
			u"имитировать известный сайт."_q },
		{ u"LuminaLinkSafetyWarnShortener"_q, u"Это сокращатель ссылок — "
			u"настоящий адрес скрыт, пока вы не откроете его."_q },
		{ u"LuminaShortLinkIntro"_q, u"Это короткая ссылка:"_q },
		{ u"LuminaShortLinkResolving"_q, u"Получаем настоящий адрес…"_q },
		{ u"LuminaShortLinkResolved"_q, u"Настоящий адрес (переадресаций: {1})"_q },
		{ u"LuminaShortLinkUnresolved"_q, u"Настоящий адрес нельзя узнать до открытия"_q },
		{ u"LuminaShortLinkFailTimeout"_q, u"Сервис коротких ссылок не ответил вовремя."_q },
		{ u"LuminaShortLinkFailNetwork"_q, u"Не удалось связаться с сервисом коротких ссылок."_q },
		{ u"LuminaShortLinkFailStatus"_q, u"Сервис коротких ссылок ответил ошибкой {1}."_q },
		{ u"LuminaShortLinkFailNoTarget"_q, u"Сервис коротких ссылок не сообщил, куда ведёт ссылка."_q },
		{ u"LuminaShortLinkFailNotWeb"_q, u"Ссылка ведёт на адрес, который не является веб-страницей."_q },
		{ u"LuminaShortLinkFailInvalid"_q, u"Сервис коротких ссылок вернул недопустимый адрес."_q },
		{ u"LuminaShortLinkFailTooMany"_q, u"Ссылка проходит через слишком много коротких ссылок."_q },
		{ u"LuminaShortLinkEdit"_q, u"Адрес для открытия (его можно изменить):"_q },
		{ u"LuminaShortLinkOnlyWeb"_q, u"Здесь можно открыть только адреса http:// и https://."_q },
		{ u"LuminaShortLinkWarnMixed"_q, u"В этом адресе есть символы из другого "
			u"алфавита, чем в остальной его части, — так можно подделать "
			u"известный сайт."_q },
		{ u"LuminaShortLinkOpenAgain"_q, u"Нажмите «{1}» ещё раз, чтобы всё равно открыть этот адрес."_q },

		// Media: background pause and sticker saving.
		{ u"LuminaMediaTitle"_q, u"Медиа"_q },
		{ u"LuminaMediaAutoPauseBgVideo"_q,
			u"Ставить видео на паузу при сворачивании приложения"_q },
		{ u"LuminaMediaAutoPauseBgVideoInfo"_q, u"Автоматически ставить "
			u"воспроизводимое видео на паузу, когда вы покидаете "
			u"LuminaGram. Сворачивание просмотрщика тоже ставит его на "
			u"паузу. Видео, которое вы намеренно вынесли в отдельное "
			u"окно или в режим «картинка в картинке», продолжает играть, "
			u"и музыка с голосовыми сообщениями тоже продолжает играть, "
			u"пока вас нет."_q },
		{ u"LuminaSaveStickers"_q, u"Сохранять стикеры"_q },
		{ u"LuminaSaveStickersInfo"_q, u"Добавляет пункт «Сохранить "
			u"стикер» в контекстное меню панели стикеров. Стикеры "
			u"сохраняются туда же, куда и остальные загрузки, а для "
			u"собственного набора стикеров группы этот пункт скрывается, "
			u"если группа ограничивает сохранение."_q },
		{ u"LuminaSaveSticker"_q, u"Сохранить стикер"_q },
		{ u"LuminaStickerSavedTo"_q, u"Стикер сохранён в {1}"_q },

		// Recent stickers and saved GIFs. "Unlimited recent stickers" is an
		// experimental setting of Telegram Desktop and is never translated
		// there, so it has to stay English here for it to be findable.
		{ u"LuminaRecentLimitsRow"_q,
			u"Хранить больше недавних стикеров и GIF"_q },
		{ u"LuminaRecentLimitsInfo"_q, u"Не даёт этому устройству "
			u"выбрасывать недавние стикеры и сохранённые GIF раньше, чем "
			u"необходимо, с теми же пределами, что и у LuminaGram на "
			u"Android: до 200 недавних стикеров и 500 сохранённых GIF. "
			u"Сколько их на самом деле хранится в вашем аккаунте и "
			u"синхронизируется с другими вашими устройствами, "
			u"по-прежнему решают серверы Telegram, поэтому облачный "
			u"список от этого больше не станет — при следующей "
			u"синхронизации всё, чего сервер больше не хранит, исчезнет "
			u"и здесь, обычно за считаные секунды. Пока параметр "
			u"включён, Telegram Desktop перестаёт сам удалять "
			u"сохранённые GIF, поэтому его напоминание Premium о лимите "
			u"сохранённых GIF не появляется. В панели стикеров "
			u"по-прежнему видны только первые 20 недавних стикеров, если "
			u"вы дополнительно не включите «Unlimited recent stickers» в "
			u"разделе «Настройки › Продвинутые настройки › "
			u"Экспериментальные настройки»."_q },

		// The first-run card.
		{ u"LuminaOnboardingHeader"_q, u"О программе"_q },
		{ u"LuminaOnboardingRow"_q, u"Что добавляет LuminaGram"_q },
		{ u"LuminaOnboardingRowAbout"_q, u"Показывает приветственную "
			u"карточку, которая появляется при первом открытии настроек "
			u"LuminaGram. Она только рассказывает, что здесь есть, и "
			u"ничего не включает."_q },
		{ u"LuminaOnboardingTitle"_q, u"Добро пожаловать в LuminaGram"_q },
		{ u"LuminaOnboardingIntro"_q, u"LuminaGram добавляет собственные "
			u"инструменты поверх Telegram Desktop. Все параметры ниже "
			u"хранятся только на этом компьютере и никогда не "
			u"синхронизируются с Telegram."_q },
		{ u"LuminaOnboardingTranslateText"_q, u"Переводите входящие "
			u"сообщения через собственный сервис перевода и переводите "
			u"то, что печатаете, перед отправкой."_q },
		{ u"LuminaOnboardingDualName"_q, u"Оба языка сразу"_q },
		{ u"LuminaOnboardingDualText"_q, u"Оригинальный текст остаётся "
			u"на экране рядом с переводом — и для полученных сообщений, "
			u"и для отправленных."_q },
		{ u"LuminaOnboardingVaultName"_q, u"Сейф маскировки"_q },
		{ u"LuminaOnboardingVaultText"_q, u"Спрячьте LuminaGram за "
			u"калькулятором или заметками, которые открывают настоящее "
			u"приложение только по вашему секретному коду."_q },
		{ u"LuminaOnboardingSafetyName"_q, u"Проверки безопасности"_q },
		{ u"LuminaOnboardingSafetyText"_q, u"Предупреждает перед "
			u"открытием ссылки, адрес которой не тот, чем кажется, "
			u"замечает подменённый крипто-адрес при вставке и удаляет "
			u"геоданные из отправляемых фотографий."_q },
		{ u"LuminaOnboardingFooter"_q, u"Откройте нужный раздел на "
			u"странице настроек LuminaGram, чтобы всё это настроить. Эту "
			u"карточку можно открыть снова из раздела «Инструменты»."_q },
		{ u"LuminaOnboardingGotIt"_q, u"Понятно"_q },

		// The local profile card.
		{ u"LuminaProfileCardTitle"_q, u"Визитка"_q },
		{ u"LuminaProfileCardAbout"_q, u"Локальная визитка о вас — на "
			u"каких языках вы говорите, чем увлекаетесь, — которую можно "
			u"скопировать и вставить в чат. Она остаётся на этом "
			u"устройстве."_q },
		{ u"LuminaProfileCardEdit"_q, u"Моя визитка"_q },
		{ u"LuminaProfileCardHeader"_q, u"Моя визитка"_q },
		{ u"LuminaProfileCardInfo"_q, u"Эта визитка хранится только на "
			u"этом устройстве и никогда не отправляется в Telegram. Она "
			u"не меняет ваш профиль Telegram."_q },
		{ u"LuminaProfileCardNotSet"_q, u"Не задано"_q },
		{ u"LuminaProfileCardTagline"_q, u"Слоган"_q },
		{ u"LuminaProfileCardTaglineHint"_q, u"Короткая фраза о себе"_q },
		{ u"LuminaProfileCardBio"_q, u"О себе"_q },
		{ u"LuminaProfileCardBioHint"_q, u"Несколько слов о себе"_q },
		{ u"LuminaProfileCardLanguages"_q, u"Языки, на которых я говорю"_q },
		{ u"LuminaProfileCardLanguagesHint"_q,
			u"например: Русский, English, Español"_q },
		{ u"LuminaProfileCardInterests"_q, u"Интересы / теги"_q },
		{ u"LuminaProfileCardInterestsHint"_q,
			u"например: музыка, походы, программирование"_q },
		{ u"LuminaProfileCardCopy"_q, u"Скопировать в буфер обмена"_q },
		{ u"LuminaProfileCardCopyInfo"_q, u"Создаёт текстовую сводку "
			u"вашей визитки. Вставьте её в любой чат, когда захотите "
			u"поделиться."_q },
		{ u"LuminaProfileCardCopied"_q, u"Визитка скопирована"_q },
		{ u"LuminaProfileCardEmptyShare"_q, u"Сначала заполните визитку"_q },

		// Extra rows on profile pages.
		{ u"LuminaProfileInfoHeader"_q, u"Профиль"_q },
		{ u"LuminaProfileInfoInfo"_q, u"Дополнительные строки на "
			u"страницах профилей, все вычисляются на этом устройстве — у "
			u"Telegram ничего не запрашивается. Для некоторых аккаунтов "
			u"дату регистрации сообщает сам Telegram; для остальных она "
			u"оценивается по номеру аккаунта и показывается со знаком "
			u"«~». Дата-центр — это тот, где хранится фотография "
			u"профиля. Дата создания — это когда была создана группа или "
			u"канал."_q },
		{ u"LuminaProfileShowRegistrationDate"_q,
			u"Показывать дату регистрации"_q },
		{ u"LuminaProfileRegistrationDate"_q, u"Дата регистрации"_q },
		{ u"LuminaProfileRegistrationApprox"_q, u"~ {1}"_q },
		{ u"LuminaProfileShowDcId"_q, u"Показывать дата-центр"_q },
		{ u"LuminaProfileDcId"_q, u"Дата-центр"_q },
		{ u"LuminaProfileUserId"_q, u"ID пользователя"_q },
		{ u"LuminaProfileChatId"_q, u"ID группы/канала"_q },
		{ u"LuminaProfileDcIdValue"_q, u"DC{1}"_q },
		{ u"LuminaProfileNameWarning"_q, u"Возможная подмена личности"_q },
		{ u"LuminaProfileNameWarningLabel"_q, u"В имени есть похожие символы"_q },
		{ u"LuminaProfileShowChatDate"_q, u"Показывать дату создания"_q },
		{ u"LuminaProfileChatCreated"_q, u"Создан"_q },
		{ u"LuminaProfileGroupSettings"_q, u"Настройки группы"_q },
		{ u"LuminaProfileRecentActions"_q, u"Недавние действия"_q },

		// Reply templates.
		{ u"LuminaReplyTemplatesTitle"_q, u"Шаблоны ответов"_q },
		{ u"LuminaReplyTemplatesAbout"_q, u"Короткие фрагменты текста, "
			u"которые хранятся на этом устройстве и вставляются в поле "
			u"сообщения. Нажмите правой кнопкой на кнопку эмодзи в чате, "
			u"чтобы выбрать шаблон. Шаблоны никогда не отправляются в "
			u"Telegram."_q },
		{ u"LuminaReplyTemplatesShow"_q, u"Предлагать шаблоны в чатах"_q },
		{ u"LuminaReplyTemplatesManage"_q, u"Управление шаблонами…"_q },
		{ u"LuminaReplyTemplatesList"_q, u"Шаблоны"_q },
		{ u"LuminaReplyTemplatesInfo"_q, u"Нажмите правой кнопкой на "
			u"кнопку эмодзи в чате, чтобы вставить шаблон. Нажмите "
			u"правой кнопкой на шаблон здесь, чтобы переместить его "
			u"вверх или вниз; откройте шаблон, чтобы изменить или "
			u"удалить его."_q },
		{ u"LuminaReplyTemplatesNone"_q, u"Нет"_q },
		{ u"LuminaReplyTemplatesEmpty"_q, u"Шаблонов пока нет. Добавьте "
			u"шаблон, затем нажмите правой кнопкой на кнопку эмодзи в "
			u"чате, чтобы вставить его."_q },
		{ u"LuminaReplyTemplatesFull"_q,
			u"Список заполнен — удалите шаблон, чтобы добавить новый."_q },
		{ u"LuminaReplyTemplatesAdd"_q, u"Добавить шаблон"_q },
		{ u"LuminaReplyTemplatesEdit"_q, u"Изменить шаблон"_q },
		{ u"LuminaReplyTemplatesPlaceholder"_q, u"Текст шаблона"_q },
		{ u"LuminaReplyTemplatesMoveUp"_q, u"Переместить вверх"_q },
		{ u"LuminaReplyTemplatesMoveDown"_q, u"Переместить вниз"_q },

		// Panic wipe. The "\n" pairs are spelled exactly as the English
		// table spells them, so both languages lay the text out the same.
		{ u"LuminaSecurityPanicHeader"_q, u"Экстренная очистка"_q },
		{ u"LuminaSecurityPanicWipe"_q, u"Экстренная очистка (Kaboom)"_q },
		{ u"LuminaSecurityPanicWipeAbout"_q, u"Выходит из всех аккаунтов "
			u"на этом устройстве и стирает локальную базу сообщений, "
			u"черновики и кэш медиафайлов вместе с собственными "
			u"настройками LuminaGram, закладками, сохранёнными "
			u"переводами и ключами API. Ваши аккаунты и ваши сообщения "
			u"остаются на серверах Telegram. Уже загруженные файлы "
			u"остаются на месте. Это действие нельзя отменить."_q },
		{ u"LuminaSecurityPanicConfirmTitle"_q, u"Экстренная очистка?"_q },
		{ u"LuminaSecurityPanicConfirmText"_q, u"Все аккаунты на этом "
			u"устройстве будут выведены из системы. Локальная база "
			u"сообщений, черновики и кэш медиафайлов будут стёрты вместе "
			u"с собственными настройками LuminaGram, закладками, "
			u"сохранёнными переводами и ключами API.\n\nВаши аккаунты "
			u"не удаляются. Они остаются на серверах Telegram, как и "
			u"ваши сообщения, — вы сможете войти снова откуда "
			u"угодно.\n\nУже загруженные файлы НЕ удаляются. "
			u"LuminaGram не трогает вашу папку загрузок, потому что "
			u"обычно это ваша системная папка «Загрузки», в которой лежат "
			u"посторонние файлы. Всё важное оттуда перенесите или "
			u"удалите сами.\n\nЭто действие нельзя отменить."_q },
		{ u"LuminaSecurityPanicConfirmAck"_q,
			u"Я понимаю, что это нельзя отменить"_q },
		{ u"LuminaSecurityPanicConfirmButton"_q, u"Стереть сейчас"_q },

		// Undo send. The one "{1}" is the length of the window in seconds,
		// so it is followed by the invariant "сек." rather than a form that
		// would only agree with one number.
		{ u"LuminaUndoSendTitle"_q, u"Отмена отправки"_q },
		{ u"LuminaUndoSendWindow"_q, u"Окно отмены отправки"_q },
		{ u"LuminaUndoSendWindowInfo"_q, u"Задерживает обычное текстовое "
			u"сообщение на {1} сек. за кнопкой «Отмена», прежде чем оно "
			u"уйдёт. Ваш текст всё это время остаётся в поле ввода, и "
			u"поле очищается только когда сообщение действительно "
			u"отправлено, поэтому «Отмена» просто оставляет текст на "
			u"месте — ничего не убирается и не возвращается обратно. "
			u"Повторная отправка, переход в другой чат или выход из "
			u"приложения отправляют задержанное сообщение сразу. Медиа, "
			u"голосовые, изменённые, пересланные и отложенные сообщения "
			u"никогда не задерживаются, как и сообщения из темы форума "
			u"или ветки комментариев."_q },
		{ u"LuminaUndoSendBulletin"_q, u"Отправка сообщения…"_q },
		{ u"LuminaUndoSendUndo"_q, u"Отмена"_q },
		// clipboard guard + scam watch
		{ u"LuminaPrivacyCryptoClipboardGuard"_q, u"Защита при вставке "
			u"крипто-адреса"_q },
		{ u"LuminaPrivacyCryptoClipboardGuardInfo"_q, u"Спрашивать перед "
			u"вставкой в сообщение текста, похожего на адрес криптокошелька. "
			u"Вредоносные программы, перехватывающие буфер обмена, могут "
			u"незаметно подменить скопированный адрес на адрес мошенника, а "
			u"вставка — последний момент, когда это можно заметить. Проверка "
			u"выполняется на этом устройстве, и никуда ничего не "
			u"отправляется."_q },
		{ u"LuminaPrivacyScamKeywordWarning"_q, u"Предупреждение о "
			u"мошенничестве"_q },
		{ u"LuminaPrivacyScamKeywordWarningInfo"_q, u"Когда в сообщении от "
			u"человека не из ваших контактов упоминаются типичные уловки "
			u"мошенников — переводы денег, подарочные карты, «инвестиции» в "
			u"криптовалюту, плата за верификацию или просьба прислать код — "
			u"показывается однократное напоминание быть осторожнее. Сообщение "
			u"никогда не блокируется и не изменяется. Проверка выполняется "
			u"офлайн на вашем устройстве."_q },
		// otp guard
		{ u"LuminaOtpGuardTitle"_q, u"Предупреждение"_q },
		{ u"LuminaOtpGuardMessage"_q, u"Вы собираетесь отправить свой код входа в Telegram другому человеку. Тот, кто его получит, сможет войти в ваш аккаунт и прочитать все ваши сообщения. Telegram никогда не просит этот код."_q },
		{ u"LuminaOtpGuardCancel"_q, u"Не отправлять"_q },
		{ u"LuminaOtpGuardSendAnyway"_q, u"Понимаю риск, всё равно отправить"_q },
		{ u"LuminaOtpGuard"_q, u"Защита кода входа"_q },
		{ u"LuminaOtpGuardInfo"_q, u"Предупреждать перед отправкой сообщения с кодом входа, если Telegram только что прислал вам код. Проверка выполняется полностью на вашем устройстве: ничего не загружается, сообщение не изменяется."_q },
		{ u"LuminaPrivacyHomoglyphWarning"_q, u"Предупреждение о поддельных "
			u"именах"_q },
		{ u"LuminaPrivacyHomoglyphWarningInfo"_q, u"Предупреждать, когда в имени "
			u"смешаны похожие буквы из разных алфавитов — кириллическая «а» "
			u"внутри латинского слова, полноширинные буквы или 0 вместо O, — "
			u"так самозванцы маскируют знакомое имя. Ничего не блокируется; "
			u"проверка выполняется на вашем устройстве, и имена никуда не "
			u"отправляются."_q },
		// link preview + voice confirm
		{ u"LuminaPrivacyDisableLinkPreview"_q, u"Отключать предпросмотр "
			u"ссылок по умолчанию"_q },
		{ u"LuminaLinkPreviewInfo"_q, u"Сообщения, которые вы пишете с нуля, "
			u"отправляются без предпросмотра ссылок, и поле ввода не просит "
			u"Telegram открыть вставленную ссылку, пока вы печатаете. Уже "
			u"прикреплённый предпросмотр и сообщение, которое вы редактируете, "
			u"остаются как есть. Чтобы всё же прикрепить предпросмотр к одному "
			u"сообщению, назначьте клавишу для «Переключить предпросмотр "
			u"ссылки» в разделе Настройки > Сочетания клавиш и нажмите её при "
			u"наборе."_q },
		{ u"LuminaLinkPreviewHeader"_q, u"Предпросмотр ссылок"_q },
		{ u"LuminaVoiceConfirmTitle"_q, u"Голосовые и видеосообщения"_q },
		{ u"LuminaVoiceConfirmRow"_q, u"Подтверждать перед отправкой"_q },
		{ u"LuminaVoiceConfirmInfo"_q, u"Спрашивать перед отправкой "
			u"записанного голосового или круглого видеосообщения. Отказ от "
			u"этого вопроса удаляет запись — кроме предпрослушивания, где "
			u"запись остаётся на месте. О запланированной отправке вопрос не "
			u"задаётся."_q },
		// exif strip + text replace
		{ u"LuminaExifStripRow"_q, u"Удалять геопозицию из фото перед "
			u"отправкой"_q },
		{ u"LuminaExifStripInfo"_q, u"Стирает координаты GPS, которые камера "
			u"записала внутрь JPEG-фото, ещё до загрузки — и когда вы "
			u"отправляете фото обычным сжатым способом, и когда отправляете "
			u"его файлом. Уходят только теги местоположения: теги ориентации, "
			u"камеры и даты остаются ровно такими, какими были, поэтому "
			u"отправленное файлом фото по-прежнему стоит правильной стороной "
			u"вверх. Ваша собственная копия файла на диске никогда не "
			u"изменяется. Это не касается видео, местоположения, записанного "
			u"в фото через XMP или в собственных заметках производителя "
			u"камеры, а также второй копии снимка, которую некоторые телефоны "
			u"прячут в том же файле."_q },
		{ u"LuminaReplacerTitle"_q, u"Замена текста"_q },
		{ u"LuminaReplacerHeader"_q, u"Правила"_q },
		{ u"LuminaReplacerAdd"_q, u"Добавить правило"_q },
		{ u"LuminaReplacerEdit"_q, u"Изменить правило"_q },
		{ u"LuminaReplacerFrom"_q, u"Заменить"_q },
		{ u"LuminaReplacerTo"_q, u"На"_q },
		{ u"LuminaReplacerEnable"_q, u"Заменять текст в отправляемых "
			u"сообщениях"_q },
		{ u"LuminaReplacerNone"_q, u"Нет"_q },
		{ u"LuminaReplacerNothing"_q, u"(ничего)"_q },
		{ u"LuminaReplacerEmpty"_q, u"Правил пока нет. Добавьте одно, чтобы "
			u"начать заменять текст в отправляемых сообщениях."_q },
		{ u"LuminaReplacerFull"_q, u"Правила применяются по порядку, сверху "
			u"вниз. Список заполнен — удалите правило, чтобы добавить "
			u"другое."_q },
		{ u"LuminaReplacerListInfo"_q, u"Правила применяются по порядку, "
			u"сверху вниз, и каждое работает с тем, что получилось после "
			u"предыдущего."_q },
		{ u"LuminaReplacerAbout"_q, u"Подставляет вместо сокращения ту фразу, "
			u"которую вы имели в виду, в каждом отправляемом сообщении: «brb» "
			u"становится «be right back». Регистр учитывается, и совпадение "
			u"ищется только по целым словам. Сообщение с любым "
			u"форматированием уходит ровно так, как набрано, а ссылки, "
			u"упоминания, хештеги и команды ботов никогда не переписываются. "
			u"Правила остаются на этом устройстве и никогда не отправляются в "
			u"Telegram."_q },
		// vault + fake crash
		{ u"LuminaVaultHeader"_q, u"Сейф маскировки"_q },
		{ u"LuminaVaultEnable"_q, u"Включить сейф"_q },
		{ u"LuminaVaultInfo"_q, u"Всё здесь остаётся только на этом устройстве. Сейф "
			u"прячет LuminaGram за безобидным на вид приложением, и "
			u"вернуть вас в настоящее может только секретный код."_q },
		{ u"LuminaVaultMode"_q, u"Режим сейфа"_q },
		{ u"LuminaVaultModePasswordDoor"_q, u"Дверь с паролем"_q },
		{ u"LuminaVaultModeDecoyApp"_q, u"Приложение-обманка"_q },
		{ u"LuminaVaultModePasswordDoorInfo"_q, u"При запуске LuminaGram спрашивает "
			u"пароль. Секретный код открывает настоящее приложение; "
			u"любой другой открывает обманку и никогда не сообщает, что "
			u"он был неверным."_q },
		{ u"LuminaVaultModeDecoyAppInfo"_q, u"При запуске LuminaGram сразу открывается "
			u"обманка. Введите в ней секретный код, чтобы попасть в "
			u"настоящее приложение."_q },
		{ u"LuminaVaultSkin"_q, u"Вид приложения-обманки"_q },
		{ u"LuminaVaultSkinNotepad"_q, u"Заметки"_q },
		{ u"LuminaVaultSkinCalculator"_q, u"Калькулятор"_q },
		{ u"LuminaVaultSkinHintCalculator"_q, u"Чтобы разблокировать из калькулятора, "
			u"наберите секретный код и нажмите клавишу равенства."_q },
		{ u"LuminaVaultSkinHintNotepad"_q, u"Чтобы разблокировать из заметок, сделайте "
			u"секретный код всем текстом заметки, а затем дважды "
			u"щёлкните заголовок окна «Заметки»."_q },
		{ u"LuminaVaultSecretCode"_q, u"Секретный код"_q },
		{ u"LuminaVaultSecretCodeDialogTitle"_q, u"Секретный код"_q },
		{ u"LuminaDisguiseDecoyCodeSet"_q, u"Задан"_q },
		{ u"LuminaDisguiseDecoyCodeNotSet"_q, u"Не задан"_q },
		{ u"LuminaVaultNoCodeInfo"_q, u"Сейф не работает, пока вы не зададите секретный "
			u"код."_q },
		{ u"LuminaVaultCalculatorCodeInfo"_q, u"Этот код нельзя набрать на клавиатуре "
			u"калькулятора, поэтому вместо неё показывается "
			u"обманка-заметки. Если вам нужен калькулятор, используйте "
			u"только цифры, точку и + - * /."_q },
		{ u"LuminaVaultDisclaimer"_q, u"Это спасает от взгляда через плечо, но не от "
			u"осведомлённой проверки: в диспетчере задач программа "
			u"по-прежнему называется LuminaGram, и любой, кто может "
			u"прочитать файлы этого устройства, может добраться до "
			u"вашего аккаунта. Сейф появляется при следующем запуске "
			u"LuminaGram, а закрытие обманки завершает LuminaGram. Если "
			u"вы забудете код, удалите tdata/luminagram.json и "
			u"tdata/luminagram_private.json из папки данных LuminaGram: "
			u"сейф тогда сам выключится, и LuminaGram запустится обычным "
			u"образом."_q },
		{ u"LuminaSecurityFakeCrashHeader"_q, u"Код принуждения"_q },
		{ u"LuminaSecurityFakeCrashEnable"_q, u"Включить код принуждения"_q },
		{ u"LuminaSecurityFakeCrashCode"_q, u"Код принуждения"_q },
		{ u"LuminaSecurityFakeCrashCodeDialogTitle"_q, u"Код принуждения"_q },
		{ u"LuminaSecurityFakeCrashCodeHint"_q, u"Код"_q },
		{ u"LuminaSecurityFakeCrashCodeSet"_q, u"Задан"_q },
		{ u"LuminaSecurityFakeCrashCodeNotSet"_q, u"Не задан"_q },
		{ u"LuminaSecurityFakeCrashCodeSameAsPasscode"_q, u"Этот код не может совпадать с "
			u"вашим код-паролем."_q },
		{ u"LuminaSecurityFakeCrashCodeSameAsVault"_q, u"Этот код не может совпадать с секретным кодом сейфа маскировки."_q },
		{ u"LuminaVaultCodeSameAsDuress"_q, u"Секретный код не может совпадать с кодом принуждения."_q },
		{ u"LuminaPasscodeSameAsDuress"_q, u"Код-пароль не может совпадать с кодом принуждения."_q },
		{ u"LuminaSecurityFakeCrashInfo"_q, u"Второй код, который хранится только на этом устройстве и никуда не отправляется. Введённый на экране блокировки, он никогда не разблокирует LuminaGram, а делает то, что вы выберете ниже. Варианты с выходом из аккаунта работают и там, где сейф маскировки принимает свой секретный код, — приманка просто продолжает работать. Срабатывает только этот код: обычный неверный код-пароль ничего не запускает."_q },
		{ u"LuminaSecurityFakeCrashBiometricInfo"_q, u"Пока это включено и код задан, "
			u"разблокировка с помощью Touch ID, Windows Hello или пароля "
			u"системы отключена: отпечаток открывает приложение, вообще "
			u"не спрашивая код-пароль, и потому прошёл бы мимо этого "
			u"кода. Если убрать код или выключить это, они снова "
			u"заработают."_q },
		{ u"LuminaSecurityFakeCrashNoCodeInfo"_q, u"Код ещё не задан, поэтому на экране "
			u"блокировки ничего не произойдёт."_q },
		{ u"LuminaSecurityFakeCrashNoPasscodeInfo"_q, u"В LuminaGram не задан код-пароль, "
			u"поэтому экран блокировки не появляется и этот код никогда "
			u"не запрашивается. Сначала включите код-пароль в разделе "
			u"«Конфиденциальность»."_q },
		{ u"LuminaSecurityFakeCrashCodeClashInfo"_q, u"Теперь этот код совпадает с вашим код-паролем. На экране блокировки код-пароль всегда важнее, поэтому там этот код ничего не делает, — но в сейфе маскировки ввод вашего код-пароля его запустит. Выберите другой код."_q },
		{ u"LuminaSecurityFakeCrashVaultClashInfo"_q, u"Этот код сейчас совпадает с секретным кодом сейфа маскировки, поэтому на экране маскировки он открывает LuminaGram. Выберите другой код."_q },
		{ u"LuminaFakeCrashModeHeader"_q, u"После ввода этого кода"_q },
		{ u"LuminaFakeCrashModeExit"_q, u"Выйти из приложения"_q },
		{ u"LuminaDuressModeLogoutCurrent"_q, u"Выйти из текущего аккаунта"_q },
		{ u"LuminaDuressModeLogoutAll"_q, u"Выйти из всех аккаунтов"_q },
		{ u"LuminaFakeCrashModeExitInfo"_q, u"Выйти из приложения: на экране блокировки окно сразу исчезает, выхода из аккаунтов нет. В сейфе маскировки этот вариант ничего не делает — там код считается неверным."_q },
		{ u"LuminaDuressLogoutCurrentWarning"_q, u"При срабатывании выход выполняется только из текущего аккаунта. Сначала убедитесь, что в этот аккаунт выполнен вход и на другом устройстве, чтобы получить код для входа."_q },
		{ u"LuminaDuressLogoutAllWarning"_q, u"При срабатывании выход выполняется из всех аккаунтов на этом устройстве. Убедитесь, что номер телефона каждого аккаунта может получать коды по SMS, иначе в такой аккаунт больше не удастся войти."_q },
		{ u"LuminaDuressLocalDataWarning"_q, u"Секретные чаты на этом устройстве теряются навсегда — вместе с черновиками, кэшем и локальными настройками, которые это устройство хранит для аккаунта."_q },
		{ u"LuminaDuressDeferredInfo"_q, u"На экране блокировки LuminaGram сразу скрывается, выходит из аккаунта и закрывается через несколько секунд. В сейфе маскировки приманка продолжает работать, как при неверном коде; когда её закрывают, LuminaGram выходит из аккаунта в фоне, ничего не показывая, и завершает работу (если вместо этого ввести в приманку настоящий код, выход выполнится до того, как будет показан какой-либо аккаунт). Пока код-пароль держит аккаунты зашифрованными (на экране блокировки, который LuminaGram показывает при запуске, и при закрытии приманки), вариант «Выйти из всех аккаунтов» вместо этого стирает все данные LuminaGram на этом устройстве — как собственная кнопка «Выйти» на экране блокировки, а вариант «Выйти из текущего аккаунта» сразу закрывает приложение, и выход ждёт, пока ваш настоящий код-пароль в следующий раз откроет аккаунты, и выполняется до того, как что-либо будет показано."_q },
		{ u"LuminaDuressConfirmButton"_q, u"Включить"_q },
		{ u"LuminaDuressNeedsPasscodeTitle"_q, u"Сначала задайте код-пароль"_q },
		{ u"LuminaDuressNeedsPasscodeText"_q, u"Код принуждения срабатывает, когда его вводят на экране блокировки LuminaGram. Код-пароль не задан, поэтому экран блокировки не появляется и ввод кода принуждения сейчас ничего не делает."_q },
		{ u"LuminaDuressNeedsPasscodeVaultOnlyText"_q, u"Код-пароль не задан, поэтому экран блокировки не появляется: сейчас код принуждения работает только в сейфе маскировки — там, где он принимает свой секретный код. Задайте код-пароль, чтобы использовать его и на экране блокировки."_q },
		{ u"LuminaDuressNeedsPasscodeAfterLogoutNote"_q, u"Обратите внимание: когда на этом устройстве выходит последний аккаунт (в том числе по коду принуждения), код-пароль автоматически удаляется. После повторного входа задайте его снова."_q },
		{ u"LuminaDuressSetPasscodeButton"_q, u"Задать код-пароль"_q },
		{ u"LuminaDuressNotNowButton"_q, u"Не сейчас"_q },
		// login guard (D-32)
		{ u"LuminaSessionGuardHeader"_q, u"Защита входа"_q },
		{ u"LuminaSessionGuard"_q, u"Оповещения о новых входах"_q },
		{ u"LuminaSessionGuardInfo"_q, u"Проверяет список подключённых устройств при запуске приложения и предупреждает о любом сеансе, который вы не подтверждали. Сканируя QR-код для входа, вы отдаёте другому человеку активный сеанс, из которого видна вся ваша переписка. Проверка выполняется не чаще раза в 30 минут через официальный API Telegram, данные не покидают устройство."_q },
		{ u"LuminaSessionGuardCheckNow"_q, u"Проверить устройства сейчас"_q },
		{ u"LuminaSessionGuardNoNew"_q, u"Новых входов нет. Все подключённые устройства вы уже подтвердили."_q },
		{ u"LuminaSessionGuardCheckFailed"_q, u"Не удалось проверить подключённые устройства. Проверьте соединение и повторите попытку."_q },
		{ u"LuminaSessionGuardChecking"_q, u"Проверка…"_q },
		{ u"LuminaSessionGuardBusy"_q, u"Проверка уже выполняется, результат появится через мгновение."_q },
		{ u"LuminaSessionAlertTitle"_q, u"Обнаружен новый вход"_q },
		{ u"LuminaSessionAlertIntro"_q, u"В ваш аккаунт вошло устройство, которое вы не подтверждали. Если это были не вы, оно прямо сейчас видит всю вашу переписку."_q },
		{ u"LuminaSessionAlertDevice"_q, u"Устройство"_q },
		{ u"LuminaSessionAlertApp"_q, u"Приложение"_q },
		{ u"LuminaSessionAlertIp"_q, u"IP-адрес"_q },
		{ u"LuminaSessionAlertLocation"_q, u"Местоположение"_q },
		{ u"LuminaSessionAlertTime"_q, u"Время входа"_q },
		{ u"LuminaSessionAlertNotMe"_q, u"Это не я — завершить сеанс"_q },
		{ u"LuminaSessionAlertItsMe"_q, u"Это я"_q },
		{ u"LuminaSessionTerminated"_q, u"Сеанс завершён"_q },
		{ u"LuminaSessionTerminateFailed"_q, u"Не удалось завершить этот сеанс. Откройте «Настройки → Устройства» и удалите его там."_q },
		{ u"LuminaSession2FAMessage"_q, u"Это устройство отключено. Включите двухэтапную аутентификацию, чтобы войти было нельзя по одному коду."_q },
		{ u"LuminaSession2FAButton"_q, u"Настроить сейчас"_q },
		{ u"LuminaSessionLater"_q, u"Позже"_q },
		{ u"LuminaSessionQrConfirmTitle"_q, u"Авторизовать новое устройство?"_q },
		{ u"LuminaSessionQrConfirmMessage"_q, u"Вы собираетесь разрешить новому устройству войти в ваш аккаунт. Если вы не сидите за этим компьютером сами, тот, кто им управляет, сможет прочитать все ваши сообщения. Никогда не сканируйте QR-код для входа, который вам кто-то прислал."_q },
		{ u"LuminaSessionQrConfirmContinue"_q, u"Я за этим устройством — продолжить"_q },

		// Stories, fully off.
		{ u"LuminaStoriesHeader"_q, u"Истории"_q },
		{ u"LuminaStoriesFullyOff"_q, u"Полностью отключить истории"_q },
		{ u"LuminaStoriesFullyOffInfo"_q, u"Убирает истории из "
			u"всего приложения: строку над списком "
			u"чатов и строку в архиве, цветные кольца "
			u"вокруг аватарок, блок историй и вкладку "
			u"«Истории» в профилях, а также уведомления "
			u"об историях. На серверах Telegram ничего не "
			u"меняется — ваши и чужие истории остаются на "
			u"месте, просто больше не показываются здесь."_q },
		{ u"LuminaStoriesHidePostEntry"_q, u"Также скрыть кнопку публикации"_q },
		{ u"LuminaStoriesHidePostEntryInfo"_q, u"Скрывает кнопку камеры "
			u"для публикации своей истории в списке чатов "
			u"и в профилях."_q },

		// Voice to text (F-32), keys shared with Android's
		// LuminaLocale / LuminaVoiceToTextActivity.
		{ u"LuminaVoiceToTextTitle"_q, u"Голос в текст"_q },
		{ u"LuminaSttEnable"_q, u"Включить голос в текст"_q },
		{ u"LuminaSttEngine"_q, u"Движок"_q },
		{ u"LuminaSttEngineWhisper"_q, u"OpenAI Whisper (свой ключ)"_q },
		{ u"LuminaSttEngineGoogle"_q, u"Google (свой ключ)"_q },
		{ u"LuminaSttEngineApple"_q, u"Apple (на устройстве, бесплатно)"_q },
		{ u"LuminaSttEngineWhisperCpp"_q, u"Whisper (офлайн, на устройстве)"_q },
		{ u"LuminaSttOfflineModel"_q, u"Офлайн-модель"_q },
		{ u"LuminaSttModelAbsent"_q, u"Не загружена"_q },
		{ u"LuminaSttModelDownloading"_q, u"Загрузка {1}%"_q },
		{ u"LuminaSttModelReady"_q, u"Готова"_q },
		{ u"LuminaSttModelDelete"_q, u"Удалить"_q },
		{ u"LuminaSttModelDeleteConfirm"_q, u"Удалить загруженную офлайн-модель? "
			u"Позже её можно загрузить снова."_q },
		{ u"LuminaSttModelDownloadingStart"_q, u"Загрузка офлайн-модели…"_q },
		{ u"LuminaSttOfflineInfo"_q, u"Офлайн-распознавание работает полностью "
			u"на этом устройстве. При первом использовании один раз загружается "
			u"языковая модель (около 57 МБ); после этого звук никогда не "
			u"покидает ваш компьютер."_q },
		{ u"LuminaSttKey"_q, u"Ключ API"_q },
		{ u"LuminaSttBaseUrl"_q, u"Базовый URL"_q },
		{ u"LuminaSttModel"_q, u"Модель"_q },
		{ u"LuminaSttProbeModels"_q, u"Найти модели"_q },
		{ u"LuminaSttProbeNoKey"_q, u"Сначала укажите ключ API, затем найдите "
			u"модели."_q },
		{ u"LuminaSttProbeFailed"_q, u"Не удалось получить список моделей. "
			u"Проверьте базовый URL и ключ API и попробуйте снова."_q },
		{ u"LuminaSttProbeEmpty"_q, u"Сервер не вернул ни одной модели."_q },
		{ u"LuminaSttNotReady"_q, u"Распознавание речи включено, но у выбранного ниже движка ещё нет ключа API, поэтому оно не работает. Сохраните ключ в разделе «Движок» или выключите этот переключатель."_q },
		{ u"LuminaSttSetupTitle"_q, u"Завершите настройку"_q },
		{ u"LuminaSttSetupInfo"_q, u"Функция «Голос в текст» включена, но "
			u"выбранный ниже движок ещё не готов: облачному движку нужен ключ "
			u"API, а офлайн-движку — однократно загруженная модель "
			u"(«Офлайн-модель», ниже). Первое нажатие «В текст» тоже предложит "
			u"эту загрузку."_q },
		{ u"LuminaSttInfoDesktop"_q, u"Движок по умолчанию расшифровывает речь на этом устройстве: офлайн-Whisper в Windows и Linux (после однократной загрузки модели) и распознавание речи Apple в macOS, которое остаётся на Mac, если система поддерживает распознавание на устройстве. Голосовое сообщение отправляется только облачному движку, выбранному ниже (OpenAI Whisper или Google), с вашим собственным ключом API и в рамках вашей квоты; LuminaGram ключей не предоставляет."_q },
		{ u"LuminaSttVoskUnsupported"_q, u"Офлайн-движок (Vosk) пока не поддерживается в десктопной "
			u"версии: ему нужна нативная библиотека и голосовая модель, "
			u"собранные отдельно для Windows, macOS и Linux. До тех пор "
			u"расшифровка здесь только облачная."_q },
		{ u"LuminaExplainMenuItem"_q, u"Объяснить"_q },
		{ u"LuminaExplainTitle"_q, u"Объяснить сообщение"_q },
		{ u"LuminaExplainWorking"_q, u"Объясняем…"_q },
		{ u"LuminaExplainError"_q, u"Не удалось объяснить сообщение. Проверьте "
			u"ключ LLM и подключение и попробуйте снова."_q },
		{ u"LuminaExplainNoKey"_q, u"Ключ API для LLM не задан. Добавьте его в "
			u"Настройках, LuminaGram, Перевод, и попробуйте снова."_q },
		{ u"LuminaExplainEnable"_q, u"Пункт меню «Объяснить сообщение»"_q },
		{ u"LuminaSttUiMenuItem"_q, u"В текст"_q },
		{ u"LuminaSttUiModelMissing"_q, u"Офлайн-модель распознавания речи ещё не загружена. Загрузите её в Настройках, LuminaGram, Голос в текст."_q },
		{ u"LuminaSttModelNeededTitle"_q, u"Офлайн-модель речи"_q },
		{ u"LuminaSttModelNeededText"_q, u"Сначала нужно загрузить офлайн-модель распознавания речи (около 57 МБ). Голосовое сообщение будет расшифровано автоматически, как только загрузка завершится."_q },
		{ u"LuminaSttModelDownloadAction"_q, u"Загрузить"_q },
		{ u"LuminaSttModelDownloadingProgress"_q, u"Загрузка офлайн-модели речи… {1}%"_q },
		{ u"LuminaSttModelCancelDownload"_q, u"Отменить загрузку"_q },
		{ u"LuminaSttModelCancelConfirm"_q, u"Остановить загрузку офлайн-модели речи?"_q },
		{ u"LuminaSttModelRetry"_q, u"Повторить"_q },
		{ u"LuminaSttModelFailed"_q, u"Ошибка загрузки"_q },
		{ u"LuminaSttModelFailedNetwork"_q, u"Не удалось загрузить офлайн-модель речи. Проверьте подключение и попробуйте ещё раз."_q },
		{ u"LuminaSttModelFailedTimeout"_q, u"Загрузка офлайн-модели речи перестала отвечать и была отменена. Проверьте подключение и попробуйте ещё раз."_q },
		{ u"LuminaSttModelFailedStorage"_q, u"Не удалось сохранить офлайн-модель речи. Убедитесь, что на диске достаточно места, и попробуйте ещё раз."_q },
		{ u"LuminaSttModelFailedCorrupt"_q, u"Загруженная офлайн-модель речи повреждена и удалена. Попробуйте ещё раз."_q },
		{ u"LuminaSttUiPickTitle"_q, u"Голос в текст"_q },
		{ u"LuminaSttUiFetching"_q, u"Загрузка голосового сообщения…"_q },
		{ u"LuminaSttUiTranscribing"_q, u"Распознавание…"_q },
		{ u"LuminaSttUiTranslation"_q, u"Перевод"_q },
		{ u"LuminaSttUiError"_q, u"Не удалось распознать"_q },
		{ u"LuminaSttUiNoText"_q, u"Речь не распознана"_q },
		{ u"LuminaSttUiNoKey"_q, u"Ключ API не задан. Добавьте его в Настройках, LuminaGram, "
			u"Голос в текст."_q },
		{ u"LuminaSttUiTooLarge"_q, u"Это голосовое сообщение слишком большое для выбранного "
			u"движка."_q },
		{ u"LuminaSttUiRoundUnsupported"_q, u"Google Speech не читает видеосообщения. Для круглых видео "
			u"выберите Whisper."_q },
		{ u"LuminaSttAutoTranslate"_q, u"Переводить после расшифровки"_q },
		{ u"LuminaSttAutoTranslateInfo"_q, u"Если расшифровка оказалась не на языке чтения, LuminaGram "
			u"сразу переведёт её и покажет сначала расшифровку, затем "
			u"перевод. Когда язык совпадает с языком чтения, перевод "
			u"пропускается и квота не тратится, а при ошибке перевода "
			u"расшифровка всё равно остаётся на экране."_q },
		// LuminaGram: crypto-paste guard, scam-keyword hint,
		// voice-send confirm, and About-box wording.
		{ u"LuminaClipCryptoTitle"_q, u"Проверьте этот криптоадрес"_q },
		{ u"LuminaClipCryptoBody"_q, u"Похоже на адрес криптокошелька. Вредоносная программа может незаметно подменить скопированный адрес на адрес мошенника, поэтому сверьте его символ за символом с тем, который вы собирались вставить."_q },
		{ u"LuminaClipCryptoPaste"_q, u"Всё равно вставить"_q },
		{ u"LuminaScamWatchHint"_q, u"⚠ В этом сообщении упоминаются деньги или подтверждение, и оно от того, кого нет в ваших контактах, — остерегайтесь мошенников."_q },
		{ u"LuminaVoiceConfirmSendVideoDiscard"_q, u"Отправить это видеосообщение? Отмена удалит запись."_q },
		{ u"LuminaVoiceConfirmSendVoiceDiscard"_q, u"Отправить это голосовое сообщение? Отмена удалит запись."_q },
		{ u"LuminaVoiceConfirmSendVideo"_q, u"Отправить это видеосообщение?"_q },
		{ u"LuminaVoiceConfirmSendVoice"_q, u"Отправить это голосовое сообщение?"_q },
		{ u"LuminaVoiceConfirmBoxTitle"_q, u"Отправить это сообщение?"_q },
		{ u"LuminaBrandAboutIntro"_q, u"Перевод, приватность и безопасность — всё в одном.\nРаботает на Telegram API и входит в экосистему Telegram."_q },
		{ u"LuminaBrandAboutSummaryPre"_q, u"LuminaGram — бесплатный мессенджер, построенный на "_q },
		{ u"LuminaBrandAboutSummaryPost"_q, u" и входящий в экосистему Telegram."_q },
		{ u"LuminaBubbleGatesTitle"_q, u"Пузыри сообщений"_q },
		{ u"LuminaHideReactions"_q, u"Скрывать реакции"_q },
		{ u"LuminaHideReactionsInfo"_q, u"Скрывает реакции под сообщениями. "
			u"Занятое ими место тоже убирается, так что пустого промежутка не "
			u"остаётся."_q },
		{ u"LuminaWideChannelPosts"_q, u"Широкие посты каналов"_q },
		{ u"LuminaWideChannelPostsInfo"_q, u"Показывать посты каналов в более "
			u"широких пузырях, занимающих большую часть доступной ширины, как в "
			u"режиме чтения. Влияет только на текстовые посты; медиа сохраняют "
			u"свой размер."_q },
		{ u"LuminaStickerTimestamp"_q, u"Показывать время на стикерах"_q },
		{ u"LuminaStickerTimestampInfo"_q, u"Показывать время сообщения на "
			u"стикерах, анимированных стикерах и видеосообщениях-кружках, где "
			u"оно обычно видно только при наведении курсора."_q },
		{ u"LuminaInputRowTitle"_q, u"Строка ввода"_q },
		{ u"LuminaHideVoiceButton"_q, u"Скрыть кнопку голосового сообщения"_q },
		{ u"LuminaHideSendAsButton"_q, u"Скрыть кнопку «Отправить от имени»"_q },
		{ u"LuminaInputRowInfo"_q, u"Скрывает кнопку голосового/видеосообщения, "
			u"которая появляется, когда поле ввода пустое, и кнопку «Отправить "
			u"от имени» для выбора аккаунта или канала, от имени которого "
			u"публикуется сообщение. По умолчанию выключено; остальные элементы "
			u"строки ввода не меняются."_q },
		{ u"LuminaFormattingBar"_q, u"Панель форматирования"_q },
		{ u"LuminaFormattingBarInfo"_q, u"Когда вы выделяете текст в поле ввода, над строкой ввода появляется "
			u"небольшая панель: жирный, курсив, подчёркнутый, зачёркнутый, "
			u"моноширинный, скрытый текст, цитата, ссылка и очистка форматирования — "
			u"те же действия, что в меню «Форматирование» по правому клику и в "
			u"сочетаниях клавиш. По умолчанию выключено."_q },
		// LuminaGram Batch 4 (#14 double-tap edit, #16 call confirm, #17 menu, #22 keyword filter).
		{ u"LuminaDoubleTapEditTitle"_q, u"Редактирование"_q },
		{ u"LuminaDoubleTapEditRow"_q, u"Двойной тап по своему сообщению для редактирования"_q },
		{ u"LuminaDoubleTapEditInfo"_q, u"Двойной щелчок по вашему сообщению открывает его для редактирования вместо стандартного действия двойного щелчка. По умолчанию выключено."_q },
		{ u"LuminaCallConfirmTitle"_q, u"Звонки"_q },
		{ u"LuminaCallConfirmRow"_q, u"Подтверждать перед началом звонка"_q },
		{ u"LuminaCallConfirmInfo"_q, u"Спрашивать подтверждение перед голосовым или видеозвонком, чтобы случайное нажатие не начинало вызов. По умолчанию выключено."_q },
		{ u"LuminaCallConfirmBoxTitle"_q, u"Начать звонок"_q },
		{ u"LuminaCallConfirmText"_q, u"Позвонить {1}?"_q },
		{ u"LuminaCallConfirmVideoText"_q, u"Начать видеозвонок с {1}?"_q },
		{ u"LuminaCallConfirmButton"_q, u"Позвонить"_q },
		{ u"LuminaMenuCustomizeTitle"_q, u"Меню сообщения"_q },
		{ u"LuminaMenuCustomizeInfo"_q, u"Скрыть редко используемые действия из меню сообщения. Это меняет только меню на этом устройстве; сами действия по-прежнему работают."_q },
		{ u"LuminaMenuHideReply"_q, u"Скрыть «Ответить»"_q },
		{ u"LuminaMenuHideCopy"_q, u"Скрыть «Копировать текст»"_q },
		{ u"LuminaMenuHideForward"_q, u"Скрыть «Переслать»"_q },
		{ u"LuminaMenuHidePin"_q, u"Скрыть «Закрепить»"_q },
		{ u"LuminaMenuHideReport"_q, u"Скрыть «Пожаловаться»"_q },
		{ u"LuminaMenuHideSelect"_q, u"Скрыть «Выбрать»"_q },
		{ u"LuminaMessageFilterTitle"_q, u"Фильтр по ключевым словам"_q },
		{ u"LuminaMessageFilterInfo"_q, u"Сообщения, текст которых содержит одно из ваших ключевых слов, скрываются из списка сообщений на этом устройстве. Ничего не удаляется, не изменяется и не отправляется. Оставьте список пустым, чтобы показывать всё."_q },
		{ u"LuminaMessageFilterNone"_q, u"Нет"_q },
		{ u"LuminaMessageFilterAdd"_q, u"Добавить ключевое слово"_q },
		{ u"LuminaMessageFilterEdit"_q, u"Изменить ключевое слово"_q },
		{ u"LuminaMessageFilterHint"_q, u"Ключевое слово"_q },
		{ u"LuminaMessageFilterEmpty"_q, u"Пока нет ключевых слов. Добавьте одно — и любое сообщение с ним будет скрыто из списка на этом устройстве."_q },
		{ u"LuminaMessageFilterListInfo"_q, u"Сообщения, содержащие любое из этих ключевых слов, скрываются из списка сообщений на этом устройстве."_q },
		{ u"LuminaMessageFilterFull"_q, u"Достигнуто максимальное число ключевых слов."_q },
		{ u"LuminaNotifyControlSubtitle"_q, u"Уведомления"_q },
		{ u"LuminaNotifyMutePinned"_q, u"Отключить уведомления о закреплённых сообщениях"_q },
		{ u"LuminaNotifyMutePinnedInfo"_q, u"Не показывать уведомление, когда кто-то закрепляет сообщение. Само закреплённое сообщение не затрагивается."_q },
		{ u"LuminaNotifyMuteMentions"_q, u"Отключить уведомления об упоминаниях и ответах"_q },
		{ u"LuminaNotifyMuteMentionsInfo"_q, u"Не показывать уведомление, когда вас упоминают через @ или отвечают на ваше сообщение. Ничего не помечается как прочитанное, сообщения по-прежнему отображаются."_q },
		{ u"LuminaPhotoQualityHeader"_q, u"Качество фото"_q },
		{ u"LuminaPhotoQualityChoice"_q, u"{1}%"_q },
		{ u"LuminaPhotoQualityChoiceDefault"_q, u"{1}% (по умолчанию)"_q },
		{ u"LuminaPhotoQualityInfo"_q, u"Качество JPEG, с которым пересжимается отправляемое фото. Чем выше, тем больше деталей сохраняется, но и загрузка становится больше. Фото по-прежнему отправляются обычным способом Telegram и в обычном разрешении; фото, которое Telegram отправил бы без изменений, не затрагивается. 87% — стандартное качество."_q },

		// LuminaGram #21: transfer boost.
		{ u"LuminaTransferBoostTitle"_q, u"\u041f\u0435\u0440\u0435\u0434\u0430\u0447\u0430 \u0431\u043e\u043b\u044c\u0448\u0438\u0445 \u0444\u0430\u0439\u043b\u043e\u0432"_q },
		{ u"LuminaTransferBoost"_q, u"\u0423\u0441\u043a\u043e\u0440\u0438\u0442\u044c \u043f\u0435\u0440\u0435\u0434\u0430\u0447\u0443 \u0431\u043e\u043b\u044c\u0448\u0438\u0445 \u0444\u0430\u0439\u043b\u043e\u0432 (\u044d\u043a\u0441\u043f\u0435\u0440\u0438\u043c\u0435\u043d\u0442)"_q },
		{ u"LuminaTransferBoostInfo"_q, u"\u042d\u043a\u0441\u043f\u0435\u0440\u0438\u043c\u0435\u043d\u0442\u0430\u043b\u044c\u043d\u043e. \u041e\u0442\u043f\u0440\u0430\u0432\u043a\u0430 \u0438\u0441\u043f\u043e\u043b\u044c\u0437\u0443\u0435\u0442 \u0431\u043e\u043b\u0435\u0435 \u043a\u0440\u0443\u043f\u043d\u044b\u0435 \u0447\u0430\u0441\u0442\u0438 \u043f\u043e 512 \u041a\u0411, \u0430 \u0437\u0430\u0433\u0440\u0443\u0437\u043a\u0430 \u043e\u0442\u043f\u0440\u0430\u0432\u043b\u044f\u0435\u0442 \u0431\u043e\u043b\u044c\u0448\u0435 \u043f\u0430\u0440\u0430\u043b\u043b\u0435\u043b\u044c\u043d\u044b\u0445 \u0437\u0430\u043f\u0440\u043e\u0441\u043e\u0432, \u0447\u0442\u043e \u043c\u043e\u0436\u0435\u0442 \u0443\u0441\u043a\u043e\u0440\u0438\u0442\u044c \u0431\u043e\u043b\u044c\u0448\u0438\u0435 \u0444\u0430\u0439\u043b\u044b \u043d\u0430 \u0431\u044b\u0441\u0442\u0440\u044b\u0445 \u0441\u043e\u0435\u0434\u0438\u043d\u0435\u043d\u0438\u044f\u0445. \u041f\u0435\u0440\u0435\u0434\u0430\u0432\u0430\u0435\u043c\u044b\u0435 \u0438 \u043f\u043e\u043b\u0443\u0447\u0430\u0435\u043c\u044b\u0435 \u0434\u0430\u043d\u043d\u044b\u0435 \u043d\u0435 \u043c\u0435\u043d\u044f\u044e\u0442\u0441\u044f \u2014 \u043c\u0435\u043d\u044f\u044e\u0442\u0441\u044f \u0442\u043e\u043b\u044c\u043a\u043e \u0440\u0430\u0437\u043c\u0435\u0440 \u0447\u0430\u0441\u0442\u0435\u0439 \u0438 \u043f\u0430\u0440\u0430\u043b\u043b\u0435\u043b\u044c\u043d\u043e\u0441\u0442\u044c. \u041f\u043e \u0443\u043c\u043e\u043b\u0447\u0430\u043d\u0438\u044e \u0432\u044b\u043a\u043b\u044e\u0447\u0435\u043d\u043e: \u0432\u043a\u043b\u044e\u0447\u0438\u0442\u0435 \u0434\u043b\u044f \u043f\u0440\u043e\u0432\u0435\u0440\u043a\u0438 \u0431\u043e\u043b\u044c\u0448\u0438\u0445 \u043f\u0435\u0440\u0435\u0434\u0430\u0447 \u0438 \u0432\u044b\u043a\u043b\u044e\u0447\u0438\u0442\u0435, \u0435\u0441\u043b\u0438 \u0437\u0430\u043c\u0435\u0442\u0438\u0442\u0435 \u043f\u0440\u043e\u0431\u043b\u0435\u043c\u044b \u0441 \u043e\u0442\u043f\u0440\u0430\u0432\u043a\u043e\u0439 \u0438\u043b\u0438 \u0437\u0430\u0433\u0440\u0443\u0437\u043a\u043e\u0439."_q },

		// LuminaGram: hide repeated ads (AdShield), settings and group menu.
		{ u"LuminaAdShieldTitle"_q, u"Скрывать повторяющуюся рекламу"_q },
		{ u"LuminaAdShieldStateOn"_q, u"Вкл."_q },
		{ u"LuminaAdShieldStateOff"_q, u"Выкл."_q },
		{ u"LuminaAdShieldAbout"_q, u"Когда одну и ту же рекламу снова и снова публикуют в группе, она сворачивается в одну строку — только на этом устройстве."_q },
		{ u"LuminaAdShieldIntroLocal"_q, u"Скрывается только на этом устройстве, другие ваши устройства не синхронизируются"_q },
		{ u"LuminaAdShieldIntroNoDelete"_q, u"Ничего не удаляется и не отправляется в жалобы; другие участники и отправитель не видят никаких изменений"_q },
		{ u"LuminaAdShieldIntroHashes"_q, u"Хранятся только хеши и номера сообщений, текст — никогда"_q },
		{ u"LuminaAdShieldIntroToggle"_q, u"В любой момент можно развернуть сообщения нажатием или выключить функцию"_q },
		{ u"LuminaAdShieldIntroScope"_q, u"Не действует в личных чатах, каналах и секретных чатах"_q },
		{ u"LuminaAdShieldIntroEnable"_q, u"Включить"_q },
		{ u"LuminaAdShieldSensitivity"_q, u"Чувствительность"_q },
		{ u"LuminaAdShieldLoose"_q, u"Мягкая"_q },
		{ u"LuminaAdShieldLooseInfo"_q, u"Одно и то же содержимое со ссылкой появляется 4 и более раз за 72 часа или его повторяют 3 и более человек"_q },
		{ u"LuminaAdShieldStandard"_q, u"Стандартная (по умолчанию)"_q },
		{ u"LuminaAdShieldStandardInfo"_q, u"Одно и то же содержимое со ссылкой появляется в 3-й раз за 7 дней или его повторяют 2 и более человек"_q },
		{ u"LuminaAdShieldAggressive"_q, u"Строгая"_q },
		{ u"LuminaAdShieldAggressiveInfo"_q, u"Содержимое со ссылкой сворачивается со 2-го раза; длинный текст без ссылок — тоже, если его повторяют 3 и более человек"_q },
		{ u"LuminaAdShieldExempt"_q, u"Исключения"_q },
		{ u"LuminaAdShieldExemptContacts"_q, u"Контакты"_q },
		{ u"LuminaAdShieldExemptBots"_q, u"Боты"_q },
		{ u"LuminaAdShieldExemptReplies"_q, u"Ответы мне и упоминания меня"_q },
		{ u"LuminaAdShieldExemptInfo"_q, u"Ваши собственные сообщения никогда не сворачиваются. Сообщения администраторов и канала группы тоже не сворачиваются, если в этой группе не включено «Сворачивать и сообщения админов и канала группы»."_q },
		{ u"LuminaAdShieldTrial"_q, u"Пробный режим"_q },
		{ u"LuminaAdShieldTrialInfo"_q, u"Только помечает сообщения как «Возможно, повторяющаяся реклама», не сворачивая их"_q },
		{ u"LuminaAdShieldClear"_q, u"Очистить локальные данные"_q },
		{ u"LuminaAdShieldClearConfirm"_q, u"Очистить данные функции «Скрывать повторяющуюся рекламу» для всех аккаунтов на этом устройстве, включая настройки групп и отметки «Не реклама»?"_q },
		{ u"LuminaAdShieldClearButton"_q, u"Очистить"_q },
		{ u"LuminaAdShieldCleared"_q, u"Локальные данные очищены"_q },
		{ u"LuminaAdShieldFooter"_q, u"Всё вычисляется только на этом устройстве. При выключении локальные данные тоже удаляются."_q },
		{ u"LuminaAdShieldChatFollow"_q, u"Как по умолчанию (сейчас: {1})"_q },
		{ u"LuminaAdShieldChatOn"_q, u"Включено в этой группе"_q },
		{ u"LuminaAdShieldChatOff"_q, u"Выключено в этой группе"_q },
		{ u"LuminaAdShieldChatFolded"_q, u"Свёрнуто за последние 7 дней: {1}"_q },
		{ u"LuminaAdShieldChatFoldPrivileged"_q, u"Сворачивать и сообщения админов и канала группы"_q },
		{ u"LuminaAdShieldChatFoldPrivilegedInfo"_q, u"Повторы, которые публикуют сами владелец, администраторы или канал группы, тоже сворачиваются; объявления, пересланные участниками, по-прежнему не сворачиваются."_q },
		{ u"LuminaAdShieldFoldMany"_q, u"Свёрнуто повторных сообщений: {1} (похоже на рекламу) · Нажмите, чтобы показать"_q },
		{ u"LuminaAdShieldFoldOne"_q, u"Свёрнуто 1 повторное сообщение (похоже на рекламу, появление № {1} за 7 дней) · Нажмите, чтобы показать"_q },
		{ u"LuminaAdShieldFoldReply"_q, u"Свёрнуто повторных ответов вам: {1} (похоже на рекламу) · Нажмите, чтобы показать"_q },
		{ u"LuminaAdShieldFoldReplyOne"_q, u"Свёрнут 1 повторный ответ вам (похоже на рекламу) · Нажмите, чтобы показать"_q },
		{ u"LuminaAdShieldExpanded"_q, u"Повторные сообщения (похоже на рекламу)"_q },
		{ u"LuminaAdShieldCollapse"_q, u"Свернуть"_q },
		{ u"LuminaAdShieldNotAd"_q, u"Не реклама"_q },
		{ u"LuminaAdShieldShow"_q, u"Показать"_q },
		{ u"LuminaAdShieldTurnOffHere"_q, u"Выключить в этой группе"_q },
		{ u"LuminaAdShieldTrialMark"_q, u"Возможно, повторяющаяся реклама"_q },
		{ u"LuminaAdShieldAllFolded"_q, u"Все новые сообщения на этот раз оказались повторяющейся рекламой и свёрнуты"_q },
		{ u"LuminaAdShieldFoldAccessibleHint"_q, u"В контекстном меню также есть «Не реклама» и «Выключить в этой группе»."_q },
	};
}

[[maybe_unused]] const auto kRegistered = RegisterLocaleTable(
	"ru",
	Build);

} // namespace
} // namespace Lumina
