/*
This file is part of LuminaGram,
a fork of Telegram Desktop.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#include "lumina/lumina_locale.h"

namespace Lumina {
namespace {

// Spanish. Where LuminaGram says the same thing on both platforms the wording
// is Android's LuminaLocale.java, so the two can be compared key for key.
//
// The divider paragraphs quote the rows they talk about; Spanish quotes those
// with angle quotes, and the text inside them has to keep matching the row it
// names - LuminaTranslateSendLangAuto, LuminaTranslateBeforeSendConfirm,
// LuminaAllowSaveRestricted, LuminaForwardNoCaptionTitle and
// LuminaMessageDetails (both quoted by LuminaMessageActionsInfo),
// LuminaSaveSticker (quoted by LuminaSaveStickersInfo), LuminaUndoSendUndo
// (quoted by LuminaUndoSendWindowInfo) and LuminaChatListOnlineDot (named by
// LuminaChatListRecencyDotInfo).
//
// Every literal carries the u prefix, continuation lines included: these
// strings are not ASCII, and concatenating a u"" literal with an unprefixed
// one leaves the re-encoding of the unprefixed half up to the compiler.
[[nodiscard]] LocaleTable Build() {
	return {
		// Sections of the LuminaGram settings page.
		{ u"LuminaGramTitle"_q, u"LuminaGram"_q },
		{ u"LuminaTranslateTitle"_q, u"Traducción"_q },
		{ u"LuminaPrivacyTitle"_q, u"Privacidad"_q },
		{ u"LuminaSecurityTitle"_q, u"Seguridad"_q },
		{ u"LuminaChatSettings"_q, u"Chats"_q },
		{ u"LuminaGramChatList"_q, u"Lista de chats"_q },
		{ u"ChatLockAdd"_q, u"Añadir a la carpeta privada"_q },
		{ u"ChatLockRemove"_q, u"Quitar de la carpeta privada"_q },
		{ u"ChatLockNeedCode"_q, u"Para usar la carpeta privada primero "
			u"necesitas un código secreto. Configúralo en LuminaGram → "
			u"Seguridad → Caja fuerte de disfraz. Sin un código, un chat "
			u"bloqueado no se podrá volver a mostrar."_q },
		{ u"LuminaAppearanceTitle"_q, u"Apariencia"_q },
		{ u"LuminaToolsTitle"_q, u"Herramientas"_q },
		{ u"LuminaGramStoredLocallyInfo"_q, u"Las opciones de LuminaGram se "
			u"guardan solo en este dispositivo y nunca se sincronizan con "
			u"Telegram."_q },
		{ u"LuminaCheckupTitle"_q, u"Revisión de seguridad"_q },
		{ u"LuminaCheckupSummaryChecking"_q, u"Revisando tu cuenta…"_q },
		{ u"LuminaCheckupSummaryOn"_q, u"La verificación en dos pasos está "
			u"activada, así que tu cuenta tiene una capa extra de protección. "
			u"Revisa el resto a continuación."_q },
		{ u"LuminaCheckupSummaryOff"_q, u"La verificación en dos pasos está "
			u"desactivada. Activarla es lo mejor que puedes hacer por esta "
			u"cuenta."_q },
		{ u"LuminaCheckupTapToView"_q, u"Haz clic para ver"_q },
		{ u"LuminaCheckupOn"_q, u"Activado"_q },
		{ u"LuminaCheckupOff"_q, u"Desactivado"_q },
		{ u"LuminaCheckupUnconfirmed"_q, u"Sin confirmar"_q },
		{ u"LuminaCheckupTwoStepHeader"_q, u"Verificación en dos pasos"_q },
		{ u"LuminaCheckupTwoStep"_q, u"Verificación en dos pasos"_q },
		{ u"LuminaCheckupRecoveryEmail"_q, u"Correo de recuperación"_q },
		{ u"LuminaCheckupRecoveryNoPassword"_q, u"Activa antes la 2FA"_q },
		{ u"LuminaCheckupPrivacyHeader"_q, u"Quién puede contactarte"_q },
		{ u"LuminaCheckupInvites"_q, u"Quién puede añadirme a grupos"_q },
		{ u"LuminaCheckupCalls"_q, u"Quién puede llamarme"_q },
		{ u"LuminaCheckupPhone"_q, u"Quién puede ver mi número de teléfono"_q },
		{ u"LuminaCheckupEveryone"_q, u"Todos"_q },
		{ u"LuminaCheckupContacts"_q, u"Mis contactos"_q },
		{ u"LuminaCheckupCloseFriends"_q, u"Amigos cercanos"_q },
		{ u"LuminaCheckupNobody"_q, u"Nadie"_q },
		{ u"LuminaCheckupDevicesHeader"_q, u"Dispositivos con sesión iniciada"_q },
		{ u"LuminaCheckupSessions"_q, u"Sesiones activas"_q },
		{ u"LuminaCheckupFooter"_q, u"LuminaGram solo muestra estos ajustes, "
			u"nunca los cambia. Haz clic en cualquier fila para abrir la página "
			u"oficial correspondiente."_q },

		// Sub-pages that have no rows yet.
		{ u"LuminaAppearancePlaceholder"_q, u"Aquí aparecerán las opciones de "
			u"formato de mensajes, stickers y números."_q },
		{ u"LuminaChatListPlaceholder"_q, u"Aquí aparecerán las opciones de "
			u"diseño e insignias de la lista de chats."_q },
		{ u"LuminaPrivacyPlaceholder"_q, u"Aquí aparecerán las opciones de "
			u"privacidad de enlaces, portapapeles y multimedia saliente."_q },
		{ u"LuminaSecurityPlaceholder"_q, u"Aquí aparecerán las opciones de "
			u"caja fuerte de disfraz, borrado de emergencia y desbloqueo bajo "
			u"coacción."_q },
		{ u"LuminaToolsPlaceholder"_q, u"Aquí aparecerán los marcadores, las "
			u"plantillas de respuesta y la copia de seguridad local."_q },

		// Chats sub-page.
		{ u"LuminaMessageActions"_q, u"Acciones de mensajes"_q },
		{ u"LuminaAllowSaveRestricted"_q,
			u"Permitir guardar / copiar en chats restringidos"_q },
		{ u"LuminaAllowSaveRestrictedInfo"_q, u"«Permitir guardar / copiar en "
			u"chats restringidos» solo afecta a las acciones locales en este "
			u"dispositivo. Algunos chats restringen el guardado por algún "
			u"motivo: úsalo con responsabilidad."_q },

		// Translation sub-page.
		{ u"LuminaTranslateEnable"_q,
			u"Activar la traducción de LuminaGram"_q },
		{ u"LuminaTranslateEnableInfo"_q, u"Traduce con tu propio motor en "
			u"lugar del servicio Premium de Telegram. El motor predeterminado "
			u"no necesita cuenta ni clave API. Mientras esto esté "
			u"desactivado, LuminaGram deja la traducción exactamente como "
			u"viene en Telegram Desktop."_q },
		{ u"LuminaTranslateSendHeader"_q, u"Envío"_q },
		{ u"LuminaTranslateBeforeSend"_q, u"Traducir antes de enviar"_q },
		{ u"LuminaTranslateSendLang"_q, u"Idioma de envío"_q },
		{ u"LuminaTranslateSendLangAuto"_q, u"Idioma del destinatario"_q },
		{ u"LuminaTranslateBeforeSendConfirm"_q,
			u"Confirmar antes de enviar"_q },
		{ u"LuminaTranslateSendInfo"_q, u"Este interruptor solo activa la "
			u"función. No se traduce nada hasta que la actives en un chat "
			u"concreto: mantén pulsado su botón de enviar y activa allí "
			u"«Traducir antes de enviar». Los mensajes que envías se traducen "
			u"al idioma de arriba y el original se conserva junto a la "
			u"traducción. Con «Idioma del destinatario», LuminaGram pregunta "
			u"una vez en cada chat qué idioma usar allí y luego lo recuerda. "
			u"«Confirmar antes de enviar» muestra primero la traducción junto "
			u"al original, para que puedas enviar cualquiera de los dos; si "
			u"está desactivado, la traducción se envía directamente."_q },
		{ u"LuminaTranslateReceiveHeader"_q, u"Recepción"_q },
		{ u"LuminaDualLanguageDisplay"_q,
			u"Mostrar el original y la traducción juntos"_q },
		{ u"LuminaFoldOriginalLongMessages"_q,
			u"Plegar el original en mensajes largos"_q },
		{ u"LuminaFoldOriginalLongMessagesInfo"_q,
			u"En los mensajes bilingües largos, el original se pliega en una línea para no saturar el chat. Tócalo para expandirlo. La traducción siempre se muestra completa."_q },
		{ u"LuminaTranslateGroupSkipMyLanguages"_q, u"En grupos, omitir los "
			u"idiomas que leo"_q },
		{ u"LuminaExpandOriginal"_q, u"Mostrar original"_q },
		{ u"LuminaTranslateReadLang"_q, u"Idioma de lectura"_q },
		{ u"LuminaTranslateReadLangFollow"_q, u"Idioma de la interfaz"_q },
		{ u"LuminaTranslateReceiveInfo"_q, u"Los mensajes entrantes conservan "
			u"su texto original a tamaño completo, con la traducción "
			u"debajo."_q },
		{ u"LuminaTranslateProviderHeader"_q, u"Servicio"_q },
		{ u"LuminaTranslateProvider"_q, u"Servicio de traducción"_q },
		// The other provider names are the services' own brands and are not
		// translated; this one names a kind of endpoint.
		{ u"LuminaTranslateProviderLlm"_q, u"LLM (compatible con OpenAI)"_q },
		{ u"LuminaTranslateApiKey"_q, u"Clave API"_q },
		{ u"LuminaTranslateApiKeyNotSet"_q, u"Sin definir"_q },
		{ u"LuminaTranslateBaseUrl"_q, u"URL base"_q },
		{ u"LuminaTranslateModel"_q, u"Modelo"_q },
		{ u"LuminaTranslateSystemPrompt"_q, u"Instrucción del sistema"_q },
		{ u"LuminaTranslatePromptDefault"_q, u"Predeterminada"_q },
		{ u"LuminaTranslatePromptCustom"_q, u"Personalizada"_q },
		{ u"LuminaTranslateFallbackTelegram"_q,
			u"Recurrir a Telegram cuando este servicio falle"_q },
		{ u"LuminaTranslateTest"_q, u"Probar traducción"_q },
		{ u"LuminaTranslateTestRunning"_q, u"Probando…"_q },
		{ u"LuminaTranslateTestSuccess"_q, u"La traducción funciona."_q },
		{ u"LuminaTranslateTestFailed"_q, u"La prueba falló"_q },
		{ u"LuminaTranslateNoKey"_q, u"Se requiere una clave API"_q },
		{ u"LuminaTranslateTestNoChange"_q, u"El servicio devolvió el texto de muestra sin cambios, así que no tradujo nada. Revisa la clave, el modelo y el prompt del sistema."_q },
		{ u"LuminaTranslateTestQuota"_q, u"El servicio rechazó la petición: "
			u"demasiadas peticiones, o la cuota de esta clave se agotó. "
			u"Inténtalo más tarde."_q },
		{ u"LuminaTranslateTestBadResponse"_q, u"El servicio respondió con "
			u"algo que LuminaGram no pudo leer, o no respondió nada. Revisa "
			u"la URL base y el modelo."_q },
		{ u"LuminaTranslateTestUnavailable"_q, u"Este servicio no puede "
			u"funcionar aquí. Elige otro más arriba."_q },
		{ u"LuminaTranslateErrModelNotFound"_q, u"El modelo «{1}» no existe en este servicio. Pulsa «Detectar modelos disponibles» para elegir uno."_q },
		{ u"LuminaTranslateErrModelNotFoundSettings"_q, u"El modelo «{1}» no existe en este servicio. Elige uno con «Detectar modelos disponibles» en los ajustes de Traducción."_q },
		{ u"LuminaTranslateErrKeyRejected"_q, u"El servicio rechazó esta clave API. Revisa la clave y vuelve a intentarlo."_q },
		{ u"LuminaTranslateErrNetwork"_q, u"No se puede conectar con el servicio. Revisa la URL base y tu conexión."_q },
		{ u"LuminaTranslateErrServer"_q, u"El servicio tuvo un error temporal (HTTP {1}). Inténtalo más tarde."_q },
		{ u"LuminaTranslateErrRejected"_q, u"El servicio rechazó la petición (HTTP {1}). Revisa la URL base y el modelo."_q },
		{ u"LuminaLlmDetectModels"_q, u"Detectar modelos disponibles"_q },
		{ u"LuminaLlmModelsRunning"_q, u"Detectando…"_q },
		{ u"LuminaLlmModelsTitle"_q, u"Modelos disponibles"_q },
		{ u"LuminaLlmModelsNoKey"_q, u"Primero configura la clave API y luego detecta los modelos."_q },
		{ u"LuminaLlmModelsNoList"_q, u"Este servicio no ofrece una lista de modelos. Escribe el nombre del modelo a mano."_q },
		{ u"LuminaLlmModelsEmpty"_q, u"El servicio no devolvió ningún modelo."_q },
		{ u"LuminaTranslateProviderSecurityInfo"_q, u"Las claves se guardan "
			u"solo en este dispositivo, en un archivo aparte del resto de los "
			u"ajustes, y nunca se envían a Telegram. Todo lo que traduzcas se "
			u"envía al servicio seleccionado aquí, así que elige uno en el "
			u"que confíes."_q },
		{ u"LuminaTranslateMoreHeader"_q, u"Más"_q },
		{ u"LuminaGlossaryManage"_q, u"Lista de no traducir"_q },
		{ u"LuminaGlossaryNone"_q, u"Ninguno"_q },
		{ u"LuminaTranslateMoreInfo"_q, u"«Explicar este mensaje» añade una "
			u"opción al menú contextual que pregunta a tu propio LLM qué "
			u"significa realmente un mensaje: su tono, la jerga y cómo podrías "
			u"responder. La lista de no traducir mantiene sin cambios las "
			u"palabras que contiene cuando se traduce un mensaje."_q },
		{ u"LuminaGlossaryTitle"_q, u"Lista de no traducir"_q },
		{ u"LuminaGlossaryHeader"_q, u"Términos"_q },
		{ u"LuminaGlossaryAdd"_q, u"Añadir término"_q },
		{ u"LuminaGlossaryEdit"_q, u"Editar término"_q },
		{ u"LuminaGlossaryTermPlaceholder"_q, u"Término"_q },
		{ u"LuminaGlossaryEmpty"_q, u"Las palabras de esta lista no se modifican "
			u"cuando se traduce un mensaje: nombres, marcas, @usuarios, código. "
			u"Los enlaces y las @menciones siempre se conservan, estén o no en "
			u"la lista."_q },
		{ u"LuminaGlossaryListInfo"_q, u"La coincidencia no distingue mayúsculas "
			u"de minúsculas. Los enlaces y las @menciones siempre se conservan, "
			u"estén o no en la lista."_q },

		// Translate before sending: the boxes and the send menu.
		{ u"LuminaTranslateOriginalLabel"_q, u"Original"_q },
		{ u"LuminaSendTranslation"_q, u"Enviar traducción"_q },
		{ u"LuminaSendOriginal"_q, u"Enviar original"_q },
		{ u"LuminaTrSendPickerTitle"_q, u"Idioma de traducción"_q },
		{ u"LuminaTrSendConfirmMessage"_q, u"Parece que este chat está "
			u"escrito en {1}. ¿Traducir a {1} los mensajes que envíes aquí? "
			u"LuminaGram lo recordará para este chat."_q },
		{ u"LuminaTrSendConfirmTranslate"_q, u"Traducir"_q },
		{ u"LuminaTrSendAsTyped"_q, u"Enviar sin traducir"_q },
		{ u"LuminaTrSendChooseOther"_q, u"Elegir otro idioma"_q },

		// The translate-before-send preview bar above the composer.
		{ u"LuminaTranslatePreviewTranslating"_q, u"Traduciendo…"_q },
		{ u"LuminaTranslatePreviewFailed"_q, u"Traducción no disponible"_q },
		{ u"LuminaTranslateSendPending"_q, u"Traduciendo… se enviará cuando esté lista"_q },

		// The per-chat translate button in the chat top bar. Both texts name
		// what pressing the button will do, not what the chat is doing now,
		// because that is what a screen reader reads out before the press.
		{ u"LuminaTranslateChatToggle"_q, u"Traducir este chat"_q },
		{ u"LuminaTranslateChatShowOriginal"_q, u"Mostrar original"_q },

		// Pressing that button: the one place that states this conversation's
		// language pair. Each row names its side first - «La otra persona»
		// and «Yo», never a direction word - because the complaint these rows
		// answer is that «entrantes» and «salientes» never said whose
		// messages were meant. Off is a row of its own per side, worded like
		// LuminaChatLangNone - the entry inside the language list that turns
		// that half off - so the row and the list say the same thing.
		//
		// {1} is the whole value of the row, and holding it after a colon is
		// what keeps every value grammatical: a participle after «La otra
		// persona,» would agree with the person rather than the messages,
		// and «Idioma del destinatario», which the outgoing half puts here
		// when the send language is asked per chat, would need the article
		// «al» that a bare {1} cannot carry.
		{ u"LuminaChatLangThem"_q, u"La otra persona, traducción: {1}"_q },
		{ u"LuminaChatLangThemOff"_q, u"La otra persona, sin traducir"_q },
		{ u"LuminaChatLangMe"_q, u"Yo, traducción: {1}"_q },
		{ u"LuminaChatLangMeOff"_q, u"Yo, sin traducir"_q },
		{ u"LuminaChatLangThemTitle"_q, u"Traducción de los mensajes de la "
			u"otra persona"_q },
		{ u"LuminaChatLangMeTitle"_q, u"Traducción de mis mensajes"_q },
		{ u"LuminaChatLangNone"_q, u"Sin traducir"_q },

		// The chat's tone (register): the third row of the translate menu
		// and the box it opens. The instruction the engine is actually sent
		// is written in English and is not one of these strings.
		{ u"LuminaChatRegister"_q, u"Tono de este chat: {1}"_q },
		{ u"LuminaChatRegisterOff"_q, u"Tono de este chat: sin definir"_q },
		{ u"LuminaChatRegisterTitle"_q, u"Tono de este chat"_q },
		{ u"LuminaChatRegisterNone"_q, u"Sin definir"_q },
		{ u"LuminaChatRegisterNoneInfo"_q, u"Traducir como siempre, sin "
			u"ninguna indicación de tono."_q },
		{ u"LuminaChatRegisterClient"_q, u"Cliente"_q },
		{ u"LuminaChatRegisterClientInfo"_q, u"Lenguaje comercial cortés y "
			u"profesional; formas formales donde el idioma las tenga."_q },
		{ u"LuminaChatRegisterColleague"_q, u"Compañero de trabajo"_q },
		{ u"LuminaChatRegisterColleagueInfo"_q, u"Lenguaje laboral cotidiano: "
			u"cortés, pero sin rigidez."_q },
		{ u"LuminaChatRegisterFriend"_q, u"Amigo"_q },
		{ u"LuminaChatRegisterFriendInfo"_q, u"Lenguaje informal y coloquial, "
			u"como se habla con un amigo."_q },
		{ u"LuminaChatRegisterFamily"_q, u"Familia"_q },
		{ u"LuminaChatRegisterFamilyInfo"_q, u"Lenguaje cercano y cálido, el "
			u"que se usa en casa."_q },
		{ u"LuminaChatRegisterElder"_q, u"Persona mayor"_q },
		{ u"LuminaChatRegisterElderInfo"_q, u"Respetuoso y deferente, pero "
			u"cálido y no corporativo."_q },
		{ u"LuminaChatRegisterRomance"_q, u"Alguien especial"_q },
		{ u"LuminaChatRegisterRomanceInfo"_q, u"Cálido y juguetón, con un "
			u"toque de coqueteo."_q },
		{ u"LuminaChatRegisterCustom"_q, u"Personalizado…"_q },
		{ u"LuminaChatRegisterCustomInfo"_q, u"Describe la relación con tus "
			u"propias palabras."_q },
		{ u"LuminaChatRegisterCustomTitle"_q, u"Describe esta relación"_q },
		{ u"LuminaChatRegisterCustomHint"_q, u"p. ej.: mi director de tesis, "
			u"respetuoso pero no rígido"_q },
		{ u"LuminaChatRegisterUnsupported"_q, u"El motor de traducción actual "
			u"ignora el tono"_q },
		{ u"LuminaChatRegisterDeepL"_q, u"DeepL: solo formal/informal y en "
			u"algunos idiomas"_q },

		// Telegram's own AI editor, which carries a Translate tab of its
		// own. Its rows live on the Chats sub-page, but everything the
		// divider text says is about the overlap with our translation, so
		// they sit with the translation rows, as they do in English.
		{ u"LuminaAiEditorHeader"_q, u"Editor con IA de Telegram"_q },
		{ u"LuminaAiEditorKeep"_q,
			u"Mantener el editor con IA de Telegram"_q },
		{ u"LuminaAiEditorInfo"_q, u"Telegram tiene su propio editor con IA "
			u"en el campo del mensaje, con una pestaña Traducir que se "
			u"solapa con la traducción de LuminaGram. Mientras la traducción "
			u"de LuminaGram está activada, no se ofrecen ni el botón ni el "
			u"atajo de teclado de ese editor, así que nunca tienes delante "
			u"más de una herramienta de traducción. Activa esto para "
			u"mantener disponible el editor de Telegram de todos modos. Con "
			u"la traducción de LuminaGram desactivada, el editor de Telegram "
			u"está siempre ahí y esta opción no cambia nada."_q },

		// Names of the languages LuminaGram can translate into, in the order
		// the pickers show them. Spanish writes language names in lower case
		// inside a sentence, but these are list entries, so they are
		// capitalised the way every language list on the system is.
		{ u"LuminaLangEn"_q, u"Inglés"_q },
		{ u"LuminaLangZhTw"_q, u"Chino (tradicional)"_q },
		{ u"LuminaLangZhCn"_q, u"Chino (simplificado)"_q },
		{ u"LuminaLangJa"_q, u"Japonés"_q },
		{ u"LuminaLangKo"_q, u"Coreano"_q },
		{ u"LuminaLangEs"_q, u"Español"_q },
		{ u"LuminaLangFr"_q, u"Francés"_q },
		{ u"LuminaLangDe"_q, u"Alemán"_q },
		{ u"LuminaLangRu"_q, u"Ruso"_q },
		{ u"LuminaLangPtBr"_q, u"Portugués (Brasil)"_q },
		{ u"LuminaLangPtPt"_q, u"Portugués (Portugal)"_q },
		{ u"LuminaLangIt"_q, u"Italiano"_q },
		{ u"LuminaLangAr"_q, u"Árabe"_q },
		{ u"LuminaLangHi"_q, u"Hindi"_q },
		{ u"LuminaLangId"_q, u"Indonesio"_q },
		{ u"LuminaLangTh"_q, u"Tailandés"_q },
		{ u"LuminaLangVi"_q, u"Vietnamita"_q },
		{ u"LuminaLangTr"_q, u"Turco"_q },
		{ u"LuminaLangPl"_q, u"Polaco"_q },
		{ u"LuminaLangUk"_q, u"Ucraniano"_q },
		{ u"LuminaLangNl"_q, u"Neerlandés"_q },
		{ u"LuminaLangAf"_q, u"Afrikáans"_q },
		{ u"LuminaLangSq"_q, u"Albanés"_q },
		{ u"LuminaLangAm"_q, u"Amárico"_q },
		{ u"LuminaLangHy"_q, u"Armenio"_q },
		{ u"LuminaLangAz"_q, u"Azerbaiyano"_q },
		{ u"LuminaLangEu"_q, u"Euskera"_q },
		{ u"LuminaLangBe"_q, u"Bielorruso"_q },
		{ u"LuminaLangBn"_q, u"Bengalí"_q },
		{ u"LuminaLangBs"_q, u"Bosnio"_q },
		{ u"LuminaLangBg"_q, u"Búlgaro"_q },
		{ u"LuminaLangMy"_q, u"Birmano"_q },
		{ u"LuminaLangCa"_q, u"Catalán"_q },
		{ u"LuminaLangHr"_q, u"Croata"_q },
		{ u"LuminaLangCs"_q, u"Checo"_q },
		{ u"LuminaLangDa"_q, u"Danés"_q },
		{ u"LuminaLangEt"_q, u"Estonio"_q },
		{ u"LuminaLangTl"_q, u"Filipino"_q },
		{ u"LuminaLangFi"_q, u"Finés"_q },
		{ u"LuminaLangGl"_q, u"Gallego"_q },
		{ u"LuminaLangKa"_q, u"Georgiano"_q },
		{ u"LuminaLangEl"_q, u"Griego"_q },
		{ u"LuminaLangGu"_q, u"Guyaratí"_q },
		{ u"LuminaLangHe"_q, u"Hebreo"_q },
		{ u"LuminaLangHu"_q, u"Húngaro"_q },
		{ u"LuminaLangIs"_q, u"Islandés"_q },
		{ u"LuminaLangGa"_q, u"Irlandés"_q },
		{ u"LuminaLangJv"_q, u"Javanés"_q },
		{ u"LuminaLangKn"_q, u"Canarés"_q },
		{ u"LuminaLangKk"_q, u"Kazajo"_q },
		{ u"LuminaLangKm"_q, u"Jemer"_q },
		{ u"LuminaLangKu"_q, u"Kurdo"_q },
		{ u"LuminaLangKy"_q, u"Kirguís"_q },
		{ u"LuminaLangLo"_q, u"Lao"_q },
		{ u"LuminaLangLv"_q, u"Letón"_q },
		{ u"LuminaLangLt"_q, u"Lituano"_q },
		{ u"LuminaLangMk"_q, u"Macedonio"_q },
		{ u"LuminaLangMs"_q, u"Malayo"_q },
		{ u"LuminaLangMl"_q, u"Malayalam"_q },
		{ u"LuminaLangMr"_q, u"Maratí"_q },
		{ u"LuminaLangMn"_q, u"Mongol"_q },
		{ u"LuminaLangNe"_q, u"Nepalí"_q },
		{ u"LuminaLangNo"_q, u"Noruego"_q },
		{ u"LuminaLangPs"_q, u"Pastún"_q },
		{ u"LuminaLangFa"_q, u"Persa"_q },
		{ u"LuminaLangPa"_q, u"Panyabí"_q },
		{ u"LuminaLangRo"_q, u"Rumano"_q },
		{ u"LuminaLangSr"_q, u"Serbio"_q },
		{ u"LuminaLangSi"_q, u"Cingalés"_q },
		{ u"LuminaLangSk"_q, u"Eslovaco"_q },
		{ u"LuminaLangSl"_q, u"Esloveno"_q },
		{ u"LuminaLangSo"_q, u"Somalí"_q },
		{ u"LuminaLangSw"_q, u"Suajili"_q },
		{ u"LuminaLangSv"_q, u"Sueco"_q },
		{ u"LuminaLangTg"_q, u"Tayiko"_q },
		{ u"LuminaLangTa"_q, u"Tamil"_q },
		{ u"LuminaLangTe"_q, u"Telugu"_q },
		{ u"LuminaLangUr"_q, u"Urdu"_q },
		{ u"LuminaLangUz"_q, u"Uzbeko"_q },
		{ u"LuminaLangCy"_q, u"Galés"_q },
		{ u"LuminaLangYi"_q, u"Yidis"_q },
		{ u"LuminaLangZu"_q, u"Zulú"_q },
		{ u"LuminaAppearanceStickerSizeHeader"_q, u"Tamaño de stickers"_q },
		{ u"LuminaBackupCryptoFailed"_q, u"El cifrado no está disponible en "
			u"este sistema."_q },
		{ u"LuminaBackupDamaged"_q, u"El archivo de copia está dañado y no se "
			u"pudo restaurar."_q },
		{ u"LuminaBackupExport"_q, u"Exportar copia cifrada"_q },
		{ u"LuminaBackupExportDone"_q, u"Copia guardada."_q },
		{ u"LuminaBackupExportFailed"_q, u"No se pudo crear el archivo de "
			u"copia."_q },
		{ u"LuminaBackupExportInfo"_q, u"Guarda todo lo que LuminaGram conserva "
			u"en este dispositivo —marcadores, notas, plantillas de respuesta, "
			u"reemplazos de texto y todos los ajustes— en un solo archivo, "
			u"cifrado con una frase de contraseña que tú elijas. El archivo "
			u"también incluye los valores privados: los códigos de la caja "
			u"fuerte y del fallo falso, y la nota señuelo. Las claves API de "
			u"traducción y de voz a texto nunca se incluyen: después de "
			u"restaurar en otro dispositivo, vuelve a introducirlas. No se "
			u"envía nada a Telegram. Elige una frase de contraseña larga y "
			u"guárdala en un lugar seguro: sin ella el archivo no se puede "
			u"abrir y no hay forma de recuperarlo."_q },
		{ u"LuminaBackupExportPassphraseTitle"_q, u"Establece una frase de "
			u"contraseña"_q },
		{ u"LuminaBackupFileFilter"_q, u"Copia de LuminaGram (*.lgbak)"_q },
		{ u"LuminaBackupProviderTitle"_q, u"Servicios de traducción e IA"_q },
		{ u"LuminaBackupProviderText"_q, u"Esta copia cambia adónde envía LuminaGram texto y voz para traducir, usar IA y transcribir, o sustituye tus claves de API. Con ella, esos datos irían a:\n\n{1}\n\n¿Aplicar estos ajustes de servicio? Si mantienes los actuales, el resto de la copia se restaura igualmente."_q },
		{ u"LuminaBackupProviderApply"_q, u"Aplicar"_q },
		{ u"LuminaBackupProviderKeep"_q, u"Mantener actuales"_q },
		{ u"LuminaBackupImport"_q, u"Importar copia"_q },
		{ u"LuminaBackupImportFailed"_q, u"No se pudo leer el archivo de "
			u"copia."_q },
		{ u"LuminaBackupImportInfo"_q, u"Elige un archivo de copia e "
			u"introduce su frase de contraseña para restaurar tus datos de "
			u"LuminaGram. Los ajustes que incluya la copia reemplazan a los "
			u"de este dispositivo; lo que no incluya se deja intacto. Un "
			u"archivo que no se pueda verificar se rechaza antes de escribir "
			u"nada, así que una frase de contraseña incorrecta nunca puede "
			u"dejarte a medio restaurar."_q },
		{ u"LuminaBackupImportSuccess"_q, u"Copia restaurada. Reinicia "
			u"LuminaGram para aplicar todo."_q },
		{ u"LuminaBackupInvalidFile"_q, u"Este no es un archivo de copia de "
			u"LuminaGram válido."_q },
		{ u"LuminaBackupNewerFormat"_q, u"Esta copia se creó con una versión "
			u"más reciente de LuminaGram."_q },
		{ u"LuminaBackupOpenCaption"_q, u"Abrir copia de LuminaGram"_q },
		{ u"LuminaBackupPassphraseHint"_q, u"Frase de contraseña"_q },
		{ u"LuminaBackupPassphraseMismatch"_q, u"Las dos frases de contraseña "
			u"no coinciden."_q },
		{ u"LuminaBackupPassphraseRepeatHint"_q, u"Repite la frase de "
			u"contraseña"_q },
		{ u"LuminaBackupPassphraseTitle"_q, u"Introduce la frase de "
			u"contraseña"_q },
		{ u"LuminaBackupPassphraseTooShort"_q, u"Elige una frase de "
			u"contraseña de al menos 4 caracteres."_q },
		{ u"LuminaBackupSaveCaption"_q, u"Guardar copia de LuminaGram"_q },
		{ u"LuminaBackupTitle"_q, u"Copia de seguridad cifrada"_q },
		{ u"LuminaBackupUnauthenticated"_q, u"Esta copia usa el formato "
			u"antiguo sin protección, que no permite comprobar si la frase de "
			u"contraseña es incorrecta ni si el archivo ha sido manipulado. "
			u"Crea una copia nueva desde una versión actualizada de "
			u"LuminaGram."_q },
		{ u"LuminaBackupWrongPassphrase"_q, u"Frase de contraseña incorrecta, "
			u"o el archivo ha sido modificado."_q },
		{ u"LuminaBookmark"_q, u"Añadir marcador"_q },
		{ u"LuminaBookmarkAdded"_q, u"Añadido a marcadores"_q },
		{ u"LuminaBookmarkChatUnavailable"_q, u"Chat no disponible"_q },
		{ u"LuminaBookmarkDeleteTitle"_q, u"¿Eliminar marcador?"_q },
		{ u"LuminaBookmarkGone"_q, u"Este chat ya no está disponible en este "
			u"dispositivo."_q },
		{ u"LuminaBookmarkRemove"_q, u"Quitar marcador"_q },
		{ u"LuminaBookmarkRemoved"_q, u"Quitado de marcadores"_q },
		{ u"LuminaBookmarksAbout"_q, u"Los marcadores son punteros a "
			u"mensajes, se guardan solo en este dispositivo y nunca se envían "
			u"a Telegram. Quitar un marcador no altera el mensaje en sí."_q },
		{ u"LuminaBookmarksEmpty"_q, u"Aún no has guardado ningún mensaje en "
			u"marcadores."_q },
		{ u"LuminaBookmarksFull"_q, u"La lista de marcadores está llena. "
			u"Quita un marcador para añadir otro."_q },
		{ u"LuminaBookmarksList"_q, u"Mensajes en marcadores"_q },
		{ u"LuminaBookmarksListAbout"_q, u"Haz clic en un marcador para abrir "
			u"el mensaje, o haz clic con el botón derecho para quitarlo. Un "
			u"marcador permanece en esta lista aunque su mensaje se "
			u"elimine."_q },
		{ u"LuminaBookmarksNone"_q, u"Ninguno"_q },
		{ u"LuminaBookmarksTitle"_q, u"Marcadores"_q },
		{ u"LuminaChatListDensityTitle"_q, u"Densidad de la lista de chats"_q },
		{ u"LuminaCompactListRows"_q, u"Filas compactas"_q },
		{ u"LuminaCompactListRowsInfo"_q, u"Muestra más chats en la pantalla "
			u"acortando cada fila de la lista de chats. Los avatares y las "
			u"vistas previas de los mensajes siguen visibles."_q },
		{ u"LuminaPreviewLinesTitle"_q, u"Vista previa del mensaje"_q },
		{ u"LuminaPreviewLinesChoiceOne"_q, u"1 línea"_q },
		{ u"LuminaPreviewLinesChoice"_q, u"{1} líneas"_q },
		{ u"LuminaPreviewLinesInfo"_q, u"Muestra hasta este número de líneas del "
			u"último mensaje bajo el nombre de cada chat. Con más líneas, cada "
			u"fila de la lista de chats es más alta."_q },
		{ u"LuminaChatListDotsTitle"_q, u"Puntos en el avatar"_q },
		{ u"LuminaChatListOnlineDot"_q, u"Punto de conexión"_q },
		{ u"LuminaChatListOnlineDotInfo"_q, u"Muestra un pequeño punto verde "
			u"en el avatar de los chats privados cuyo contacto está conectado "
			u"en este momento."_q },
		{ u"LuminaChatListRecencyDot"_q, u"Punto de última conexión"_q },
		{ u"LuminaChatListRecencyDotInfo"_q, u"Colorea el punto del avatar en "
			u"los chats privados según lo reciente que fue la última conexión "
			u"del contacto: verde si está conectado ahora, amarillo dentro de "
			u"una hora y naranja dentro de un día. No se muestra punto para "
			u"conexiones más antiguas u ocultas. El interruptor del punto de "
			u"conexión sigue controlando el caso verde (conectado)."_q },
		{ u"LuminaChatListVisibilityAbout"_q, u"Quita la barra de carpetas de "
			u"la lista de chats: tanto la barra vertical que hay a su lado "
			u"como la horizontal que hay encima. Mientras las pestañas de "
			u"carpetas están ocultas siempre ves todos tus chats: se sale de "
			u"la carpeta en la que estuvieras, y los atajos de carpeta y el "
			u"deslizamiento entre carpetas no hacen nada. Ocultar las "
			u"historias solo quita la fila que hay encima de la lista de "
			u"chats; las historias en sí, y todas las demás formas de "
			u"abrirlas, no cambian."_q },
		{ u"LuminaChatListVisibilityTitle"_q, u"Carpetas e historias"_q },
		{ u"LuminaContactNote"_q, u"Nota privada"_q },
		{ u"LuminaContactNoteAbout"_q, u"Solo tú puedes verla. Se queda en "
			u"este dispositivo, nunca se envía a Telegram y no se sincroniza "
			u"con tus otros dispositivos."_q },
		{ u"LuminaContactNoteEmpty"_q, u"Haz clic para añadir una nota "
			u"privada"_q },
		{ u"LuminaContactNoteHint"_q, u"Nota (solo tú puedes verla)"_q },
		{ u"LuminaContactNotesAbout"_q, u"Añade una nota privada y una lista "
			u"de etiquetas al perfil de una persona. Ambas se quedan en este "
			u"dispositivo, nunca se envían a Telegram y no se sincronizan con "
			u"tus otros dispositivos. Las notas de contacto propias de "
			u"Telegram se dejan intactas: la nota privada se ofrece donde "
			u"aquellas no están disponibles —en los bots y en las personas "
			u"que no están en tus contactos—, mientras que las etiquetas se "
			u"ofrecen en todas partes."_q },
		{ u"LuminaContactNotesClear"_q, u"Eliminar todas las notas "
			u"privadas"_q },
		{ u"LuminaContactNotesClearText"_q, u"¿Eliminar todas las notas "
			u"privadas y etiquetas guardadas en este dispositivo? Esto no se "
			u"puede deshacer."_q },
		{ u"LuminaContactNotesClearTitle"_q, u"Eliminar notas privadas"_q },
		{ u"LuminaContactNotesNone"_q, u"Ninguna"_q },
		{ u"LuminaContactNotesTitle"_q, u"Notas privadas de contactos"_q },
		{ u"LuminaContactNotesToggle"_q, u"Notas privadas y etiquetas en los "
			u"perfiles"_q },
		{ u"LuminaContactTags"_q, u"Etiquetas"_q },
		{ u"LuminaContactTagsEmpty"_q, u"Haz clic para añadir etiquetas"_q },
		{ u"LuminaContactTagsHint"_q, u"Etiquetas separadas por comas"_q },
		{ u"LuminaDetailsDate"_q, u"Fecha"_q },
		{ u"LuminaDetailsForwardedFrom"_q, u"Reenviado de"_q },
		{ u"LuminaDetailsFrom"_q, u"De"_q },
		{ u"LuminaDetailsMessageId"_q, u"ID del mensaje"_q },
		{ u"LuminaDetailsOriginalDate"_q, u"Fecha original"_q },
		{ u"LuminaExactNumbers"_q, u"Mostrar números exactos (sin redondeo "
			u"1.2K)"_q },
		{ u"LuminaExactNumbersInfo"_q, u"Mostrar cifras completas como "
			u"1.234.567 en lugar de formas abreviadas como 1.2M. Los "
			u"contadores que ya están dibujados en pantalla conservan su "
			u"forma actual hasta que se reinicie la aplicación."_q },
		{ u"LuminaForwardNoAuthor"_q, u"Reenviar sin autor"_q },
		{ u"LuminaForwardNoAuthorTitle"_q, u"Reenviar sin autor"_q },
		{ u"LuminaForwardNoCaption"_q, u"Reenviar sin autor ni "
			u"descripción"_q },
		{ u"LuminaForwardNoCaptionTitle"_q, u"Reenviar sin autor ni "
			u"descripción"_q },
		{ u"LuminaHideStories"_q, u"Ocultar historias"_q },
		{ u"LuminaHideTabs"_q, u"Ocultar pestañas de carpetas"_q },
		{ u"LuminaFoldersAtBottom"_q, u"Carpetas abajo"_q },
		{ u"LuminaRememberFolder"_q, u"Recordar la última carpeta"_q },
		{ u"LuminaRememberFolderAbout"_q, u"Vuelve a abrir la lista de chats en la carpeta que tenías abierta por última vez, en lugar de empezar siempre en la carpeta predeterminada de la cuenta. Mientras las pestañas de carpetas están ocultas, esta opción no hace nada."_q },
		{ u"LuminaRememberFolderTitle"_q, u"Carpetas"_q },
		{ u"LuminaLinkSafetyDestination"_q, u"Destino real"_q },
		{ u"LuminaLinkSafetyInfo"_q, u"Pregunta antes de abrir un enlace que "
			u"oculte su destino real tras el texto que precede a un signo "
			u"@, que escriba su dominio en punycode o que pase por un "
			u"acortador de enlaces conocido. La confirmación muestra el "
			u"host de destino real y la dirección completa; en un enlace "
			u"corto también puedes editar la dirección antes de abrirla. "
			u"Telegram Desktop ya avisa por su cuenta de los dominios "
			u"parecidos escritos en otros alfabetos. Todas las demás "
			u"comprobaciones se hacen solo en este dispositivo.\nPara "
			u"mostrar adónde lleva un enlace corto, la confirmación "
			u"consulta una vez a ese servicio de enlaces cortos; el sitio "
			u"de destino no se contacta hasta que lo abras."_q },
		{ u"LuminaLinkSafetyRow"_q, u"Inspector de seguridad de enlaces"_q },
		{ u"LuminaMessageWidgetsRow"_q, u"Widgets de bots en los mensajes"_q },
		{ u"LuminaMessageWidgetsInfo"_q, u"Algunos bots envían mensajes con un widget interactivo: una pequeña página creada por el bot que se ejecuta dentro del chat, en un entorno aislado. Desactívalo para mostrar un breve aviso en su lugar, de modo que nada del widget se ejecute ni se cargue. El resto del mensaje se sigue mostrando."_q },
		{ u"LuminaMessageWidgetOffTitle"_q, u"Widget de bot desactivado"_q },
		{ u"LuminaMessageWidgetOffText"_q, u"Este mensaje contiene un widget interactivo de un bot. Los widgets de bots están desactivados en los ajustes de LuminaGram."_q },
		{ u"LuminaMessageWidgetOffButton"_q, u"Abrir ajustes"_q },
		{ u"LuminaLinkSafetyTitle"_q, u"¿Abrir enlace externo?"_q },
		{ u"LuminaFileGuardTitle"_q, u"¿Abrir este archivo?"_q },
		{ u"LuminaFileGuardName"_q, u"Nombre del archivo"_q },
		{ u"LuminaFileGuardOpen"_q, u"Abrir de todos modos"_q },
		{ u"LuminaFileGuardWarnBidi"_q, u"El nombre de este archivo usa un "
			u"carácter de control de dirección del texto, un truco que oculta "
			u"la extensión real: el nombre puede terminar en algo muy distinto "
			u"de lo que muestra."_q },
		{ u"LuminaFileGuardWarnDouble"_q, u"Este archivo usa una doble extensión "
			u"para parecer un documento o un archivo multimedia, pero su "
			u"extensión real, la última, lo convierte en un programa."_q },
		{ u"LuminaFileGuardWarnMismatch"_q, u"La extensión de este archivo no "
			u"coincide con su tipo declarado. Puede ser un programa disfrazado "
			u"de foto, vídeo o documento."_q },
		{ u"LuminaFileGuardRow"_q, u"Avisar de archivos disfrazados"_q },
		{ u"LuminaFileGuardInfo"_q, u"Antes de abrir un archivo cuyo nombre está "
			u"disfrazado para ocultar lo que realmente es, pregunta primero. "
			u"Detecta nombres que usan un carácter de control de dirección del "
			u"texto para disimular la extensión, dobles extensiones como "
			u"invoice.pdf.exe y archivos cuya extensión y tipo declarado no "
			u"coinciden entre programa y multimedia. La comprobación solo lee "
			u"el nombre y el tipo declarado: no se analiza nada y ningún "
			u"archivo sale de este dispositivo. Telegram Desktop sigue avisando "
			u"por su cuenta antes de ejecutar un programa."_q },
		{ u"LuminaLinkSafetyWarnMismatch"_q, u"Este enlace oculta su destino "
			u"real tras el texto que precede al signo «@»."_q },
		{ u"LuminaLinkSafetyWarnPunycode"_q, u"Esta dirección usa caracteres "
			u"codificados (punycode) que pueden imitar un sitio conocido."_q },
		{ u"LuminaLinkSafetyWarnShortener"_q, u"Es un acortador de enlaces: "
			u"el destino real permanece oculto hasta que lo abras."_q },
		{ u"LuminaShortLinkIntro"_q, u"Este es un enlace corto:"_q },
		{ u"LuminaShortLinkResolving"_q, u"Obteniendo la dirección real…"_q },
		{ u"LuminaShortLinkResolved"_q, u"Dirección real (redirecciones: {1})"_q },
		{ u"LuminaShortLinkUnresolved"_q, u"No se puede saber la dirección real antes de abrirlo"_q },
		{ u"LuminaShortLinkFailTimeout"_q, u"El servicio de enlaces cortos no respondió a tiempo."_q },
		{ u"LuminaShortLinkFailNetwork"_q, u"No se pudo contactar con el servicio de enlaces cortos."_q },
		{ u"LuminaShortLinkFailStatus"_q, u"El servicio de enlaces cortos respondió con el error {1}."_q },
		{ u"LuminaShortLinkFailNoTarget"_q, u"El servicio de enlaces cortos no indicó adónde lleva el enlace."_q },
		{ u"LuminaShortLinkFailNotWeb"_q, u"El enlace lleva a una dirección que no es una página web."_q },
		{ u"LuminaShortLinkFailInvalid"_q, u"El servicio de enlaces cortos dio una dirección no válida."_q },
		{ u"LuminaShortLinkFailTooMany"_q, u"El enlace pasa por demasiados enlaces cortos."_q },
		{ u"LuminaShortLinkEdit"_q, u"Dirección que se abrirá (puedes editarla):"_q },
		{ u"LuminaShortLinkOnlyWeb"_q, u"Aquí solo se pueden abrir direcciones http:// y https://."_q },
		{ u"LuminaShortLinkWarnMixed"_q, u"Esta dirección contiene caracteres de "
			u"un alfabeto distinto al del resto, lo que puede imitar un "
			u"sitio conocido."_q },
		{ u"LuminaShortLinkOpenAgain"_q, u"Pulsa «{1}» otra vez para abrir esta dirección de todos modos."_q },
		{ u"LuminaMediaAutoPauseBgVideo"_q, u"Pausar el video cuando la app "
			u"pasa a segundo plano"_q },
		{ u"LuminaMediaAutoPauseBgVideoInfo"_q, u"Pausa automáticamente el "
			u"video en reproducción cuando sales de LuminaGram. Minimizar el "
			u"visor también lo pausa. Un video que hayas puesto a propósito "
			u"en una ventana propia, o en imagen sobre imagen, sigue "
			u"reproduciéndose, y la música y los mensajes de voz siguen "
			u"sonando mientras estás fuera."_q },
		{ u"LuminaMediaTitle"_q, u"Multimedia"_q },
		{ u"LuminaMessageActionsInfo"_q, u"Estas entradas solo aparecen en el "
			u"menú contextual de un mensaje. Todas usan el reenvío propio de "
			u"Telegram, así que un chat que restringe el reenvío sigue "
			u"restringido. «Reenviar sin autor ni descripción» se llama así "
			u"por lo que realmente sale: Telegram no puede quitar la "
			u"descripción y conservar al remitente, así que al elegirlo se "
			u"quitan las dos cosas. «Detalles» solo lee lo que este "
			u"dispositivo ya ha sincronizado: no se pide nada y no se guarda "
			u"nada."_q },
		{ u"LuminaMessageDetails"_q, u"Detalles"_q },
		{ u"LuminaMessageDisplayHeader"_q, u"Visualización de mensajes"_q },
		{ u"LuminaOnboardingDualName"_q, u"Los dos idiomas a la vez"_q },
		{ u"LuminaOnboardingDualText"_q, u"Mantén el texto original en "
			u"pantalla junto a su traducción, tanto en los mensajes que "
			u"recibes como en los que envías."_q },
		{ u"LuminaOnboardingFooter"_q, u"Abre una sección de la página de "
			u"ajustes de LuminaGram para configurar cualquiera de estas "
			u"cosas. Puedes volver a leer esta tarjeta desde "
			u"Herramientas."_q },
		{ u"LuminaOnboardingGotIt"_q, u"Entendido"_q },
		{ u"LuminaOnboardingHeader"_q, u"Acerca de"_q },
		{ u"LuminaOnboardingIntro"_q, u"LuminaGram añade sus propias "
			u"herramientas sobre Telegram Desktop. Todas las opciones de "
			u"abajo se guardan solo en este ordenador y nunca se sincronizan "
			u"con Telegram."_q },
		{ u"LuminaOnboardingRow"_q, u"Qué añade LuminaGram"_q },
		{ u"LuminaOnboardingRowAbout"_q, u"Muestra la tarjeta de bienvenida "
			u"que aparece la primera vez que abres los ajustes de LuminaGram. "
			u"Solo explica lo que hay aquí y no activa nada."_q },
		{ u"LuminaOnboardingSafetyName"_q, u"Comprobaciones de seguridad"_q },
		{ u"LuminaOnboardingSafetyText"_q, u"Avisa antes de abrir un enlace "
			u"cuya dirección no es lo que parece, detecta una dirección de "
			u"criptomonedas cambiada cuando la pegas y quita la ubicación de "
			u"las fotos que envías."_q },
		{ u"LuminaOnboardingTitle"_q, u"Te damos la bienvenida a "
			u"LuminaGram"_q },
		{ u"LuminaOnboardingTranslateText"_q, u"Traduce los mensajes "
			u"entrantes con tu propio servicio de traducción, y traduce lo "
			u"que escribes antes de enviarlo."_q },
		{ u"LuminaOnboardingVaultName"_q, u"Caja fuerte de disfraz"_q },
		{ u"LuminaOnboardingVaultText"_q, u"Oculta LuminaGram tras una "
			u"calculadora o un bloc de notas que solo abre la app real con tu "
			u"código secreto."_q },
		{ u"LuminaProfileCardAbout"_q, u"Una tarjeta local sobre ti —qué "
			u"idiomas hablas, qué te interesa— que puedes copiar y pegar en "
			u"un chat. Se queda en este dispositivo."_q },
		{ u"LuminaProfileCardBio"_q, u"Biografía breve"_q },
		{ u"LuminaProfileCardBioHint"_q, u"Unas palabras sobre ti"_q },
		{ u"LuminaProfileCardCopied"_q, u"Tarjeta copiada"_q },
		{ u"LuminaProfileCardCopy"_q, u"Copiar al portapapeles"_q },
		{ u"LuminaProfileCardCopyInfo"_q, u"Crea un resumen en texto de tu "
			u"tarjeta. Pégalo en cualquier chat cuando quieras "
			u"compartirlo."_q },
		{ u"LuminaProfileCardEdit"_q, u"Mi tarjeta"_q },
		{ u"LuminaProfileCardEmptyShare"_q, u"Primero completa tu tarjeta"_q },
		{ u"LuminaProfileCardHeader"_q, u"Mi tarjeta"_q },
		{ u"LuminaProfileCardInfo"_q, u"Esta tarjeta se guarda solo en este "
			u"dispositivo y nunca se envía a Telegram. No cambia tu perfil de "
			u"Telegram."_q },
		{ u"LuminaProfileCardInterests"_q, u"Intereses / etiquetas"_q },
		{ u"LuminaProfileCardInterestsHint"_q, u"p. ej. música, senderismo, "
			u"programación"_q },
		{ u"LuminaProfileCardLanguages"_q, u"Idiomas que hablo"_q },
		{ u"LuminaProfileCardLanguagesHint"_q, u"p. ej. Español, English, "
			u"中文"_q },
		{ u"LuminaProfileCardNotSet"_q, u"Sin definir"_q },
		{ u"LuminaProfileCardTagline"_q, u"Lema"_q },
		{ u"LuminaProfileCardTaglineHint"_q, u"Una frase corta sobre ti"_q },
		{ u"LuminaProfileCardTitle"_q, u"Tarjeta de perfil"_q },
		{ u"LuminaProfileChatCreated"_q, u"Creado"_q },
		{ u"LuminaProfileGroupSettings"_q, u"Ajustes del grupo"_q },
		{ u"LuminaProfileRecentActions"_q, u"Acciones recientes"_q },
		{ u"LuminaProfileDcId"_q, u"Centro de datos"_q },
		{ u"LuminaProfileUserId"_q, u"ID de usuario"_q },
		{ u"LuminaProfileChatId"_q, u"ID del grupo/canal"_q },
		{ u"LuminaProfileDcIdValue"_q, u"DC{1}"_q },
		{ u"LuminaProfileNameWarning"_q, u"Posible suplantación"_q },
		{ u"LuminaProfileNameWarningLabel"_q, u"El nombre usa caracteres "
			u"parecidos"_q },
		{ u"LuminaProfileInfoHeader"_q, u"Perfil"_q },
		{ u"LuminaProfileInfoInfo"_q, u"Líneas adicionales en las páginas de "
			u"perfil, todas calculadas en este dispositivo: no se le pide "
			u"nada a Telegram. Telegram proporciona la fecha de registro de "
			u"algunas cuentas; para el resto se estima a partir del número de "
			u"cuenta y se muestra con un «~». El centro de datos es el que "
			u"almacena la foto de perfil. La fecha de creación es cuando se "
			u"creó un grupo o un canal."_q },
		{ u"LuminaProfileRegistrationApprox"_q, u"~ {1}"_q },
		{ u"LuminaProfileRegistrationDate"_q, u"Fecha de registro"_q },
		{ u"LuminaProfileShowChatDate"_q, u"Mostrar fecha de creación"_q },
		{ u"LuminaProfileShowDcId"_q, u"Mostrar centro de datos"_q },
		{ u"LuminaProfileShowRegistrationDate"_q, u"Mostrar fecha de "
			u"registro"_q },
		{ u"LuminaRecentLimitsInfo"_q, u"Evita que este dispositivo descarte "
			u"los stickers recientes y los GIFs guardados antes de lo "
			u"necesario, con los mismos límites que LuminaGram en Android: "
			u"hasta 200 stickers recientes y 500 GIFs guardados. Los "
			u"servidores de Telegram siguen decidiendo cuántos se guardan "
			u"realmente en tu cuenta y se sincronizan con tus otros "
			u"dispositivos, así que esto no puede darte una lista más grande "
			u"en la nube: la próxima vez que este dispositivo se sincronice, "
			u"todo lo que el servidor ya no conserve desaparecerá también de "
			u"aquí, normalmente en unos segundos. Mientras esto está "
			u"activado, Telegram Desktop deja de quitar un GIF guardado por "
			u"su cuenta, así que su recordatorio Premium sobre el límite de "
			u"GIFs guardados no aparece. El panel de stickers sigue mostrando "
			u"solo los 20 primeros stickers recientes salvo que actives "
			u"también los stickers recientes ilimitados en Ajustes › Avanzado "
			u"› Ajustes experimentales."_q },
		{ u"LuminaRecentLimitsRow"_q, u"Conservar más stickers recientes y "
			u"GIFs"_q },
		{ u"LuminaReplyTemplatesAbout"_q, u"Fragmentos cortos de texto que "
			u"guardas en este dispositivo y colocas en el campo del mensaje. "
			u"Haz clic con el botón derecho en el botón de emojis de un chat "
			u"para elegir uno. Las plantillas nunca se envían a Telegram."_q },
		{ u"LuminaReplyTemplatesAdd"_q, u"Añadir plantilla"_q },
		{ u"LuminaReplyTemplatesEdit"_q, u"Editar plantilla"_q },
		{ u"LuminaReplyTemplatesEmpty"_q, u"Todavía no hay plantillas. Añade "
			u"una y luego haz clic con el botón derecho en el botón de emojis "
			u"de un chat para insertarla."_q },
		{ u"LuminaReplyTemplatesFull"_q, u"La lista está llena: elimina una "
			u"plantilla para añadir otra."_q },
		{ u"LuminaReplyTemplatesInfo"_q, u"Haz clic con el botón derecho en "
			u"el botón de emojis de un chat para insertar una plantilla. Haz "
			u"clic con el botón derecho en una plantilla de esta lista para "
			u"moverla arriba o abajo; ábrela para editarla o eliminarla."_q },
		{ u"LuminaReplyTemplatesList"_q, u"Plantillas"_q },
		{ u"LuminaReplyTemplatesManage"_q, u"Gestionar plantillas…"_q },
		{ u"LuminaReplyTemplatesMoveDown"_q, u"Mover abajo"_q },
		{ u"LuminaReplyTemplatesMoveUp"_q, u"Mover arriba"_q },
		{ u"LuminaReplyTemplatesNone"_q, u"Ninguna"_q },
		{ u"LuminaReplyTemplatesPlaceholder"_q, u"Texto de la plantilla"_q },
		{ u"LuminaReplyTemplatesShow"_q, u"Ofrecer plantillas en los "
			u"chats"_q },
		{ u"LuminaReplyTemplatesTitle"_q, u"Plantillas de respuesta"_q },
		{ u"LuminaSaveSticker"_q, u"Guardar sticker"_q },
		{ u"LuminaSaveStickers"_q, u"Guardar stickers"_q },
		{ u"LuminaSaveStickersInfo"_q, u"Añade una fila «Guardar sticker» al "
			u"menú contextual del panel de stickers. Los stickers van a donde "
			u"vayan tus demás descargas, y la fila se oculta para el paquete "
			u"de stickers propio de un grupo cuando ese grupo restringe el "
			u"guardado."_q },
		{ u"LuminaSaveToCloud"_q, u"Guardar en Mensajes Guardados"_q },
		{ u"LuminaSaveToCloudTitle"_q, u"Guardar en Mensajes Guardados"_q },
		{ u"LuminaSecurityPanicConfirmAck"_q, u"Entiendo que esto no se puede "
			u"deshacer"_q },
		{ u"LuminaSecurityPanicConfirmButton"_q, u"Borrar ahora"_q },
		{ u"LuminaSecurityPanicConfirmText"_q, u"Se cerrará la sesión de "
			u"todas las cuentas de este dispositivo. Se borrarán la base de "
			u"datos local de mensajes, los borradores y los archivos "
			u"multimedia en caché, junto con los ajustes propios de "
			u"LuminaGram, los marcadores, las traducciones guardadas y las "
			u"claves API.\n\nTus cuentas no se eliminan. Permanecen en los "
			u"servidores de Telegram, y tus mensajes también: puedes volver a "
			u"iniciar sesión desde cualquier sitio.\n\nLos archivos que ya "
			u"se habían descargado NO se eliminan. LuminaGram no toca tu "
			u"carpeta de descargas, porque normalmente es tu carpeta de "
			u"Descargas habitual y contiene archivos que no tienen nada que "
			u"ver. Mueve o elimina tú mismo lo que sea sensible.\n\nEsto no "
			u"se puede deshacer."_q },
		{ u"LuminaSecurityPanicConfirmTitle"_q, u"¿Borrado de emergencia?"_q },
		{ u"LuminaSecurityPanicHeader"_q, u"Borrado de emergencia"_q },
		{ u"LuminaSecurityPanicWipe"_q, u"Borrado de emergencia (Kaboom)"_q },
		{ u"LuminaSecurityPanicWipeAbout"_q, u"Cierra la sesión de todas las "
			u"cuentas de este dispositivo y borra la base de datos local de "
			u"mensajes, los borradores y los archivos multimedia en caché, "
			u"junto con los ajustes propios de LuminaGram, los marcadores, "
			u"las traducciones guardadas y las claves API. Tus cuentas y tus "
			u"mensajes permanecen en los servidores de Telegram. Los archivos "
			u"que ya descargaste se quedan donde están. Esto no se puede "
			u"deshacer."_q },
		{ u"LuminaSelectFromAuthor"_q, u"Seleccionar todo del autor"_q },
		{ u"LuminaSelectFromAuthorAbout"_q, u"Añade en los grupos una entrada "
			u"del menú del mensaje que selecciona todos los mensajes del "
			u"remitente en el que hiciste clic. Solo alcanza los mensajes que "
			u"esta ventana ya ha cargado: desplázate más hacia atrás y "
			u"repítelo para incluir los más antiguos. Los mensajes atribuidos "
			u"al propio chat, como las publicaciones de canal y las de "
			u"administradores anónimos, no tienen esta entrada."_q },
		{ u"LuminaSelectFromAuthorLimit"_q, u"Solo se pueden seleccionar {1} "
			u"mensajes a la vez."_q },
		{ u"LuminaSelectFromAuthorTitle"_q, u"Seleccionar todo del autor"_q },
		{ u"LuminaSelectionHeader"_q, u"Selección"_q },
		{ u"LuminaSendOriginalCaption"_q, u"Enviar descripción original"_q },
		{ u"LuminaShowBookmarks"_q, u"Mostrar opción de marcador en el "
			u"menú"_q },
		{ u"LuminaShowMessageDetails"_q, u"Detalles del mensaje"_q },
		{ u"LuminaShowMutedCount"_q, u"Mostrar siempre el contador de no "
			u"leídos"_q },
		{ u"LuminaShowMutedCountInfo"_q, u"Dibuja la insignia de no leídos de "
			u"los chats silenciados con el color de acento normal en lugar "
			u"del gris silenciado."_q },
		{ u"LuminaStickerSavedTo"_q, u"Sticker guardado en {1}"_q },
		{ u"LuminaStickerSizeChoice"_q, u"{1}%"_q },
		{ u"LuminaStickerSizeChoiceDefault"_q, u"{1}% (predeterminado)"_q },
		{ u"LuminaStickerSizeInfo"_q, u"El tamaño con que se dibujan los "
			u"stickers en los chats, tanto los que envías como los que "
			u"recibes. Los emojis animados, los dados y los stickers de "
			u"regalo conservan sus propios tamaños. Telegram Desktop mide un "
			u"sticker una vez y lo recuerda, así que un tamaño nuevo se "
			u"aplica la próxima vez que se inicie la aplicación."_q },
		{ u"LuminaStickersHeader"_q, u"Stickers y GIF"_q },
		{ u"LuminaTimeWithSeconds"_q, u"Mostrar segundos en la hora del "
			u"mensaje"_q },
		{ u"LuminaTimeWithSecondsAbout"_q, u"La hora que aparece bajo un "
			u"mensaje, la hora del texto copiado y la hora que anuncia un "
			u"lector de pantalla incluyen los segundos."_q },

		// The two items in the system tray menu; LuminaTrayQuit is also the
		// whole jump list on the Windows taskbar button. {1} is the
		// application's name, always the literal LuminaGram: never
		// translated and never inflected, so both rows take it bare, and
		// the preposition «Salir de» carries what Spanish needs here.
		{ u"LuminaTrayOpen"_q, u"Abrir {1}"_q },
		{ u"LuminaTrayQuit"_q, u"Salir de {1}"_q },

		{ u"LuminaUndoSendBulletin"_q, u"Enviando mensaje…"_q },
		{ u"LuminaUndoSendTitle"_q, u"Deshacer el envío"_q },
		{ u"LuminaUndoSendUndo"_q, u"Deshacer"_q },
		{ u"LuminaUndoSendWindow"_q, u"Ventana para deshacer el envío"_q },
		{ u"LuminaUndoSendWindowInfo"_q, u"Retiene un mensaje de texto simple "
			u"durante {1} segundos tras un botón «Deshacer» antes de "
			u"enviarlo. Tu texto se queda en el cuadro del mensaje todo ese "
			u"tiempo y el cuadro solo se vacía cuando el mensaje sale de "
			u"verdad, así que «Deshacer» simplemente lo deja donde está: no "
			u"se quita nada para volver a ponerlo. Volver a enviar, abrir "
			u"otro chat o salir de la aplicación envía el mensaje retenido de "
			u"inmediato. Los mensajes multimedia, de voz, editados, "
			u"reenviados y programados nunca se retienen, y tampoco los "
			u"enviados desde un tema de foro o un hilo de comentarios."_q },
		// clipboard guard + scam watch
		{ u"LuminaPrivacyCryptoClipboardGuard"_q, u"Protección al pegar "
			u"direcciones cripto"_q },
		{ u"LuminaPrivacyCryptoClipboardGuardInfo"_q, u"Pregunta antes de "
			u"pegar en un mensaje algo que parece una dirección de monedero de "
			u"criptomonedas. El malware que secuestra el portapapeles puede "
			u"cambiar la dirección que copiaste por la de un estafador sin que "
			u"te des cuenta, y pegarla es el último momento en el que puedes "
			u"detectarlo. La comprobación se hace en este dispositivo y no se "
			u"envía nada a ninguna parte."_q },
		{ u"LuminaPrivacyScamKeywordWarning"_q, u"Aviso de palabras de "
			u"estafa"_q },
		{ u"LuminaPrivacyScamKeywordWarningInfo"_q, u"Cuando un mensaje de "
			u"alguien que no está en tus contactos menciona tácticas de estafa "
			u"habituales —transferencias de dinero, tarjetas de regalo, "
			u"«inversiones» en criptomonedas, tarifas de verificación o pedir "
			u"códigos— se muestra un recordatorio único para que tengas "
			u"cuidado. El mensaje nunca se bloquea ni se modifica. Las "
			u"comprobaciones se realizan sin conexión en tu dispositivo."_q },
		// otp guard
		{ u"LuminaOtpGuardTitle"_q, u"Advertencia"_q },
		{ u"LuminaOtpGuardMessage"_q, u"Estás a punto de enviar tu código de inicio de sesión de Telegram a otra persona. Quien lo reciba podrá entrar en tu cuenta y leer todos tus mensajes. Telegram nunca te pedirá este código."_q },
		{ u"LuminaOtpGuardCancel"_q, u"No enviar"_q },
		{ u"LuminaOtpGuardSendAnyway"_q, u"Entiendo el riesgo, enviar igualmente"_q },
		{ u"LuminaOtpGuard"_q, u"Protección del código de acceso"_q },
		{ u"LuminaOtpGuardInfo"_q, u"Te avisa antes de enviar un mensaje que contenga un código de inicio de sesión, si Telegram acaba de enviarte uno. La comprobación se hace por completo en tu dispositivo: no se sube nada y tu mensaje nunca se modifica."_q },
		{ u"LuminaPrivacyHomoglyphWarning"_q, u"Aviso de nombres suplantados"_q },
		{ u"LuminaPrivacyHomoglyphWarningInfo"_q, u"Avisa cuando un nombre "
			u"mezcla letras parecidas de distintos alfabetos —una «а» cirílica "
			u"dentro de una palabra latina, letras de ancho completo o un 0 en "
			u"lugar de una O—, como hace un suplantador para disfrazar un "
			u"nombre conocido. No se bloquea nada; la comprobación se hace en "
			u"tu dispositivo y no se sube ningún nombre."_q },
		// link preview + voice confirm
		{ u"LuminaPrivacyDisableLinkPreview"_q, u"Desactivar la vista previa "
			u"de enlaces por defecto"_q },
		{ u"LuminaLinkPreviewInfo"_q, u"Los mensajes que escribes desde cero "
			u"se envían sin vista previa de enlaces, y el campo de escritura "
			u"nunca le pide a Telegram que resuelva un enlace pegado mientras "
			u"escribes. Una vista previa ya adjunta, y un mensaje que editas, "
			u"se dejan tal como están. Para adjuntar de todos modos una vista "
			u"previa a un mensaje concreto, asigna una tecla a «Alternar vista "
			u"previa del enlace» en Ajustes > Atajos de teclado y púlsala "
			u"mientras redactas."_q },
		{ u"LuminaLinkPreviewHeader"_q, u"Vistas previas de enlaces"_q },
		{ u"LuminaVoiceConfirmTitle"_q, u"Mensajes de voz y de video"_q },
		{ u"LuminaVoiceConfirmRow"_q, u"Confirmar antes de enviar"_q },
		{ u"LuminaVoiceConfirmInfo"_q, u"Preguntar antes de enviar un mensaje "
			u"de voz o un video redondo ya grabado. Cancelar esa pregunta "
			u"descarta la grabación, salvo en la escucha previa, donde la "
			u"grabación se conserva. Los envíos programados nunca se "
			u"preguntan."_q },
		// exif strip + text replace
		{ u"LuminaExifStripRow"_q, u"Eliminar la ubicación de la foto antes "
			u"de enviarla"_q },
		{ u"LuminaExifStripInfo"_q, u"Borra las coordenadas GPS que la cámara "
			u"guardó dentro de una foto JPEG antes de subirla, tanto si "
			u"envías la foto de la forma comprimida habitual como si la "
			u"envías como archivo. Solo se van las etiquetas de ubicación: "
			u"las de orientación, cámara y fecha se quedan tal cual, así que "
			u"una foto enviada como archivo sigue viéndose derecha. Tu propia "
			u"copia del archivo en el disco nunca se modifica. Esto no cubre "
			u"los vídeos, ni la ubicación que XMP o las notas del fabricante "
			u"de la cámara escriben en una foto, ni la segunda copia de la "
			u"imagen que algunos teléfonos meten en el mismo archivo."_q },
		{ u"LuminaReplacerTitle"_q, u"Reemplazo de texto"_q },
		{ u"LuminaReplacerHeader"_q, u"Reglas"_q },
		{ u"LuminaReplacerAdd"_q, u"Añadir regla"_q },
		{ u"LuminaReplacerEdit"_q, u"Editar regla"_q },
		{ u"LuminaReplacerFrom"_q, u"Reemplazar"_q },
		{ u"LuminaReplacerTo"_q, u"Por"_q },
		{ u"LuminaReplacerEnable"_q, u"Reemplazar texto en los mensajes que "
			u"envío"_q },
		{ u"LuminaReplacerNone"_q, u"Ninguna"_q },
		{ u"LuminaReplacerNothing"_q, u"(nada)"_q },
		{ u"LuminaReplacerEmpty"_q, u"Todavía no hay reglas. Añade una para "
			u"empezar a reemplazar texto en los mensajes que envías."_q },
		{ u"LuminaReplacerFull"_q, u"Las reglas se aplican en orden, de "
			u"arriba abajo. La lista está llena: elimina una regla para "
			u"añadir otra."_q },
		{ u"LuminaReplacerListInfo"_q, u"Las reglas se aplican en orden, de "
			u"arriba abajo, y cada una actúa sobre lo que produjo la "
			u"anterior."_q },
		{ u"LuminaReplacerAbout"_q, u"Cambia una abreviatura por la frase que "
			u"querías decir en cada mensaje que envías: «brb» se convierte en "
			u"«be right back». La coincidencia distingue mayúsculas y solo "
			u"abarca palabras completas. Un mensaje que lleve cualquier "
			u"formato se envía tal como lo escribiste, y los enlaces, las "
			u"menciones, las etiquetas y los comandos de bots nunca se "
			u"reescriben. Las reglas se quedan en este dispositivo y nunca se "
			u"envían a Telegram."_q },
		// vault + fake crash
		{ u"LuminaVaultHeader"_q, u"Caja fuerte de disfraz"_q },
		{ u"LuminaVaultEnable"_q, u"Activar la caja fuerte"_q },
		{ u"LuminaVaultInfo"_q, u"Todo lo que hay aquí permanece en este dispositivo. La "
			u"caja fuerte oculta LuminaGram tras una app de apariencia "
			u"inofensiva, y solo el código secreto te devuelve a la app "
			u"real."_q },
		{ u"LuminaVaultMode"_q, u"Modo de la caja fuerte"_q },
		{ u"LuminaVaultModePasswordDoor"_q, u"Puerta con contraseña"_q },
		{ u"LuminaVaultModeDecoyApp"_q, u"App señuelo"_q },
		{ u"LuminaVaultModePasswordDoorInfo"_q, u"Al iniciar LuminaGram se pide una "
			u"contraseña. El código secreto abre la app real; cualquier "
			u"otra cosa abre el señuelo, y nunca avisa de que era "
			u"incorrecta."_q },
		{ u"LuminaVaultModeDecoyAppInfo"_q, u"Al iniciar LuminaGram se abre el señuelo "
			u"directamente. Introduce en él tu código secreto para "
			u"llegar a la app real."_q },
		{ u"LuminaVaultSkin"_q, u"Estilo de la app señuelo"_q },
		{ u"LuminaVaultSkinNotepad"_q, u"Notas"_q },
		{ u"LuminaVaultSkinCalculator"_q, u"Calculadora"_q },
		{ u"LuminaVaultSkinHintCalculator"_q, u"Para desbloquear desde la calculadora, "
			u"escribe el código secreto y pulsa la tecla de igual."_q },
		{ u"LuminaVaultSkinHintNotepad"_q, u"Para desbloquear desde las notas, haz que el "
			u"código secreto sea toda la nota y luego haz doble clic en "
			u"la barra de título de Notas."_q },
		{ u"LuminaVaultSecretCode"_q, u"Código secreto"_q },
		{ u"LuminaVaultSecretCodeDialogTitle"_q, u"Código secreto"_q },
		{ u"LuminaDisguiseDecoyCodeSet"_q, u"Establecido"_q },
		{ u"LuminaDisguiseDecoyCodeNotSet"_q, u"Sin establecer"_q },
		{ u"LuminaVaultNoCodeInfo"_q, u"La caja fuerte permanece desactivada hasta que "
			u"establezcas un código secreto."_q },
		{ u"LuminaVaultCalculatorCodeInfo"_q, u"Este código no se puede escribir en el "
			u"teclado de la calculadora, así que se muestra el señuelo "
			u"de notas en su lugar. Usa solo dígitos, un punto y + - * / "
			u"si quieres la calculadora."_q },
		{ u"LuminaVaultDisclaimer"_q, u"Esto frena una mirada por encima del hombro, no "
			u"una inspección informada: el programa sigue llamándose "
			u"LuminaGram en el administrador de tareas, y cualquiera que "
			u"pueda leer los archivos de este dispositivo puede llegar a "
			u"tu cuenta. La caja fuerte aparece la próxima vez que se "
			u"inicia LuminaGram, y cerrar el señuelo cierra LuminaGram. "
			u"Si alguna vez olvidas el código, elimina "
			u"tdata/luminagram.json y tdata/luminagram_private.json de "
			u"la carpeta de datos de LuminaGram: la caja fuerte se "
			u"desactiva sola y LuminaGram se inicia con normalidad."_q },
		{ u"LuminaSecurityFakeCrashHeader"_q, u"Código de coacción"_q },
		{ u"LuminaSecurityFakeCrashEnable"_q, u"Activar código de coacción"_q },
		{ u"LuminaSecurityFakeCrashCode"_q, u"Código de coacción"_q },
		{ u"LuminaSecurityFakeCrashCodeDialogTitle"_q, u"Código de coacción"_q },
		{ u"LuminaSecurityFakeCrashCodeHint"_q, u"Código"_q },
		{ u"LuminaSecurityFakeCrashCodeSet"_q, u"Establecido"_q },
		{ u"LuminaSecurityFakeCrashCodeNotSet"_q, u"Sin establecer"_q },
		{ u"LuminaSecurityFakeCrashCodeSameAsPasscode"_q, u"Este código no puede ser igual "
			u"que tu código de acceso."_q },
		{ u"LuminaSecurityFakeCrashCodeSameAsVault"_q, u"Este código no puede ser igual al código secreto de la caja fuerte de disfraz."_q },
		{ u"LuminaVaultCodeSameAsDuress"_q, u"El código secreto no puede ser igual al código de coacción."_q },
		{ u"LuminaPasscodeSameAsDuress"_q, u"El código de acceso no puede ser igual al código de coacción."_q },
		{ u"LuminaSecurityFakeCrashInfo"_q, u"Un segundo código, guardado solo en este dispositivo y nunca enviado a ningún sitio. Escrito en la pantalla de bloqueo nunca desbloquea LuminaGram: hace lo que elijas abajo. Las opciones de cerrar sesión también funcionan donde la caja fuerte de disfraz acepta su código secreto, y el señuelo sigue como si nada. Solo este código exacto hace algo: un código de acceso incorrecto cualquiera nunca lo activa."_q },
		{ u"LuminaSecurityFakeCrashBiometricInfo"_q, u"Mientras esto esté activado y haya "
			u"un código establecido, el desbloqueo con Touch ID, Windows "
			u"Hello o la contraseña del sistema queda desactivado: una "
			u"huella abre la aplicación sin pedir nunca el código de "
			u"acceso, así que pasaría de largo junto a este código. "
			u"Borrar el código, o desactivar esto, los devuelve."_q },
		{ u"LuminaSecurityFakeCrashNoCodeInfo"_q, u"Todavía no hay ningún código "
			u"establecido, así que no ocurrirá nada en la pantalla de "
			u"bloqueo."_q },
		{ u"LuminaSecurityFakeCrashNoPasscodeInfo"_q, u"LuminaGram no tiene código de "
			u"acceso, así que la pantalla de bloqueo nunca aparece y "
			u"este código nunca se pide. Activa primero el código de "
			u"acceso en Privacidad y seguridad."_q },
		{ u"LuminaSecurityFakeCrashCodeClashInfo"_q, u"Este código ahora es igual que tu código de acceso. En la pantalla de bloqueo siempre gana el código de acceso, así que ahí no hace nada, pero en la caja fuerte de disfraz escribir tu código de acceso lo activaría. Elige un código diferente."_q },
		{ u"LuminaSecurityFakeCrashVaultClashInfo"_q, u"Este código ahora es igual al código secreto de la caja fuerte de disfraz, así que en la pantalla de disfraz abre LuminaGram. Elige otro código."_q },
		{ u"LuminaFakeCrashModeHeader"_q, u"Al escribir este código"_q },
		{ u"LuminaFakeCrashModeExit"_q, u"Salir de la app"_q },
		{ u"LuminaDuressModeLogoutCurrent"_q, u"Cerrar sesión de la cuenta actual"_q },
		{ u"LuminaDuressModeLogoutAll"_q, u"Cerrar sesión de todas las cuentas"_q },
		{ u"LuminaFakeCrashModeExitInfo"_q, u"Salir de la app: en la pantalla de bloqueo la ventana desaparece al instante y no se cierra ninguna sesión. En la caja fuerte de disfraz esta opción no hace nada: allí el código cuenta como un código incorrecto."_q },
		{ u"LuminaDuressLogoutCurrentWarning"_q, u"Al activarse, solo se cierra la sesión de la cuenta actual. Antes, asegúrate de que esta cuenta también tenga la sesión iniciada en otro dispositivo, para poder recibir el código de inicio de sesión."_q },
		{ u"LuminaDuressLogoutAllWarning"_q, u"Al activarse, se cierra la sesión de todas las cuentas de este dispositivo. Asegúrate de que el número de teléfono de cada cuenta pueda recibir el código por SMS; si no, esa cuenta no podrá volver a iniciar sesión."_q },
		{ u"LuminaDuressLocalDataWarning"_q, u"Los chats secretos de este dispositivo se pierden para siempre, junto con los borradores, la caché y los ajustes locales que este dispositivo guarda para la cuenta."_q },
		{ u"LuminaDuressDeferredInfo"_q, u"En la pantalla de bloqueo, LuminaGram se oculta al instante, cierra la sesión y se cierra unos segundos después. En la caja fuerte de disfraz, el señuelo sigue como si el código fuera incorrecto; al cerrarlo, LuminaGram cierra la sesión en segundo plano sin mostrar nada y luego termina (si en cambio se escribe el código real en el señuelo, la sesión se cierra antes de mostrar ninguna cuenta). Mientras un código de acceso mantenga las cuentas selladas (en la pantalla de bloqueo que LuminaGram muestra al iniciarse y al cerrar el señuelo), «Cerrar sesión de todas las cuentas» borra en su lugar todos los datos de LuminaGram en este dispositivo, como el propio «Cerrar sesión» de la pantalla de bloqueo, y «Cerrar sesión de la cuenta actual» cierra la app al instante y el cierre de sesión espera a que tu código de acceso real abra las cuentas la próxima vez y se hace antes de mostrar nada."_q },
		{ u"LuminaDuressConfirmButton"_q, u"Activar"_q },
		{ u"LuminaDuressNeedsPasscodeTitle"_q, u"Primero configura un código de acceso"_q },
		{ u"LuminaDuressNeedsPasscodeText"_q, u"El código de coacción funciona cuando se escribe en la pantalla de bloqueo de LuminaGram. No hay ningún código de acceso configurado, así que la pantalla de bloqueo nunca aparece y escribir el código de coacción no hace nada por ahora."_q },
		{ u"LuminaDuressNeedsPasscodeVaultOnlyText"_q, u"No hay ningún código de acceso configurado, así que la pantalla de bloqueo nunca aparece: por ahora el código de coacción solo funciona en la caja fuerte de disfraz, donde acepta su código secreto. Configura un código de acceso para usarlo también en la pantalla de bloqueo."_q },
		{ u"LuminaDuressNeedsPasscodeAfterLogoutNote"_q, u"Nota: cuando se cierra la sesión de la última cuenta de este dispositivo (incluido un cierre causado por el código de coacción), el código de acceso se elimina automáticamente. Vuelve a configurarlo después de iniciar sesión de nuevo."_q },
		{ u"LuminaDuressSetPasscodeButton"_q, u"Configurar código de acceso"_q },
		{ u"LuminaDuressNotNowButton"_q, u"Ahora no"_q },
		// login guard (D-32)
		{ u"LuminaSessionGuardHeader"_q, u"Protección de inicio de sesión"_q },
		{ u"LuminaSessionGuard"_q, u"Avisos de nuevos inicios de sesión"_q },
		{ u"LuminaSessionGuardInfo"_q, u"Revisa tus dispositivos vinculados al abrir la app y te avisa de cualquier sesión que no hayas aprobado. Escanear un código QR de inicio de sesión entrega a esa persona una sesión activa que puede leer todos tus chats. La comprobación se hace como mucho cada 30 minutos, usa la API oficial de Telegram y nada sale de tu dispositivo."_q },
		{ u"LuminaSessionGuardCheckNow"_q, u"Comprobar dispositivos vinculados ahora"_q },
		{ u"LuminaSessionGuardNoNew"_q, u"No hay inicios de sesión nuevos. Ya habías aprobado todos los dispositivos vinculados."_q },
		{ u"LuminaSessionGuardCheckFailed"_q, u"No se pudieron comprobar los dispositivos vinculados. Revisa tu conexión e inténtalo de nuevo."_q },
		{ u"LuminaSessionGuardChecking"_q, u"Comprobando…"_q },
		{ u"LuminaSessionGuardBusy"_q, u"Ya hay una comprobación en curso; su resultado aparecerá en un momento."_q },
		{ u"LuminaSessionAlertTitle"_q, u"Nuevo inicio de sesión detectado"_q },
		{ u"LuminaSessionAlertIntro"_q, u"Un dispositivo que no has aprobado ha iniciado sesión en tu cuenta. Si no fuiste tú, ahora mismo puede leer todos tus chats."_q },
		{ u"LuminaSessionAlertDevice"_q, u"Dispositivo"_q },
		{ u"LuminaSessionAlertApp"_q, u"App"_q },
		{ u"LuminaSessionAlertIp"_q, u"Dirección IP"_q },
		{ u"LuminaSessionAlertLocation"_q, u"Ubicación"_q },
		{ u"LuminaSessionAlertTime"_q, u"Inicio de sesión"_q },
		{ u"LuminaSessionAlertNotMe"_q, u"No soy yo: cerrar la sesión ahora"_q },
		{ u"LuminaSessionAlertItsMe"_q, u"Fui yo"_q },
		{ u"LuminaSessionTerminated"_q, u"Sesión cerrada"_q },
		{ u"LuminaSessionTerminateFailed"_q, u"No se pudo cerrar esa sesión. Abre Ajustes → Dispositivos y elimínala allí."_q },
		{ u"LuminaSession2FAMessage"_q, u"Ese dispositivo ha sido desconectado. Activa la verificación en dos pasos para que nadie pueda entrar solo con un código."_q },
		{ u"LuminaSession2FAButton"_q, u"Configurar ahora"_q },
		{ u"LuminaSessionLater"_q, u"Más tarde"_q },
		{ u"LuminaSessionQrConfirmTitle"_q, u"¿Autorizar un dispositivo nuevo?"_q },
		{ u"LuminaSessionQrConfirmMessage"_q, u"Estás a punto de autorizar a un dispositivo nuevo a iniciar sesión en tu cuenta. A menos que estés tú mismo delante de ese ordenador, quien lo controle podrá leer todos tus mensajes. Nunca escanees un código QR de inicio de sesión que alguien te haya enviado."_q },
		{ u"LuminaSessionQrConfirmContinue"_q, u"Estoy en ese dispositivo: continuar"_q },

		// Stories, fully off.
		{ u"LuminaStoriesHeader"_q, u"Historias"_q },
		{ u"LuminaStoriesFullyOff"_q, u"Desactivar las historias por completo"_q },
		{ u"LuminaStoriesFullyOffInfo"_q, u"Quita las historias de toda la "
			u"aplicación: la fila sobre la lista de chats y la del archivo, "
			u"los anillos de color en las fotos de perfil, el bloque de "
			u"historias y la pestaña Historias en los perfiles, y las "
			u"notificaciones de historias. No se cambia nada en los servidores "
			u"de Telegram: tus historias y las de los demás siguen ahí, "
			u"simplemente ya no se muestran aquí."_q },
		{ u"LuminaStoriesHidePostEntry"_q, u"Ocultar también el botón de publicar"_q },
		{ u"LuminaStoriesHidePostEntryInfo"_q, u"Oculta el botón de cámara para "
			u"publicar tu propia historia en la lista de chats y en los "
			u"perfiles."_q },

		// Voice to text (F-32), keys shared with Android's
		// LuminaLocale / LuminaVoiceToTextActivity.
		{ u"LuminaVoiceToTextTitle"_q, u"Voz a texto"_q },
		{ u"LuminaSttEnable"_q, u"Activar voz a texto"_q },
		{ u"LuminaSttEngine"_q, u"Motor"_q },
		{ u"LuminaSttEngineWhisper"_q, u"OpenAI Whisper (tu propia clave)"_q },
		{ u"LuminaSttEngineGoogle"_q, u"Google (tu propia clave)"_q },
		{ u"LuminaSttEngineApple"_q, u"Apple (en el dispositivo, gratis)"_q },
		{ u"LuminaSttEngineWhisperCpp"_q, u"Whisper (sin conexión, en el "
			u"dispositivo)"_q },
		{ u"LuminaSttOfflineModel"_q, u"Modelo sin conexión"_q },
		{ u"LuminaSttModelAbsent"_q, u"No descargado"_q },
		{ u"LuminaSttModelDownloading"_q, u"Descargando {1}%"_q },
		{ u"LuminaSttModelReady"_q, u"Listo"_q },
		{ u"LuminaSttModelDelete"_q, u"Eliminar"_q },
		{ u"LuminaSttModelDeleteConfirm"_q, u"¿Eliminar el modelo sin conexión "
			u"descargado? Puedes volver a descargarlo más tarde."_q },
		{ u"LuminaSttModelDownloadingStart"_q, u"Descargando el modelo sin "
			u"conexión…"_q },
		{ u"LuminaSttOfflineInfo"_q, u"La transcripción sin conexión se ejecuta "
			u"por completo en este dispositivo. La primera vez que la uses se "
			u"descarga, una sola vez, un modelo de idioma (unos 57 MB); "
			u"después, ningún audio sale de tu equipo."_q },
		{ u"LuminaSttKey"_q, u"Clave de API"_q },
		{ u"LuminaSttBaseUrl"_q, u"URL base"_q },
		{ u"LuminaSttModel"_q, u"Modelo"_q },
		{ u"LuminaSttProbeModels"_q, u"Detectar modelos"_q },
		{ u"LuminaSttProbeNoKey"_q, u"Primero configura una clave de API y luego "
			u"detecta los modelos."_q },
		{ u"LuminaSttProbeFailed"_q, u"No se pudo obtener la lista de modelos. "
			u"Revisa la URL base y la clave de API, y vuelve a intentarlo."_q },
		{ u"LuminaSttProbeEmpty"_q, u"El endpoint no devolvió ningún modelo."_q },
		{ u"LuminaSttNotReady"_q, u"La transcripción de voz está activada, pero el motor elegido abajo todavía no tiene clave de API, así que no puede funcionar. Guarda una clave en «Motor» o desactiva esta opción."_q },
		{ u"LuminaSttSetupTitle"_q, u"Completar la configuración"_q },
		{ u"LuminaSttSetupInfo"_q, u"Voz a texto está activado, pero el motor "
			u"seleccionado abajo aún no está listo: un motor en la nube "
			u"necesita una clave de API y el motor sin conexión necesita "
			u"descargar su modelo una vez («Modelo sin conexión», abajo). El "
			u"primer clic en «Transcribir» también ofrece esa descarga."_q },
		{ u"LuminaSttInfoDesktop"_q, u"El motor predeterminado transcribe en este dispositivo: Whisper sin conexión en Windows y Linux (tras descargar el modelo una vez) y el reconocimiento de voz de Apple en macOS, que se queda en el Mac siempre que el sistema admita el reconocimiento en el dispositivo. Solo un motor en la nube elegido abajo (OpenAI Whisper o Google) sube el mensaje de voz, a ese servicio, con tu propia clave de API y tu propia cuota; LuminaGram nunca proporciona una clave."_q },
		{ u"LuminaSttVoskUnsupported"_q, u"El motor sin conexión (Vosk) todavía no está disponible "
			u"en escritorio: necesita una biblioteca nativa y un modelo "
			u"de voz empaquetados por separado para Windows, macOS y "
			u"Linux. Hasta entonces, la transcripción en escritorio es "
			u"solo en la nube."_q },
		{ u"LuminaExplainMenuItem"_q, u"Explicar"_q },
		{ u"LuminaExplainTitle"_q, u"Explicar este mensaje"_q },
		{ u"LuminaExplainWorking"_q, u"Explicando…"_q },
		{ u"LuminaExplainError"_q, u"No se pudo explicar este mensaje. Revisa tu "
			u"clave de LLM y la conexión, y vuelve a intentarlo."_q },
		{ u"LuminaExplainNoKey"_q, u"No hay clave API de LLM. Añade una en "
			u"Ajustes, LuminaGram, Traducción, y vuelve a intentarlo."_q },
		{ u"LuminaExplainEnable"_q, u"Opción de menú «Explicar este mensaje»"_q },
		{ u"LuminaSttUiMenuItem"_q, u"Transcribir"_q },
		{ u"LuminaSttUiModelMissing"_q, u"El modelo de voz sin conexión aún no se ha descargado. Descárgalo en Ajustes, LuminaGram, Voz a texto."_q },
		{ u"LuminaSttModelNeededTitle"_q, u"Modelo de voz sin conexión"_q },
		{ u"LuminaSttModelNeededText"_q, u"Primero hay que descargar el modelo de voz sin conexión (unos 57 MB). El mensaje de voz se transcribirá automáticamente en cuanto termine la descarga."_q },
		{ u"LuminaSttModelDownloadAction"_q, u"Descargar"_q },
		{ u"LuminaSttModelDownloadingProgress"_q, u"Descargando el modelo de voz sin conexión… {1}%"_q },
		{ u"LuminaSttModelCancelDownload"_q, u"Cancelar descarga"_q },
		{ u"LuminaSttModelCancelConfirm"_q, u"¿Detener la descarga del modelo de voz sin conexión?"_q },
		{ u"LuminaSttModelRetry"_q, u"Reintentar"_q },
		{ u"LuminaSttModelFailed"_q, u"Error en la descarga"_q },
		{ u"LuminaSttModelFailedNetwork"_q, u"No se pudo descargar el modelo de voz sin conexión. Comprueba tu conexión e inténtalo de nuevo."_q },
		{ u"LuminaSttModelFailedTimeout"_q, u"La descarga del modelo de voz sin conexión dejó de responder y se canceló. Comprueba tu conexión e inténtalo de nuevo."_q },
		{ u"LuminaSttModelFailedStorage"_q, u"No se pudo guardar el modelo de voz sin conexión. Asegúrate de tener espacio libre en el disco e inténtalo de nuevo."_q },
		{ u"LuminaSttModelFailedCorrupt"_q, u"El modelo de voz descargado estaba dañado y se ha eliminado. Inténtalo de nuevo."_q },
		{ u"LuminaSttUiPickTitle"_q, u"Voz a texto"_q },
		{ u"LuminaSttUiFetching"_q, u"Descargando el mensaje de voz…"_q },
		{ u"LuminaSttUiTranscribing"_q, u"Transcribiendo…"_q },
		{ u"LuminaSttUiTranslation"_q, u"Traducción"_q },
		{ u"LuminaSttUiError"_q, u"Error al transcribir"_q },
		{ u"LuminaSttUiNoText"_q, u"No se detectó voz"_q },
		{ u"LuminaSttUiNoKey"_q, u"No hay clave de API. Añádela en Ajustes, LuminaGram, Voz "
			u"a texto."_q },
		{ u"LuminaSttUiTooLarge"_q, u"Este mensaje de voz es demasiado grande para el motor "
			u"seleccionado."_q },
		{ u"LuminaSttUiRoundUnsupported"_q, u"Google Speech no puede leer mensajes de video. Elige "
			u"Whisper para los videos redondos."_q },
		{ u"LuminaSttAutoTranslate"_q, u"Traducir tras transcribir"_q },
		{ u"LuminaSttAutoTranslateInfo"_q, u"Cuando un mensaje de voz se transcribe a un idioma que no "
			u"lees, LuminaGram lo traduce enseguida y muestra primero "
			u"la transcripción y después la traducción. Si la "
			u"transcripción ya está en tu idioma de lectura no se "
			u"traduce nada y no se gasta cuota, y si la traducción "
			u"falla la transcripción sigue en pantalla."_q },
		// LuminaGram: crypto-paste guard, scam-keyword hint,
		// voice-send confirm, and About-box wording.
		{ u"LuminaClipCryptoTitle"_q, u"Verifica esta dirección de criptomonedas"_q },
		{ u"LuminaClipCryptoBody"_q, u"Esto parece la dirección de una billetera de criptomonedas. Un programa malicioso puede reemplazar en silencio una dirección copiada por la de un estafador, así que compárala carácter por carácter con la que querías pegar."_q },
		{ u"LuminaClipCryptoPaste"_q, u"Pegar de todos modos"_q },
		{ u"LuminaScamWatchHint"_q, u"⚠ Este mensaje menciona dinero o verificación y proviene de alguien que no está en tus contactos: ten cuidado con las estafas."_q },
		{ u"LuminaVoiceConfirmSendVideoDiscard"_q, u"¿Enviar este videomensaje? Al cancelar se descarta la grabación."_q },
		{ u"LuminaVoiceConfirmSendVoiceDiscard"_q, u"¿Enviar este mensaje de voz? Al cancelar se descarta la grabación."_q },
		{ u"LuminaVoiceConfirmSendVideo"_q, u"¿Enviar este videomensaje?"_q },
		{ u"LuminaVoiceConfirmSendVoice"_q, u"¿Enviar este mensaje de voz?"_q },
		{ u"LuminaVoiceConfirmBoxTitle"_q, u"¿Enviar este mensaje?"_q },
		{ u"LuminaBrandAboutIntro"_q, u"Traducción, privacidad y seguridad, todo en uno.\nBasada en la API de Telegram, parte del ecosistema de Telegram."_q },
		{ u"LuminaBrandAboutSummaryPre"_q, u"LuminaGram es una app de mensajería gratuita basada en la "_q },
		{ u"LuminaBrandAboutSummaryPost"_q, u", parte del ecosistema de Telegram."_q },
		{ u"LuminaBubbleGatesTitle"_q, u"Burbujas de mensajes"_q },
		{ u"LuminaHideReactions"_q, u"Ocultar reacciones"_q },
		{ u"LuminaHideReactionsInfo"_q, u"Oculta las reacciones que aparecen "
			u"bajo los mensajes. También se elimina el espacio que ocupaban, "
			u"así que no queda ningún hueco vacío."_q },
		{ u"LuminaWideChannelPosts"_q, u"Publicaciones de canal anchas"_q },
		{ u"LuminaWideChannelPostsInfo"_q, u"Muestra las publicaciones de "
			u"canales en burbujas más anchas que aprovechan casi todo el ancho "
			u"disponible, como un diseño de lectura. Solo afecta a las "
			u"publicaciones de texto; los archivos multimedia mantienen su "
			u"tamaño."_q },
		{ u"LuminaStickerTimestamp"_q, u"Mostrar la hora en los stickers"_q },
		{ u"LuminaStickerTimestampInfo"_q, u"Muestra la hora del mensaje en "
			u"stickers, stickers animados y videomensajes redondos, que "
			u"normalmente solo la muestran al pasar el cursor por encima."_q },
		{ u"LuminaInputRowTitle"_q, u"Barra de escritura"_q },
		{ u"LuminaHideVoiceButton"_q, u"Ocultar el botón de mensaje de voz"_q },
		{ u"LuminaHideSendAsButton"_q, u"Ocultar el botón «Enviar como»"_q },
		{ u"LuminaInputRowInfo"_q, u"Oculta el botón de mensaje de voz/vídeo que "
			u"aparece cuando el campo de mensaje está vacío, y el botón «Enviar "
			u"como» para elegir con qué cuenta o canal se publica un mensaje. "
			u"Desactivado por defecto; los demás controles de escritura no "
			u"cambian."_q },
		{ u"LuminaFormattingBar"_q, u"Barra de formato"_q },
		{ u"LuminaFormattingBarInfo"_q, u"Al seleccionar texto en el campo de mensaje, aparece sobre el área de "
			u"escritura una pequeña barra con Negrita, Cursiva, Subrayado, Tachado, "
			u"Monoespaciado, Spoiler, Cita, Enlace y Borrar formato: las mismas "
			u"acciones que el menú «Formato» del clic derecho y los atajos de "
			u"teclado. Desactivada por defecto."_q },
		// LuminaGram Batch 4 (#14 double-tap edit, #16 call confirm, #17 menu, #22 keyword filter).
		{ u"LuminaDoubleTapEditTitle"_q, u"Edición"_q },
		{ u"LuminaDoubleTapEditRow"_q, u"Doble toque en tu mensaje para editar"_q },
		{ u"LuminaDoubleTapEditInfo"_q, u"Hacer doble clic en uno de tus propios mensajes lo abre para editar, en lugar de la acción predeterminada del doble clic. Desactivado por defecto."_q },
		{ u"LuminaCallConfirmTitle"_q, u"Llamadas"_q },
		{ u"LuminaCallConfirmRow"_q, u"Confirmar antes de iniciar una llamada"_q },
		{ u"LuminaCallConfirmInfo"_q, u"Pedir confirmación antes de realizar una llamada de voz o vídeo, para que un toque accidental no inicie la llamada. Desactivado por defecto."_q },
		{ u"LuminaCallConfirmBoxTitle"_q, u"Iniciar llamada"_q },
		{ u"LuminaCallConfirmText"_q, u"¿Llamar a {1}?"_q },
		{ u"LuminaCallConfirmVideoText"_q, u"¿Iniciar una videollamada con {1}?"_q },
		{ u"LuminaCallConfirmButton"_q, u"Llamar"_q },
		{ u"LuminaMenuCustomizeTitle"_q, u"Menú del mensaje"_q },
		{ u"LuminaMenuCustomizeInfo"_q, u"Oculta las acciones que casi no usas del menú del mensaje. Esto solo cambia el menú en este dispositivo; las acciones siguen funcionando."_q },
		{ u"LuminaMenuHideReply"_q, u"Ocultar «Responder»"_q },
		{ u"LuminaMenuHideCopy"_q, u"Ocultar «Copiar texto»"_q },
		{ u"LuminaMenuHideForward"_q, u"Ocultar «Reenviar»"_q },
		{ u"LuminaMenuHidePin"_q, u"Ocultar «Fijar»"_q },
		{ u"LuminaMenuHideReport"_q, u"Ocultar «Denunciar»"_q },
		{ u"LuminaMenuHideSelect"_q, u"Ocultar «Seleccionar»"_q },
		{ u"LuminaMessageFilterTitle"_q, u"Filtro de palabras clave"_q },
		{ u"LuminaMessageFilterInfo"_q, u"Los mensajes cuyo texto contiene una de tus palabras clave se ocultan de la lista de mensajes en este dispositivo. No se elimina, edita ni denuncia nada. Deja la lista vacía para mostrarlo todo."_q },
		{ u"LuminaMessageFilterNone"_q, u"Ninguna"_q },
		{ u"LuminaMessageFilterAdd"_q, u"Añadir palabra clave"_q },
		{ u"LuminaMessageFilterEdit"_q, u"Editar palabra clave"_q },
		{ u"LuminaMessageFilterHint"_q, u"Palabra clave"_q },
		{ u"LuminaMessageFilterEmpty"_q, u"Aún no hay palabras clave. Añade una y cualquier mensaje que la contenga se ocultará de la lista en este dispositivo."_q },
		{ u"LuminaMessageFilterListInfo"_q, u"Los mensajes que contengan cualquiera de estas palabras clave se ocultan de la lista de mensajes en este dispositivo."_q },
		{ u"LuminaMessageFilterFull"_q, u"Has alcanzado el número máximo de palabras clave."_q },
		{ u"LuminaNotifyControlSubtitle"_q, u"Notificaciones"_q },
		{ u"LuminaNotifyMutePinned"_q, u"Silenciar mensajes fijados"_q },
		{ u"LuminaNotifyMutePinnedInfo"_q, u"No mostrar una notificación cuando alguien fija un mensaje. El mensaje fijado no se ve afectado."_q },
		{ u"LuminaNotifyMuteMentions"_q, u"Silenciar menciones y respuestas"_q },
		{ u"LuminaNotifyMuteMentionsInfo"_q, u"No mostrar una notificación cuando alguien te menciona con @ o responde a tu mensaje. Nada se marca como leído y los mensajes se siguen mostrando con normalidad."_q },
		{ u"LuminaPhotoQualityHeader"_q, u"Calidad de las fotos"_q },
		{ u"LuminaPhotoQualityChoice"_q, u"{1}%"_q },
		{ u"LuminaPhotoQualityChoiceDefault"_q, u"{1}% (predeterminado)"_q },
		{ u"LuminaPhotoQualityInfo"_q, u"La calidad JPEG que se usa cuando una foto que envías debe volver a comprimirse. Un valor más alto conserva más detalle pero hace la subida más grande. Las fotos se envían por el proceso de subida normal de Telegram y con la resolución habitual; una foto que Telegram enviaría sin modificar no se ve afectada. 87% es la calidad estándar."_q },

		// LuminaGram #21: transfer boost.
		{ u"LuminaTransferBoostTitle"_q, u"Transferencias de archivos grandes"_q },
		{ u"LuminaTransferBoost"_q, u"Acelerar transferencias grandes (experimental)"_q },
		{ u"LuminaTransferBoostInfo"_q, u"Experimental. Las subidas usan partes m\u00e1s grandes de 512 KB y las descargas hacen m\u00e1s solicitudes en paralelo, lo que puede acelerar los archivos grandes en conexiones r\u00e1pidas. Los datos enviados y recibidos no cambian; solo cambian la fragmentaci\u00f3n y la concurrencia. Desactivado de forma predeterminada: act\u00edvalo para probar transferencias grandes y desact\u00edvalo si observas problemas de subida o descarga."_q },

		// LuminaGram: hide repeated ads (AdShield), settings and group menu.
		{ u"LuminaAdShieldTitle"_q, u"Ocultar anuncios repetidos"_q },
		{ u"LuminaAdShieldStateOn"_q, u"Activado"_q },
		{ u"LuminaAdShieldStateOff"_q, u"Desactivado"_q },
		{ u"LuminaAdShieldAbout"_q, u"Cuando el mismo anuncio se publica una y otra vez en un grupo, se pliega en una sola línea solo en este dispositivo."_q },
		{ u"LuminaAdShieldIntroLocal"_q, u"Se oculta solo en este dispositivo; tus otros dispositivos no se sincronizan"_q },
		{ u"LuminaAdShieldIntroNoDelete"_q, u"No se elimina ni se denuncia nada; los demás miembros y el remitente no ven ningún cambio"_q },
		{ u"LuminaAdShieldIntroHashes"_q, u"Solo se guardan hashes y números de mensaje, nunca texto"_q },
		{ u"LuminaAdShieldIntroToggle"_q, u"Puedes mostrarlos con un toque o desactivar esto en cualquier momento"_q },
		{ u"LuminaAdShieldIntroScope"_q, u"No se aplica a chats privados, canales ni chats secretos"_q },
		{ u"LuminaAdShieldIntroEnable"_q, u"Activar"_q },
		{ u"LuminaAdShieldSensitivity"_q, u"Sensibilidad"_q },
		{ u"LuminaAdShieldLoose"_q, u"Relajada"_q },
		{ u"LuminaAdShieldLooseInfo"_q, u"El mismo contenido con un enlace aparece 4 o más veces en 72 horas, o lo vuelven a publicar 3 o más personas"_q },
		{ u"LuminaAdShieldStandard"_q, u"Estándar (predeterminada)"_q },
		{ u"LuminaAdShieldStandardInfo"_q, u"El mismo contenido con un enlace aparece por 3.ª vez en 7 días, o lo vuelven a publicar 2 o más personas"_q },
		{ u"LuminaAdShieldAggressive"_q, u"Estricta"_q },
		{ u"LuminaAdShieldAggressiveInfo"_q, u"El contenido con un enlace se pliega desde su 2.ª aparición; un texto largo sin enlaces también, si lo vuelven a publicar 3 o más personas"_q },
		{ u"LuminaAdShieldExempt"_q, u"Excepciones"_q },
		{ u"LuminaAdShieldExemptContacts"_q, u"Contactos"_q },
		{ u"LuminaAdShieldExemptBots"_q, u"Bots"_q },
		{ u"LuminaAdShieldExemptReplies"_q, u"Respuestas y menciones a mí"_q },
		{ u"LuminaAdShieldExemptInfo"_q, u"Tus propios mensajes nunca se pliegan. Los de los administradores y del canal del grupo tampoco, salvo que actives «Plegar también a los administradores y al canal del grupo» en ese grupo."_q },
		{ u"LuminaAdShieldTrial"_q, u"Modo de prueba"_q },
		{ u"LuminaAdShieldTrialInfo"_q, u"Solo marca los mensajes como «Posible anuncio repetido», sin plegarlos"_q },
		{ u"LuminaAdShieldClear"_q, u"Borrar datos locales"_q },
		{ u"LuminaAdShieldClearConfirm"_q, u"¿Borrar los datos de «Ocultar anuncios repetidos» de todas las cuentas de este dispositivo, incluidos los ajustes de cada grupo y las marcas «No es un anuncio»?"_q },
		{ u"LuminaAdShieldClearButton"_q, u"Borrar"_q },
		{ u"LuminaAdShieldCleared"_q, u"Datos locales borrados"_q },
		{ u"LuminaAdShieldFooter"_q, u"Todo se calcula solo en este dispositivo. Al desactivarlo también se borran los datos locales."_q },
		{ u"LuminaAdShieldChatFollow"_q, u"Usar el ajuste general (ahora: {1})"_q },
		{ u"LuminaAdShieldChatOn"_q, u"Activado en este grupo"_q },
		{ u"LuminaAdShieldChatOff"_q, u"Desactivado en este grupo"_q },
		{ u"LuminaAdShieldChatFolded"_q, u"Plegados en los últimos 7 días: {1}"_q },
		{ u"LuminaAdShieldChatFoldPrivileged"_q, u"Plegar también a los administradores y al canal del grupo"_q },
		{ u"LuminaAdShieldChatFoldPrivilegedInfo"_q, u"También se pliegan las repeticiones que publican el propietario, los administradores o el canal del grupo; los anuncios que reenvían los miembros siguen sin plegarse."_q },
		{ u"LuminaAdShieldFoldMany"_q, u"{1} mensajes repetidos plegados (posibles anuncios) · Haz clic para mostrar"_q },
		{ u"LuminaAdShieldFoldOne"_q, u"1 mensaje repetido plegado (posible anuncio, aparición n.º {1} en 7 días) · Haz clic para mostrar"_q },
		{ u"LuminaAdShieldFoldReply"_q, u"{1} respuestas repetidas dirigidas a ti plegadas (posibles anuncios) · Haz clic para mostrar"_q },
		{ u"LuminaAdShieldFoldReplyOne"_q, u"1 respuesta repetida dirigida a ti plegada (posible anuncio) · Haz clic para mostrar"_q },
		{ u"LuminaAdShieldExpanded"_q, u"Mensajes repetidos (posibles anuncios)"_q },
		{ u"LuminaAdShieldCollapse"_q, u"Plegar"_q },
		{ u"LuminaAdShieldNotAd"_q, u"No es un anuncio"_q },
		{ u"LuminaAdShieldShow"_q, u"Mostrar"_q },
		{ u"LuminaAdShieldTurnOffHere"_q, u"Desactivar en este grupo"_q },
		{ u"LuminaAdShieldTrialMark"_q, u"Posible anuncio repetido"_q },
		{ u"LuminaAdShieldAllFolded"_q, u"Todos los mensajes nuevos de esta vez eran anuncios repetidos y se han plegado"_q },
		{ u"LuminaAdShieldFoldAccessibleHint"_q, u"El menú contextual también ofrece «No es un anuncio» y «Desactivar en este grupo»."_q },
	};
}

[[maybe_unused]] const auto kRegistered = RegisterLocaleTable("es", Build);

} // namespace
} // namespace Lumina
