/*
This file is part of LuminaGram,
a fork of Telegram Desktop.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#include "lumina/lumina_locale.h"

namespace Lumina {
namespace {

// Brazilian Portuguese. Wording is taken from LuminaGram for Android
// (LuminaLocale.java, the "pt-br" table) wherever the two platforms show the
// same thing, so the same option reads the same on both. Quotation marks are
// the guillemets that table already uses.
//
// A key this table does not carry falls back to the English text in
// lumina_locale.cpp on its own.
[[nodiscard]] LocaleTable Build() {
	return {
		// Sections of the LuminaGram settings page.
		{ u"LuminaGramTitle"_q, u"LuminaGram"_q },
		{ u"LuminaTranslateTitle"_q, u"Tradução"_q },
		{ u"LuminaPrivacyTitle"_q, u"Privacidade"_q },
		{ u"LuminaSecurityTitle"_q, u"Segurança"_q },
		{ u"LuminaChatSettings"_q, u"Conversas"_q },
		{ u"LuminaGramChatList"_q, u"Lista de conversas"_q },
		{ u"ChatLockAdd"_q, u"Adicionar à pasta privada"_q },
		{ u"ChatLockRemove"_q, u"Remover da pasta privada"_q },
		{ u"ChatLockNeedCode"_q, u"Para usar a pasta privada, primeiro você "
			u"precisa de um código secreto. Defina um em LuminaGram → Segurança "
			u"→ Cofre de disfarce. Sem um código, uma conversa bloqueada não "
			u"poderá ser exibida de novo."_q },
		{ u"LuminaAppearanceTitle"_q, u"Aparência"_q },
		{ u"LuminaToolsTitle"_q, u"Ferramentas"_q },
		{ u"LuminaGramStoredLocallyInfo"_q, u"As opções do LuminaGram ficam "
			u"salvas somente neste dispositivo e nunca são sincronizadas com "
			u"o Telegram."_q },
		{ u"LuminaCheckupTitle"_q, u"Verificação de segurança"_q },
		{ u"LuminaCheckupSummaryChecking"_q, u"Verificando sua conta…"_q },
		{ u"LuminaCheckupSummaryOn"_q, u"A verificação em duas etapas está "
			u"ativada, então sua conta tem uma camada extra de proteção. "
			u"Confira o restante abaixo."_q },
		{ u"LuminaCheckupSummaryOff"_q, u"A verificação em duas etapas está "
			u"desativada. Ativá-la é a melhor coisa que você pode fazer por "
			u"esta conta."_q },
		{ u"LuminaCheckupTapToView"_q, u"Clique para ver"_q },
		{ u"LuminaCheckupOn"_q, u"Ativado"_q },
		{ u"LuminaCheckupOff"_q, u"Desativado"_q },
		{ u"LuminaCheckupUnconfirmed"_q, u"Não confirmado"_q },
		{ u"LuminaCheckupTwoStepHeader"_q, u"Verificação em duas etapas"_q },
		{ u"LuminaCheckupTwoStep"_q, u"Verificação em duas etapas"_q },
		{ u"LuminaCheckupRecoveryEmail"_q, u"E-mail de recuperação"_q },
		{ u"LuminaCheckupRecoveryNoPassword"_q, u"Ative a 2FA primeiro"_q },
		{ u"LuminaCheckupPrivacyHeader"_q, u"Quem pode falar com você"_q },
		{ u"LuminaCheckupInvites"_q, u"Quem pode me adicionar a grupos"_q },
		{ u"LuminaCheckupCalls"_q, u"Quem pode me ligar"_q },
		{ u"LuminaCheckupPhone"_q, u"Quem pode ver meu número de telefone"_q },
		{ u"LuminaCheckupEveryone"_q, u"Todos"_q },
		{ u"LuminaCheckupContacts"_q, u"Meus contatos"_q },
		{ u"LuminaCheckupCloseFriends"_q, u"Amigos próximos"_q },
		{ u"LuminaCheckupNobody"_q, u"Ninguém"_q },
		{ u"LuminaCheckupDevicesHeader"_q, u"Dispositivos conectados"_q },
		{ u"LuminaCheckupSessions"_q, u"Sessões ativas"_q },
		{ u"LuminaCheckupFooter"_q, u"O LuminaGram só mostra estas "
			u"configurações, nunca as altera. Clique em qualquer linha para "
			u"abrir a página oficial correspondente."_q },

		// Sub-pages that have no rows yet.
		{ u"LuminaAppearancePlaceholder"_q, u"As opções de formatação de "
			u"mensagens, figurinhas e números vão aparecer aqui."_q },
		{ u"LuminaChatListPlaceholder"_q, u"As opções de layout e de selos "
			u"da lista de conversas vão aparecer aqui."_q },
		{ u"LuminaPrivacyPlaceholder"_q, u"As opções de privacidade de "
			u"links, área de transferência e mídia enviada vão aparecer "
			u"aqui."_q },
		{ u"LuminaSecurityPlaceholder"_q, u"As opções de cofre de disfarce, "
			u"limpeza de emergência e desbloqueio sob coação vão aparecer "
			u"aqui."_q },
		{ u"LuminaToolsPlaceholder"_q, u"Marcadores, modelos de resposta e "
			u"backup local vão aparecer aqui."_q },

		// Chats sub-page.
		{ u"LuminaMessageActions"_q, u"Ações de mensagens"_q },
		{ u"LuminaAllowSaveRestricted"_q,
			u"Permitir salvar / copiar em conversas restritas"_q },
		{ u"LuminaAllowSaveRestrictedInfo"_q, u"«Permitir salvar / copiar em "
			u"conversas restritas» afeta apenas ações locais neste "
			u"dispositivo. Algumas conversas restringem o salvamento por um "
			u"motivo — use com responsabilidade."_q },

		// Translation sub-page.
		{ u"LuminaTranslateEnable"_q, u"Ativar a tradução do LuminaGram"_q },
		{ u"LuminaTranslateEnableInfo"_q, u"Traduza com o seu próprio "
			u"mecanismo em vez do serviço Premium do Telegram. O mecanismo "
			u"padrão não precisa de conta nem de chave de API. Enquanto isto "
			u"estiver desativado, o LuminaGram deixa a tradução exatamente "
			u"como o Telegram Desktop a entrega."_q },
		{ u"LuminaTranslateSendHeader"_q, u"Envio"_q },
		{ u"LuminaTranslateBeforeSend"_q, u"Traduzir antes de enviar"_q },
		{ u"LuminaTranslateSendLang"_q, u"Idioma de envio"_q },
		{ u"LuminaTranslateSendLangAuto"_q, u"Idioma do destinatário"_q },
		{ u"LuminaTranslateBeforeSendConfirm"_q,
			u"Confirmar antes de enviar"_q },
		{ u"LuminaTranslateSendInfo"_q, u"Este botão apenas disponibiliza o "
			u"recurso. Nada é traduzido até você ativá-lo em uma conversa: "
			u"mantenha pressionado o botão de enviar dessa conversa e ative "
			u"ali «Traduzir antes de enviar». As mensagens enviadas são "
			u"traduzidas para o idioma acima, e o original é guardado junto "
			u"com a tradução. Com «Idioma do destinatário», o LuminaGram "
			u"pergunta uma vez por conversa qual idioma usar ali e depois "
			u"lembra da escolha. «Confirmar antes de enviar» mostra a "
			u"tradução ao lado do original primeiro, para você enviar "
			u"qualquer uma das duas; com a opção desativada, a tradução é "
			u"enviada na hora."_q },
		{ u"LuminaTranslateReceiveHeader"_q, u"Recebimento"_q },
		{ u"LuminaDualLanguageDisplay"_q,
			u"Mostrar o original e a tradução juntos"_q },
		{ u"LuminaFoldOriginalLongMessages"_q,
			u"Recolher o original em mensagens longas"_q },
		{ u"LuminaFoldOriginalLongMessagesInfo"_q,
			u"Em mensagens bilíngues longas, o original é recolhido em uma linha para não lotar a conversa. Toque para expandir. A tradução é sempre mostrada por completo."_q },
		{ u"LuminaTranslateGroupSkipMyLanguages"_q, u"Em grupos, pular os "
			u"idiomas que eu leio"_q },
		{ u"LuminaExpandOriginal"_q, u"Mostrar original"_q },
		{ u"LuminaTranslateReadLang"_q, u"Idioma de leitura"_q },
		{ u"LuminaTranslateReadLangFollow"_q, u"Seguir idioma do app"_q },
		{ u"LuminaTranslateReceiveInfo"_q, u"As mensagens recebidas mantêm o "
			u"texto original em tamanho normal, com a tradução exibida "
			u"abaixo."_q },
		{ u"LuminaTranslateProviderHeader"_q, u"Serviço"_q },
		{ u"LuminaTranslateProvider"_q, u"Serviço de tradução"_q },
		{ u"LuminaTranslateProviderLlm"_q, u"LLM (compatível com OpenAI)"_q },
		{ u"LuminaTranslateApiKey"_q, u"Chave de API"_q },
		{ u"LuminaTranslateApiKeyNotSet"_q, u"Não definida"_q },
		{ u"LuminaTranslateBaseUrl"_q, u"URL base"_q },
		{ u"LuminaTranslateModel"_q, u"Modelo"_q },
		{ u"LuminaTranslateSystemPrompt"_q, u"Prompt do sistema"_q },
		{ u"LuminaTranslatePromptDefault"_q, u"Padrão"_q },
		{ u"LuminaTranslatePromptCustom"_q, u"Personalizado"_q },
		{ u"LuminaTranslateFallbackTelegram"_q,
			u"Usar o Telegram quando este serviço falhar"_q },
		{ u"LuminaTranslateTest"_q, u"Testar tradução"_q },
		{ u"LuminaTranslateTestRunning"_q, u"Testando…"_q },
		{ u"LuminaTranslateTestSuccess"_q, u"A tradução funciona."_q },
		{ u"LuminaTranslateTestFailed"_q, u"Falha no teste"_q },
		{ u"LuminaTranslateNoKey"_q, u"Chave de API necessária"_q },
		{ u"LuminaTranslateTestNoChange"_q, u"O serviço devolveu o texto de exemplo sem alteração, ou seja, nada foi traduzido. Verifique a chave, o modelo e o prompt do sistema."_q },
		{ u"LuminaTranslateTestQuota"_q, u"O serviço recusou a requisição: "
			u"requisições demais, ou a cota desta chave acabou. Tente mais "
			u"tarde."_q },
		{ u"LuminaTranslateTestBadResponse"_q, u"O serviço respondeu com "
			u"algo que o LuminaGram não conseguiu ler, ou não respondeu "
			u"nada. Verifique a URL base e o modelo."_q },
		{ u"LuminaTranslateTestUnavailable"_q, u"Este serviço não pode "
			u"funcionar aqui. Escolha outro acima."_q },
		{ u"LuminaTranslateErrModelNotFound"_q, u"O modelo “{1}” não existe neste serviço. Clique em “Detectar modelos disponíveis” para escolher um."_q },
		{ u"LuminaTranslateErrModelNotFoundSettings"_q, u"O modelo “{1}” não existe neste serviço. Escolha um em “Detectar modelos disponíveis” nas configurações de Tradução."_q },
		{ u"LuminaTranslateErrKeyRejected"_q, u"O serviço recusou esta chave de API. Verifique a chave e tente novamente."_q },
		{ u"LuminaTranslateErrNetwork"_q, u"Não foi possível conectar ao serviço. Verifique a URL base e sua rede."_q },
		{ u"LuminaTranslateErrServer"_q, u"O serviço teve um erro temporário (HTTP {1}). Tente novamente mais tarde."_q },
		{ u"LuminaTranslateErrRejected"_q, u"O serviço recusou a requisição (HTTP {1}). Verifique a URL base e o modelo."_q },
		{ u"LuminaLlmDetectModels"_q, u"Detectar modelos disponíveis"_q },
		{ u"LuminaLlmModelsRunning"_q, u"Detectando…"_q },
		{ u"LuminaLlmModelsTitle"_q, u"Modelos disponíveis"_q },
		{ u"LuminaLlmModelsNoKey"_q, u"Defina a chave de API primeiro e depois detecte os modelos."_q },
		{ u"LuminaLlmModelsNoList"_q, u"Este serviço não oferece uma lista de modelos. Digite o nome do modelo manualmente."_q },
		{ u"LuminaLlmModelsEmpty"_q, u"O serviço não retornou nenhum modelo."_q },
		{ u"LuminaTranslateProviderSecurityInfo"_q, u"As chaves ficam "
			u"somente neste dispositivo, em um arquivo separado do resto das "
			u"configurações, e nunca são enviadas ao Telegram. Tudo o que "
			u"você traduz é enviado ao serviço selecionado aqui, então "
			u"escolha um em que você confie."_q },
		{ u"LuminaTranslateMoreHeader"_q, u"Mais"_q },
		{ u"LuminaGlossaryManage"_q, u"Lista de não traduzir"_q },
		{ u"LuminaGlossaryNone"_q, u"Nenhum"_q },
		{ u"LuminaTranslateMoreInfo"_q, u"«Explicar esta mensagem» adiciona ao "
			u"menu do botão direito uma opção que pergunta ao seu próprio LLM o "
			u"que uma mensagem realmente quer dizer — o tom, as gírias e como "
			u"você poderia responder. A lista de não traduzir mantém "
			u"inalteradas as palavras que estão nela quando uma mensagem é "
			u"traduzida."_q },
		{ u"LuminaGlossaryTitle"_q, u"Lista de não traduzir"_q },
		{ u"LuminaGlossaryHeader"_q, u"Termos"_q },
		{ u"LuminaGlossaryAdd"_q, u"Adicionar termo"_q },
		{ u"LuminaGlossaryEdit"_q, u"Editar termo"_q },
		{ u"LuminaGlossaryTermPlaceholder"_q, u"Termo"_q },
		{ u"LuminaGlossaryEmpty"_q, u"As palavras desta lista não são alteradas "
			u"quando uma mensagem é traduzida — nomes, marcas, @usuários, "
			u"código. Links e @menções são sempre mantidos, estejam ou não na "
			u"lista."_q },
		{ u"LuminaGlossaryListInfo"_q, u"A correspondência não diferencia "
			u"maiúsculas de minúsculas. Links e @menções são sempre mantidos, "
			u"estejam ou não na lista."_q },

		// Translate before sending: the boxes and the send menu.
		{ u"LuminaTranslateOriginalLabel"_q, u"Original"_q },
		{ u"LuminaSendTranslation"_q, u"Enviar tradução"_q },
		{ u"LuminaSendOriginal"_q, u"Enviar original"_q },
		{ u"LuminaTrSendPickerTitle"_q, u"Idioma da tradução"_q },
		{ u"LuminaTrSendConfirmMessage"_q, u"Parece que esta conversa é "
			u"escrita em {1}. Traduzir para {1} as mensagens que você enviar "
			u"aqui? O LuminaGram vai lembrar disso nesta conversa."_q },
		{ u"LuminaTrSendConfirmTranslate"_q, u"Traduzir"_q },
		{ u"LuminaTrSendAsTyped"_q, u"Enviar como digitado"_q },
		{ u"LuminaTrSendChooseOther"_q, u"Escolher idioma"_q },

		// The translate-before-send preview bar above the composer.
		{ u"LuminaTranslatePreviewTranslating"_q, u"Traduzindo…"_q },
		{ u"LuminaTranslatePreviewFailed"_q, u"Tradução indisponível"_q },
		{ u"LuminaTranslateSendPending"_q, u"Traduzindo… será enviada quando estiver pronta"_q },

		// The per-chat translate button in the chat top bar.
		{ u"LuminaTranslateChatToggle"_q, u"Traduzir esta conversa"_q },
		{ u"LuminaTranslateChatShowOriginal"_q, u"Mostrar original"_q },

		// The two-row menu that button opens. Each row names its side -
		// the other person, or me - because a direction word never said
		// whose messages were meant.
		{ u"LuminaChatLangThem"_q,
			u"Mensagens da outra pessoa, traduzidas para {1}"_q },
		{ u"LuminaChatLangThemOff"_q,
			u"Mensagens da outra pessoa, não traduzidas"_q },
		{ u"LuminaChatLangMe"_q, u"Minhas mensagens, traduzidas para {1}"_q },
		{ u"LuminaChatLangMeOff"_q, u"Minhas mensagens, não traduzidas"_q },
		{ u"LuminaChatLangThemTitle"_q,
			u"Traduzir as mensagens da outra pessoa para"_q },
		{ u"LuminaChatLangMeTitle"_q, u"Traduzir minhas mensagens para"_q },
		{ u"LuminaChatLangNone"_q, u"Sem tradução"_q },

		// The chat's tone (register): the third row of the translate menu
		// and the box it opens. The instruction the engine is actually sent
		// is written in English and is not one of these strings.
		{ u"LuminaChatRegister"_q, u"Tom desta conversa: {1}"_q },
		{ u"LuminaChatRegisterOff"_q, u"Tom desta conversa: não definido"_q },
		{ u"LuminaChatRegisterTitle"_q, u"Tom desta conversa"_q },
		{ u"LuminaChatRegisterNone"_q, u"Não definido"_q },
		{ u"LuminaChatRegisterNoneInfo"_q, u"Traduzir normalmente, sem "
			u"nenhuma instrução de tom."_q },
		{ u"LuminaChatRegisterClient"_q, u"Cliente"_q },
		{ u"LuminaChatRegisterClientInfo"_q, u"Linguagem comercial educada e "
			u"profissional; formas formais onde o idioma as tiver."_q },
		{ u"LuminaChatRegisterColleague"_q, u"Colega de trabalho"_q },
		{ u"LuminaChatRegisterColleagueInfo"_q, u"Linguagem de trabalho do "
			u"dia a dia: cordial, mas sem formalidade excessiva."_q },
		{ u"LuminaChatRegisterFriend"_q, u"Amigo"_q },
		{ u"LuminaChatRegisterFriendInfo"_q, u"Linguagem informal e "
			u"coloquial, como se fala com um amigo."_q },
		{ u"LuminaChatRegisterFamily"_q, u"Família"_q },
		{ u"LuminaChatRegisterFamilyInfo"_q, u"Linguagem calorosa e familiar, "
			u"do jeito que se fala em casa."_q },
		{ u"LuminaChatRegisterElder"_q, u"Pessoa mais velha"_q },
		{ u"LuminaChatRegisterElderInfo"_q, u"Respeitoso e deferente, mas "
			u"caloroso, não corporativo."_q },
		{ u"LuminaChatRegisterRomance"_q, u"Alguém especial"_q },
		{ u"LuminaChatRegisterRomanceInfo"_q, u"Caloroso e brincalhão, com um "
			u"toque de flerte."_q },
		{ u"LuminaChatRegisterCustom"_q, u"Personalizado…"_q },
		{ u"LuminaChatRegisterCustomInfo"_q, u"Descreva a relação com suas "
			u"próprias palavras."_q },
		{ u"LuminaChatRegisterCustomTitle"_q, u"Descreva esta relação"_q },
		{ u"LuminaChatRegisterCustomHint"_q, u"ex.: meu orientador — "
			u"respeitoso, mas sem rigidez"_q },
		{ u"LuminaChatRegisterUnsupported"_q, u"O mecanismo de tradução atual "
			u"ignora o tom"_q },
		{ u"LuminaChatRegisterDeepL"_q, u"DeepL: apenas formal/informal e só "
			u"em alguns idiomas"_q },

		// Telegram's own AI editor, whose Translate tab overlaps ours.
		{ u"LuminaAiEditorHeader"_q, u"Editor de IA do Telegram"_q },
		{ u"LuminaAiEditorKeep"_q, u"Manter o editor de IA do Telegram"_q },
		{ u"LuminaAiEditorInfo"_q, u"O Telegram tem um editor de IA próprio "
			u"no campo de mensagem, com uma aba «Traduzir» que se sobrepõe à "
			u"tradução do LuminaGram. Enquanto a tradução do LuminaGram "
			u"estiver ativada, o botão e o atalho de teclado dele não são "
			u"oferecidos, para que exista sempre uma única ferramenta de "
			u"tradução à sua frente. Ative isto para manter o editor do "
			u"Telegram disponível mesmo assim. Com a tradução do LuminaGram "
			u"desativada, o editor do Telegram está sempre disponível e esta "
			u"opção não muda nada."_q },

		// Names of the languages LuminaGram can translate into.
		{ u"LuminaLangEn"_q, u"Inglês"_q },
		{ u"LuminaLangZhTw"_q, u"Chinês (tradicional)"_q },
		{ u"LuminaLangZhCn"_q, u"Chinês (simplificado)"_q },
		{ u"LuminaLangJa"_q, u"Japonês"_q },
		{ u"LuminaLangKo"_q, u"Coreano"_q },
		{ u"LuminaLangEs"_q, u"Espanhol"_q },
		{ u"LuminaLangFr"_q, u"Francês"_q },
		{ u"LuminaLangDe"_q, u"Alemão"_q },
		{ u"LuminaLangRu"_q, u"Russo"_q },
		{ u"LuminaLangPtBr"_q, u"Português (Brasil)"_q },
		{ u"LuminaLangPtPt"_q, u"Português (Portugal)"_q },
		{ u"LuminaLangIt"_q, u"Italiano"_q },
		{ u"LuminaLangAr"_q, u"Árabe"_q },
		{ u"LuminaLangHi"_q, u"Híndi"_q },
		{ u"LuminaLangId"_q, u"Indonésio"_q },
		{ u"LuminaLangTh"_q, u"Tailandês"_q },
		{ u"LuminaLangVi"_q, u"Vietnamita"_q },
		{ u"LuminaLangTr"_q, u"Turco"_q },
		{ u"LuminaLangPl"_q, u"Polonês"_q },
		{ u"LuminaLangUk"_q, u"Ucraniano"_q },
		{ u"LuminaLangNl"_q, u"Holandês"_q },
		{ u"LuminaLangAf"_q, u"Africâner"_q },
		{ u"LuminaLangSq"_q, u"Albanês"_q },
		{ u"LuminaLangAm"_q, u"Amárico"_q },
		{ u"LuminaLangHy"_q, u"Armênio"_q },
		{ u"LuminaLangAz"_q, u"Azerbaijano"_q },
		{ u"LuminaLangEu"_q, u"Basco"_q },
		{ u"LuminaLangBe"_q, u"Bielorrusso"_q },
		{ u"LuminaLangBn"_q, u"Bengali"_q },
		{ u"LuminaLangBs"_q, u"Bósnio"_q },
		{ u"LuminaLangBg"_q, u"Búlgaro"_q },
		{ u"LuminaLangMy"_q, u"Birmanês"_q },
		{ u"LuminaLangCa"_q, u"Catalão"_q },
		{ u"LuminaLangHr"_q, u"Croata"_q },
		{ u"LuminaLangCs"_q, u"Tcheco"_q },
		{ u"LuminaLangDa"_q, u"Dinamarquês"_q },
		{ u"LuminaLangEt"_q, u"Estoniano"_q },
		{ u"LuminaLangTl"_q, u"Filipino"_q },
		{ u"LuminaLangFi"_q, u"Finlandês"_q },
		{ u"LuminaLangGl"_q, u"Galego"_q },
		{ u"LuminaLangKa"_q, u"Georgiano"_q },
		{ u"LuminaLangEl"_q, u"Grego"_q },
		{ u"LuminaLangGu"_q, u"Guzerate"_q },
		{ u"LuminaLangHe"_q, u"Hebraico"_q },
		{ u"LuminaLangHu"_q, u"Húngaro"_q },
		{ u"LuminaLangIs"_q, u"Islandês"_q },
		{ u"LuminaLangGa"_q, u"Irlandês"_q },
		{ u"LuminaLangJv"_q, u"Javanês"_q },
		{ u"LuminaLangKn"_q, u"Canarês"_q },
		{ u"LuminaLangKk"_q, u"Cazaque"_q },
		{ u"LuminaLangKm"_q, u"Khmer"_q },
		{ u"LuminaLangKu"_q, u"Curdo"_q },
		{ u"LuminaLangKy"_q, u"Quirguiz"_q },
		{ u"LuminaLangLo"_q, u"Laosiano"_q },
		{ u"LuminaLangLv"_q, u"Letão"_q },
		{ u"LuminaLangLt"_q, u"Lituano"_q },
		{ u"LuminaLangMk"_q, u"Macedônio"_q },
		{ u"LuminaLangMs"_q, u"Malaio"_q },
		{ u"LuminaLangMl"_q, u"Malaiala"_q },
		{ u"LuminaLangMr"_q, u"Marati"_q },
		{ u"LuminaLangMn"_q, u"Mongol"_q },
		{ u"LuminaLangNe"_q, u"Nepalês"_q },
		{ u"LuminaLangNo"_q, u"Norueguês"_q },
		{ u"LuminaLangPs"_q, u"Pashto"_q },
		{ u"LuminaLangFa"_q, u"Persa"_q },
		{ u"LuminaLangPa"_q, u"Punjabi"_q },
		{ u"LuminaLangRo"_q, u"Romeno"_q },
		{ u"LuminaLangSr"_q, u"Sérvio"_q },
		{ u"LuminaLangSi"_q, u"Cingalês"_q },
		{ u"LuminaLangSk"_q, u"Eslovaco"_q },
		{ u"LuminaLangSl"_q, u"Esloveno"_q },
		{ u"LuminaLangSo"_q, u"Somali"_q },
		{ u"LuminaLangSw"_q, u"Suaíli"_q },
		{ u"LuminaLangSv"_q, u"Sueco"_q },
		{ u"LuminaLangTg"_q, u"Tadjique"_q },
		{ u"LuminaLangTa"_q, u"Tâmil"_q },
		{ u"LuminaLangTe"_q, u"Télugo"_q },
		{ u"LuminaLangUr"_q, u"Urdu"_q },
		{ u"LuminaLangUz"_q, u"Uzbeque"_q },
		{ u"LuminaLangCy"_q, u"Galês"_q },
		{ u"LuminaLangYi"_q, u"Iídiche"_q },
		{ u"LuminaLangZu"_q, u"Zulu"_q },
		{ u"LuminaAppearanceStickerSizeHeader"_q,
			u"Tamanho das figurinhas"_q },
		{ u"LuminaBackupCryptoFailed"_q,
			u"A criptografia não está disponível neste sistema."_q },
		{ u"LuminaBackupDamaged"_q, u"O arquivo de backup está danificado e "
			u"não pôde ser restaurado."_q },
		{ u"LuminaBackupExport"_q, u"Exportar backup criptografado"_q },
		{ u"LuminaBackupExportDone"_q, u"Backup salvo."_q },
		{ u"LuminaBackupExportFailed"_q,
			u"Não foi possível criar o arquivo de backup."_q },
		{ u"LuminaBackupExportInfo"_q, u"Salve tudo o que o LuminaGram guarda "
			u"neste dispositivo — marcadores, notas, modelos de resposta, "
			u"substituições de texto e todas as configurações — em um único "
			u"arquivo, criptografado com uma frase secreta que você escolher. O "
			u"arquivo também leva os valores privados: os códigos do cofre e da "
			u"falha falsa, a nota do bloco de notas falso. As chaves de API de "
			u"tradução e de voz para texto nunca são incluídas: depois de "
			u"restaurar em outro dispositivo, digite-as de novo. Nada é enviado "
			u"ao Telegram. Escolha uma frase secreta longa e guarde-a em um "
			u"lugar seguro — sem ela o arquivo não pode ser aberto, e não há "
			u"como recuperá-la."_q },
		{ u"LuminaBackupExportPassphraseTitle"_q,
			u"Defina uma frase secreta"_q },
		{ u"LuminaBackupFileFilter"_q, u"Backup do LuminaGram (*.lgbak)"_q },
		{ u"LuminaBackupProviderTitle"_q, u"Serviços de tradução e IA"_q },
		{ u"LuminaBackupProviderText"_q, u"Este backup muda para onde o LuminaGram envia texto e voz para tradução, IA e transcrição, ou substitui suas chaves de API. Com ele, esses dados iriam para:\n\n{1}\n\nAplicar essas configurações de serviço? Se você mantiver as atuais, o restante do backup é restaurado mesmo assim."_q },
		{ u"LuminaBackupProviderApply"_q, u"Aplicar"_q },
		{ u"LuminaBackupProviderKeep"_q, u"Manter atuais"_q },
		{ u"LuminaBackupImport"_q, u"Importar backup"_q },
		{ u"LuminaBackupImportFailed"_q,
			u"Não foi possível ler o arquivo de backup."_q },
		{ u"LuminaBackupImportInfo"_q, u"Escolha um arquivo de backup e "
			u"digite a frase secreta dele para restaurar seus dados do "
			u"LuminaGram. As configurações que o backup contém substituem as "
			u"deste dispositivo; o que ele não contém fica intacto. Um "
			u"arquivo que não pode ser verificado é recusado antes de "
			u"qualquer gravação, então uma frase secreta errada nunca deixa a "
			u"restauração pela metade."_q },
		{ u"LuminaBackupImportSuccess"_q,
			u"Backup restaurado. Reinicie o LuminaGram para aplicar tudo."_q },
		{ u"LuminaBackupInvalidFile"_q,
			u"Este não é um arquivo de backup válido do LuminaGram."_q },
		{ u"LuminaBackupNewerFormat"_q, u"Este backup foi feito por uma "
			u"versão mais recente do LuminaGram."_q },
		{ u"LuminaBackupOpenCaption"_q, u"Abrir backup do LuminaGram"_q },
		{ u"LuminaBackupPassphraseHint"_q, u"Frase secreta"_q },
		{ u"LuminaBackupPassphraseMismatch"_q,
			u"As duas frases secretas são diferentes."_q },
		{ u"LuminaBackupPassphraseRepeatHint"_q, u"Repita a frase secreta"_q },
		{ u"LuminaBackupPassphraseTitle"_q, u"Digite a frase secreta"_q },
		{ u"LuminaBackupPassphraseTooShort"_q,
			u"Escolha uma frase secreta com pelo menos 4 caracteres."_q },
		{ u"LuminaBackupSaveCaption"_q, u"Salvar backup do LuminaGram"_q },
		{ u"LuminaBackupTitle"_q, u"Backup criptografado"_q },
		{ u"LuminaBackupUnauthenticated"_q, u"Este backup usa o formato "
			u"antigo sem proteção, que não permite verificar uma frase "
			u"secreta errada nem adulteração. Faça um backup novo em um "
			u"LuminaGram atualizado."_q },
		{ u"LuminaBackupWrongPassphrase"_q,
			u"Frase secreta incorreta, ou o arquivo foi alterado."_q },
		{ u"LuminaBookmark"_q, u"Adicionar marcador"_q },
		{ u"LuminaBookmarkAdded"_q, u"Adicionado aos marcadores"_q },
		{ u"LuminaBookmarkChatUnavailable"_q, u"Conversa indisponível"_q },
		{ u"LuminaBookmarkDeleteTitle"_q, u"Excluir marcador?"_q },
		{ u"LuminaBookmarkGone"_q,
			u"Esta conversa não está mais disponível neste dispositivo."_q },
		{ u"LuminaBookmarkRemove"_q, u"Remover marcador"_q },
		{ u"LuminaBookmarkRemoved"_q, u"Removido dos marcadores"_q },
		{ u"LuminaBookmarksAbout"_q, u"Os marcadores são ponteiros para "
			u"mensagens, guardados somente neste dispositivo e nunca enviados "
			u"ao Telegram. Remover um marcador não altera a mensagem em "
			u"si."_q },
		{ u"LuminaBookmarksEmpty"_q,
			u"Você ainda não salvou nenhuma mensagem nos marcadores."_q },
		{ u"LuminaBookmarksFull"_q, u"A lista de marcadores está cheia. "
			u"Remova um marcador para adicionar outro."_q },
		{ u"LuminaBookmarksList"_q, u"Mensagens marcadas"_q },
		{ u"LuminaBookmarksListAbout"_q, u"Clique em um marcador para abrir a "
			u"mensagem, ou clique nele com o botão direito para removê-lo. Um "
			u"marcador continua nesta lista mesmo depois que a mensagem é "
			u"excluída."_q },
		{ u"LuminaBookmarksNone"_q, u"Nenhum"_q },
		{ u"LuminaBookmarksTitle"_q, u"Marcadores"_q },
		{ u"LuminaChatListDensityTitle"_q, u"Densidade da lista de conversas"_q },
		{ u"LuminaCompactListRows"_q, u"Linhas compactas"_q },
		{ u"LuminaCompactListRowsInfo"_q, u"Mostra mais conversas na tela "
			u"encurtando cada linha da lista de conversas. Os avatares e as "
			u"prévias das mensagens continuam visíveis."_q },
		{ u"LuminaPreviewLinesTitle"_q, u"Prévia da mensagem"_q },
		{ u"LuminaPreviewLinesChoiceOne"_q, u"1 linha"_q },
		{ u"LuminaPreviewLinesChoice"_q, u"{1} linhas"_q },
		{ u"LuminaPreviewLinesInfo"_q, u"Mostra até esta quantidade de linhas da "
			u"última mensagem abaixo do nome de cada conversa. Com mais linhas, "
			u"cada item da lista de conversas fica mais alto."_q },
		{ u"LuminaChatListDotsTitle"_q, u"Pontos no avatar"_q },
		{ u"LuminaChatListOnlineDot"_q, u"Ponto on-line"_q },
		{ u"LuminaChatListOnlineDotInfo"_q, u"Mostra um pequeno ponto verde "
			u"no avatar das conversas privadas cujo contato está on-line no "
			u"momento."_q },
		{ u"LuminaChatListRecencyDot"_q, u"Ponto de visto por último"_q },
		{ u"LuminaChatListRecencyDotInfo"_q, u"Colore o ponto do avatar nas "
			u"conversas privadas de acordo com há quanto tempo o contato foi "
			u"visto por último: verde quando está on-line agora, amarelo em "
			u"até uma hora e laranja em até um dia. Nenhum ponto para visto "
			u"por último mais antigo ou oculto. O botão do ponto on-line "
			u"ainda controla o caso verde (on-line)."_q },
		{ u"LuminaChatListVisibilityAbout"_q, u"Tira a barra de pastas da "
			u"lista de conversas — tanto a barra vertical ao lado dela quanto "
			u"a horizontal acima dela. Enquanto as abas de pastas estiverem "
			u"ocultas, você sempre vê todas as suas conversas: a pasta em que "
			u"você estava é deixada, e os atalhos de pastas e o gesto de "
			u"deslizar entre elas não fazem nada. Ocultar stories remove "
			u"apenas a linha acima da lista de conversas; os stories em si, e "
			u"todas as outras formas de abri-los, continuam iguais."_q },
		{ u"LuminaChatListVisibilityTitle"_q, u"Pastas e stories"_q },
		{ u"LuminaContactNote"_q, u"Nota privada"_q },
		{ u"LuminaContactNoteAbout"_q, u"Só você pode ver isto. Fica neste "
			u"dispositivo, nunca é enviado ao Telegram e não é sincronizado "
			u"com seus outros dispositivos."_q },
		{ u"LuminaContactNoteEmpty"_q,
			u"Clique para adicionar uma nota privada"_q },
		{ u"LuminaContactNoteHint"_q, u"Nota (só você pode ver)"_q },
		{ u"LuminaContactNotesAbout"_q, u"Adiciona uma nota privada e uma "
			u"lista de tags ao perfil de uma pessoa. As duas ficam neste "
			u"dispositivo, nunca são enviadas ao Telegram e não são "
			u"sincronizadas com seus outros dispositivos. As notas de contato "
			u"do próprio Telegram ficam intactas: a nota privada é oferecida "
			u"onde elas não estão disponíveis — em bots e em pessoas que não "
			u"estão nos seus contatos — enquanto as tags são oferecidas em "
			u"todos os perfis."_q },
		{ u"LuminaContactNotesClear"_q, u"Excluir todas as notas privadas"_q },
		{ u"LuminaContactNotesClearText"_q, u"Excluir todas as notas privadas "
			u"e tags guardadas neste dispositivo? Isso não pode ser "
			u"desfeito."_q },
		{ u"LuminaContactNotesClearTitle"_q, u"Excluir notas privadas"_q },
		{ u"LuminaContactNotesNone"_q, u"Nenhuma"_q },
		{ u"LuminaContactNotesTitle"_q, u"Notas privadas de contatos"_q },
		{ u"LuminaContactNotesToggle"_q,
			u"Notas privadas e tags nos perfis"_q },
		{ u"LuminaContactTags"_q, u"Tags"_q },
		{ u"LuminaContactTagsEmpty"_q, u"Clique para adicionar tags"_q },
		{ u"LuminaContactTagsHint"_q, u"Tags separadas por vírgula"_q },
		{ u"LuminaDetailsDate"_q, u"Data"_q },
		{ u"LuminaDetailsForwardedFrom"_q, u"Encaminhado de"_q },
		{ u"LuminaDetailsFrom"_q, u"De"_q },
		{ u"LuminaDetailsMessageId"_q, u"ID da mensagem"_q },
		{ u"LuminaDetailsOriginalDate"_q, u"Data original"_q },
		{ u"LuminaExactNumbers"_q,
			u"Mostrar números exatos (sem arredondamento 1.2K)"_q },
		{ u"LuminaExactNumbersInfo"_q, u"Mostrar contagens completas como "
			u"1.234.567 em vez de formas abreviadas como 1.2M. Os contadores "
			u"já desenhados na tela mantêm a forma atual até o app ser "
			u"reiniciado."_q },
		{ u"LuminaForwardNoAuthor"_q, u"Encaminhar sem autor"_q },
		{ u"LuminaForwardNoAuthorTitle"_q, u"Encaminhar sem autor"_q },
		{ u"LuminaForwardNoCaption"_q,
			u"Encaminhar sem autor e sem legendas"_q },
		{ u"LuminaForwardNoCaptionTitle"_q,
			u"Encaminhar sem autor e sem legendas"_q },
		{ u"LuminaHideStories"_q, u"Ocultar stories"_q },
		{ u"LuminaHideTabs"_q, u"Ocultar abas de pastas"_q },
		{ u"LuminaFoldersAtBottom"_q, u"Pastas na parte inferior"_q },
		{ u"LuminaRememberFolder"_q, u"Lembrar a última pasta"_q },
		{ u"LuminaRememberFolderAbout"_q, u"Reabre a lista de conversas na pasta que você tinha aberto por último, em vez de começar sempre na pasta padrão da conta. Enquanto as abas de pastas estão ocultas, esta opção não faz nada."_q },
		{ u"LuminaRememberFolderTitle"_q, u"Pastas"_q },
		{ u"LuminaLinkSafetyDestination"_q, u"Destino real"_q },
		{ u"LuminaLinkSafetyInfo"_q, u"Pergunta antes de abrir um link que "
			u"esconde o destino real atrás do texto antes de um sinal @, "
			u"que escreve o domínio em punycode, ou que passa por um "
			u"encurtador de links conhecido. A confirmação mostra o host de "
			u"destino real e o endereço completo; em um link curto você "
			u"também pode editar o endereço antes de abri-lo. O Telegram "
			u"Desktop já avisa por conta própria sobre domínios parecidos "
			u"escritos em outros alfabetos. Todas as outras verificações "
			u"acontecem só neste dispositivo.\nPara mostrar para onde um "
			u"link curto leva, a confirmação consulta esse serviço de links "
			u"curtos uma vez — o site de destino em si não é contatado até "
			u"você abri-lo."_q },
		{ u"LuminaLinkSafetyRow"_q, u"Inspetor de segurança de links"_q },
		{ u"LuminaMessageWidgetsRow"_q, u"Widgets de bots nas mensagens"_q },
		{ u"LuminaMessageWidgetsInfo"_q, u"Alguns bots enviam mensagens com um widget interativo: uma pequena página criada pelo bot, executada dentro do chat em um ambiente isolado. Desative para mostrar um aviso curto no lugar, assim nada do widget é executado ou carregado. O restante da mensagem continua aparecendo."_q },
		{ u"LuminaMessageWidgetOffTitle"_q, u"Widget de bot desativado"_q },
		{ u"LuminaMessageWidgetOffText"_q, u"Esta mensagem contém um widget interativo de bot. Os widgets de bots estão desativados nas configurações do LuminaGram."_q },
		{ u"LuminaMessageWidgetOffButton"_q, u"Abrir configurações"_q },
		{ u"LuminaLinkSafetyTitle"_q, u"Abrir link externo?"_q },
		{ u"LuminaFileGuardTitle"_q, u"Abrir este arquivo?"_q },
		{ u"LuminaFileGuardName"_q, u"Nome do arquivo"_q },
		{ u"LuminaFileGuardOpen"_q, u"Abrir mesmo assim"_q },
		{ u"LuminaFileGuardWarnBidi"_q, u"O nome deste arquivo usa um caractere "
			u"de controle de direção do texto, um truque que esconde a extensão "
			u"real — o nome pode terminar em algo bem diferente do que aparece."_q },
		{ u"LuminaFileGuardWarnDouble"_q, u"Este arquivo usa uma extensão dupla "
			u"para parecer um documento ou arquivo de mídia, mas sua extensão "
			u"real, a última, faz dele um programa."_q },
		{ u"LuminaFileGuardWarnMismatch"_q, u"A extensão deste arquivo não "
			u"corresponde ao tipo declarado. Pode ser um programa disfarçado de "
			u"foto, vídeo ou documento."_q },
		{ u"LuminaFileGuardRow"_q, u"Avisar sobre arquivos disfarçados"_q },
		{ u"LuminaFileGuardInfo"_q, u"Antes de abrir um arquivo cujo nome foi "
			u"disfarçado para esconder o que ele realmente é, pergunta "
			u"primeiro. Isso detecta nomes que usam um caractere de controle de "
			u"direção do texto para disfarçar a extensão, extensões duplas como "
			u"invoice.pdf.exe e arquivos cuja extensão e tipo declarado "
			u"divergem entre programa e mídia. A verificação lê apenas o nome e "
			u"o tipo declarado — nada é analisado e nenhum arquivo sai deste "
			u"dispositivo. O Telegram Desktop continua avisando por conta "
			u"própria antes de executar um programa."_q },
		{ u"LuminaLinkSafetyWarnMismatch"_q, u"Este link esconde o destino "
			u"real atrás do texto antes do sinal «@»."_q },
		{ u"LuminaLinkSafetyWarnPunycode"_q, u"Este endereço usa caracteres "
			u"codificados (punycode) que podem imitar um site conhecido."_q },
		{ u"LuminaLinkSafetyWarnShortener"_q, u"É um encurtador de links — o "
			u"destino real fica oculto até você abri-lo."_q },
		{ u"LuminaShortLinkIntro"_q, u"Este é um link curto:"_q },
		{ u"LuminaShortLinkResolving"_q, u"Obtendo o endereço real…"_q },
		{ u"LuminaShortLinkResolved"_q, u"Endereço real (redirecionamentos: {1})"_q },
		{ u"LuminaShortLinkUnresolved"_q, u"Não é possível saber o endereço real antes de abrir"_q },
		{ u"LuminaShortLinkFailTimeout"_q, u"O serviço de links curtos não respondeu a tempo."_q },
		{ u"LuminaShortLinkFailNetwork"_q, u"Não foi possível contatar o serviço de links curtos."_q },
		{ u"LuminaShortLinkFailStatus"_q, u"O serviço de links curtos respondeu com o erro {1}."_q },
		{ u"LuminaShortLinkFailNoTarget"_q, u"O serviço de links curtos não informou para onde o link leva."_q },
		{ u"LuminaShortLinkFailNotWeb"_q, u"O link leva a um endereço que não é uma página da web."_q },
		{ u"LuminaShortLinkFailInvalid"_q, u"O serviço de links curtos forneceu um endereço inválido."_q },
		{ u"LuminaShortLinkFailTooMany"_q, u"O link passa por links curtos demais."_q },
		{ u"LuminaShortLinkEdit"_q, u"Endereço a abrir (você pode editá-lo):"_q },
		{ u"LuminaShortLinkOnlyWeb"_q, u"Aqui só é possível abrir endereços http:// e https://."_q },
		{ u"LuminaShortLinkWarnMixed"_q, u"Este endereço contém caracteres de um "
			u"alfabeto diferente do restante, o que pode imitar um site "
			u"conhecido."_q },
		{ u"LuminaShortLinkOpenAgain"_q, u"Clique em “{1}” de novo para abrir este endereço mesmo assim."_q },
		{ u"LuminaMediaAutoPauseBgVideo"_q,
			u"Pausar o vídeo quando o app vai para segundo plano"_q },
		{ u"LuminaMediaAutoPauseBgVideoInfo"_q, u"Pausa automaticamente o "
			u"vídeo em reprodução quando você sai do LuminaGram. Minimizar o "
			u"visualizador também o pausa. Um vídeo que você colocou de "
			u"propósito em uma janela própria, ou em picture-in-picture, "
			u"continua tocando, e as músicas e as mensagens de voz continuam "
			u"tocando enquanto você está fora."_q },
		{ u"LuminaMediaTitle"_q, u"Mídia"_q },
		{ u"LuminaMessageActionsInfo"_q, u"Estas entradas aparecem somente no "
			u"menu de contexto de uma mensagem. Cada uma usa o encaminhamento "
			u"do próprio Telegram, então uma conversa que restringe o "
			u"encaminhamento continua restrita. «Encaminhar sem autor e sem "
			u"legendas» tem esse nome pelo que realmente sai: o Telegram não "
			u"consegue remover as legendas mantendo o remetente, então "
			u"escolher essa opção remove os dois. «Detalhes» lê apenas o que "
			u"este dispositivo já sincronizou — nada é solicitado e nada é "
			u"guardado."_q },
		{ u"LuminaMessageDetails"_q, u"Detalhes"_q },
		{ u"LuminaMessageDisplayHeader"_q, u"Exibição de mensagens"_q },
		{ u"LuminaOnboardingDualName"_q, u"Os dois idiomas ao mesmo tempo"_q },
		{ u"LuminaOnboardingDualText"_q, u"Mantenha o texto original na tela "
			u"ao lado da tradução, nas mensagens que você recebe e nas que "
			u"você envia."_q },
		{ u"LuminaOnboardingFooter"_q, u"Abra uma seção na página de "
			u"configurações do LuminaGram para configurar qualquer um desses "
			u"recursos. Você pode ler este cartão de novo em Ferramentas."_q },
		{ u"LuminaOnboardingGotIt"_q, u"Entendi"_q },
		{ u"LuminaOnboardingHeader"_q, u"Sobre"_q },
		{ u"LuminaOnboardingIntro"_q, u"O LuminaGram adiciona as próprias "
			u"ferramentas sobre o Telegram Desktop. Todas as opções abaixo "
			u"ficam salvas somente neste computador e nunca são sincronizadas "
			u"com o Telegram."_q },
		{ u"LuminaOnboardingRow"_q, u"O que o LuminaGram adiciona"_q },
		{ u"LuminaOnboardingRowAbout"_q, u"Mostra o cartão de boas-vindas que "
			u"aparece na primeira vez que você abre as configurações do "
			u"LuminaGram. Ele apenas explica o que existe aqui e não ativa "
			u"nada."_q },
		{ u"LuminaOnboardingSafetyName"_q, u"Verificações de segurança"_q },
		{ u"LuminaOnboardingSafetyText"_q, u"Avisa antes de abrir um link "
			u"cujo endereço não é o que parece, detecta um endereço de cripto "
			u"trocado quando você cola um, e remove a localização das fotos "
			u"que você envia."_q },
		{ u"LuminaOnboardingTitle"_q, u"Boas-vindas ao LuminaGram"_q },
		{ u"LuminaOnboardingTranslateText"_q, u"Traduza as mensagens "
			u"recebidas com o seu próprio serviço de tradução, e traduza o "
			u"que você digita antes de ser enviado."_q },
		{ u"LuminaOnboardingVaultName"_q, u"Cofre de disfarce"_q },
		{ u"LuminaOnboardingVaultText"_q, u"Esconda o LuminaGram atrás de uma "
			u"calculadora ou de um bloco de notas que abre o app real somente "
			u"com o seu código secreto."_q },
		{ u"LuminaProfileCardAbout"_q, u"Um cartão local sobre você — os "
			u"idiomas que você fala, os seus interesses — que você pode "
			u"copiar e colar em uma conversa. Ele fica neste dispositivo."_q },
		{ u"LuminaProfileCardBio"_q, u"Biografia curta"_q },
		{ u"LuminaProfileCardBioHint"_q, u"Algumas palavras sobre você"_q },
		{ u"LuminaProfileCardCopied"_q, u"Cartão copiado"_q },
		{ u"LuminaProfileCardCopy"_q,
			u"Copiar para a área de transferência"_q },
		{ u"LuminaProfileCardCopyInfo"_q, u"Gera um resumo em texto do seu "
			u"cartão. Cole-o em qualquer conversa quando quiser "
			u"compartilhá-lo."_q },
		{ u"LuminaProfileCardEdit"_q, u"Meu cartão"_q },
		{ u"LuminaProfileCardEmptyShare"_q,
			u"Preencha seu cartão primeiro"_q },
		{ u"LuminaProfileCardHeader"_q, u"Meu cartão"_q },
		{ u"LuminaProfileCardInfo"_q, u"Este cartão fica salvo apenas neste "
			u"dispositivo e nunca é enviado ao Telegram. Ele não altera o seu "
			u"perfil do Telegram."_q },
		{ u"LuminaProfileCardInterests"_q, u"Interesses / tags"_q },
		{ u"LuminaProfileCardInterestsHint"_q,
			u"ex.: música, trilhas, programação"_q },
		{ u"LuminaProfileCardLanguages"_q, u"Idiomas que falo"_q },
		{ u"LuminaProfileCardLanguagesHint"_q,
			u"ex.: Português, English, Español"_q },
		{ u"LuminaProfileCardNotSet"_q, u"Não definido"_q },
		{ u"LuminaProfileCardTagline"_q, u"Lema"_q },
		{ u"LuminaProfileCardTaglineHint"_q, u"Uma frase curta sobre você"_q },
		{ u"LuminaProfileCardTitle"_q, u"Cartão de perfil"_q },
		{ u"LuminaProfileChatCreated"_q, u"Criado"_q },
		{ u"LuminaProfileGroupSettings"_q, u"Configurações do grupo"_q },
		{ u"LuminaProfileRecentActions"_q, u"Ações recentes"_q },
		{ u"LuminaProfileDcId"_q, u"Datacenter"_q },
		{ u"LuminaProfileUserId"_q, u"ID do usuário"_q },
		{ u"LuminaProfileChatId"_q, u"ID do grupo/canal"_q },
		{ u"LuminaProfileDcIdValue"_q, u"DC{1}"_q },
		{ u"LuminaProfileNameWarning"_q, u"Possível falsificação de identidade"_q },
		{ u"LuminaProfileNameWarningLabel"_q, u"O nome usa caracteres parecidos"_q },
		{ u"LuminaProfileInfoHeader"_q, u"Perfil"_q },
		{ u"LuminaProfileInfoInfo"_q, u"Linhas extras nas páginas de perfil, "
			u"todas calculadas neste dispositivo — nada é pedido ao Telegram. "
			u"O próprio Telegram fornece a data de registro de algumas "
			u"contas; para as demais, ela é estimada a partir do número da "
			u"conta e exibida com um «~». O datacenter é o que armazena a "
			u"foto do perfil. A data de criação é quando um grupo ou canal "
			u"foi criado."_q },
		{ u"LuminaProfileRegistrationApprox"_q, u"~ {1}"_q },
		{ u"LuminaProfileRegistrationDate"_q, u"Data de registro"_q },
		{ u"LuminaProfileShowChatDate"_q, u"Mostrar data de criação"_q },
		{ u"LuminaProfileShowDcId"_q, u"Mostrar datacenter"_q },
		{ u"LuminaProfileShowRegistrationDate"_q,
			u"Mostrar data de registro"_q },
		{ u"LuminaRecentLimitsInfo"_q, u"Impede que este dispositivo descarte "
			u"figurinhas recentes e GIFs salvos antes do necessário, usando "
			u"os mesmos limites do LuminaGram para Android: até 200 "
			u"figurinhas recentes e 500 GIFs salvos. Os servidores do "
			u"Telegram continuam decidindo quantos ficam realmente guardados "
			u"na sua conta e sincronizados com seus outros dispositivos, "
			u"então isto não deixa a lista da nuvem maior — na próxima vez "
			u"que este dispositivo sincronizar, tudo o que o servidor não "
			u"guarda mais some daqui também, normalmente em segundos. "
			u"Enquanto isto estiver ativado, o Telegram Desktop deixa de "
			u"remover um GIF salvo por conta própria, então o aviso Premium "
			u"sobre o limite de GIFs salvos fica quieto. O painel de "
			u"figurinhas ainda mostra apenas as 20 primeiras figurinhas "
			u"recentes, a menos que você também ative «Figurinhas recentes "
			u"ilimitadas» em Configurações › Avançado › Configurações "
			u"experimentais."_q },
		{ u"LuminaRecentLimitsRow"_q,
			u"Guardar mais figurinhas recentes e GIFs"_q },
		{ u"LuminaReplyTemplatesAbout"_q, u"Trechos curtos de texto que você "
			u"guarda neste dispositivo e insere no campo de mensagem. Clique "
			u"com o botão direito no botão de emoji em uma conversa para "
			u"escolher um. Os modelos nunca são enviados ao Telegram."_q },
		{ u"LuminaReplyTemplatesAdd"_q, u"Adicionar modelo"_q },
		{ u"LuminaReplyTemplatesEdit"_q, u"Editar modelo"_q },
		{ u"LuminaReplyTemplatesEmpty"_q, u"Nenhum modelo ainda. Adicione um "
			u"e depois clique com o botão direito no botão de emoji em uma "
			u"conversa para inseri-lo."_q },
		{ u"LuminaReplyTemplatesFull"_q,
			u"A lista está cheia — exclua um modelo para adicionar outro."_q },
		{ u"LuminaReplyTemplatesInfo"_q, u"Clique com o botão direito no "
			u"botão de emoji em uma conversa para inserir um modelo. Clique "
			u"com o botão direito em um modelo aqui para movê-lo para cima ou "
			u"para baixo; abra um para editá-lo ou excluí-lo."_q },
		{ u"LuminaReplyTemplatesList"_q, u"Modelos"_q },
		{ u"LuminaReplyTemplatesManage"_q, u"Gerenciar modelos…"_q },
		{ u"LuminaReplyTemplatesMoveDown"_q, u"Mover para baixo"_q },
		{ u"LuminaReplyTemplatesMoveUp"_q, u"Mover para cima"_q },
		{ u"LuminaReplyTemplatesNone"_q, u"Nenhum"_q },
		{ u"LuminaReplyTemplatesPlaceholder"_q, u"Texto do modelo"_q },
		{ u"LuminaReplyTemplatesShow"_q, u"Oferecer modelos nas conversas"_q },
		{ u"LuminaReplyTemplatesTitle"_q, u"Modelos de resposta"_q },
		{ u"LuminaSaveSticker"_q, u"Salvar figurinha"_q },
		{ u"LuminaSaveStickers"_q, u"Salvar figurinhas"_q },
		{ u"LuminaSaveStickersInfo"_q, u"Adiciona uma linha «Salvar "
			u"figurinha» ao menu de contexto do painel de figurinhas. As "
			u"figurinhas vão para onde vão os seus outros downloads, e a "
			u"linha fica oculta no pacote de figurinhas próprio de um grupo "
			u"quando esse grupo restringe o salvamento."_q },
		{ u"LuminaSaveToCloud"_q, u"Salvar em Mensagens Salvas"_q },
		{ u"LuminaSaveToCloudTitle"_q, u"Salvar em Mensagens Salvas"_q },
		{ u"LuminaSecurityPanicConfirmAck"_q,
			u"Eu entendo que isso não pode ser desfeito"_q },
		{ u"LuminaSecurityPanicConfirmButton"_q, u"Apagar agora"_q },
		{ u"LuminaSecurityPanicConfirmText"_q, u"Todas as contas deste "
			u"dispositivo serão desconectadas. O banco de dados local de "
			u"mensagens, os rascunhos e a mídia em cache serão apagados, "
			u"junto com as configurações do próprio LuminaGram, os "
			u"marcadores, as traduções salvas e as chaves de API.\n\nSuas "
			u"contas não são excluídas. Elas continuam nos servidores do "
			u"Telegram, e as suas mensagens também — você pode entrar de novo "
			u"de qualquer lugar.\n\nOs arquivos que já foram baixados NÃO "
			u"são excluídos. O LuminaGram não mexe na sua pasta de downloads, "
			u"porque normalmente ela é a sua pasta Downloads comum e guarda "
			u"arquivos sem relação com o app. Mova ou exclua você mesmo o que "
			u"for sensível ali.\n\nIsso não pode ser desfeito."_q },
		{ u"LuminaSecurityPanicConfirmTitle"_q, u"Limpeza de emergência?"_q },
		{ u"LuminaSecurityPanicHeader"_q, u"Limpeza de emergência"_q },
		{ u"LuminaSecurityPanicWipe"_q, u"Limpeza de emergência (Kaboom)"_q },
		{ u"LuminaSecurityPanicWipeAbout"_q, u"Encerra a sessão de todas as "
			u"contas deste dispositivo e apaga o banco de dados local de "
			u"mensagens, os rascunhos e a mídia em cache, junto com as "
			u"configurações do próprio LuminaGram, os marcadores, as "
			u"traduções salvas e as chaves de API. Suas contas e suas "
			u"mensagens continuam nos servidores do Telegram. Os arquivos que "
			u"você já baixou ficam onde estão. Isso não pode ser "
			u"desfeito."_q },
		{ u"LuminaSelectFromAuthor"_q, u"Selecionar tudo do autor"_q },
		{ u"LuminaSelectFromAuthorAbout"_q, u"Adiciona no menu de mensagens "
			u"dos grupos uma entrada que seleciona todas as mensagens do "
			u"remetente em que você clicou. Ela alcança apenas as mensagens "
			u"que esta janela já carregou — role mais para trás e repita para "
			u"incluir as mais antigas. Mensagens atribuídas à própria "
			u"conversa, como publicações de canal e publicações de "
			u"administradores anônimos, não recebem a entrada."_q },
		{ u"LuminaSelectFromAuthorLimit"_q,
			u"Só é possível selecionar {1} mensagens de uma vez."_q },
		{ u"LuminaSelectFromAuthorTitle"_q, u"Selecionar tudo do autor"_q },
		{ u"LuminaSelectionHeader"_q, u"Seleção"_q },
		{ u"LuminaSendOriginalCaption"_q, u"Enviar legenda original"_q },
		{ u"LuminaShowBookmarks"_q, u"Mostrar item de marcador no menu"_q },
		{ u"LuminaShowMessageDetails"_q, u"Menu de detalhes da mensagem"_q },
		{ u"LuminaShowMutedCount"_q,
			u"Sempre mostrar contador de não lidas"_q },
		{ u"LuminaShowMutedCountInfo"_q, u"Desenha o selo de não lidas das "
			u"conversas silenciadas na cor de destaque normal em vez do cinza "
			u"silenciado."_q },
		{ u"LuminaStickerSavedTo"_q, u"Figurinha salva em {1}"_q },
		{ u"LuminaStickerSizeChoice"_q, u"{1}%"_q },
		{ u"LuminaStickerSizeChoiceDefault"_q, u"{1}% (padrão)"_q },
		{ u"LuminaStickerSizeInfo"_q, u"O tamanho com que as figurinhas são "
			u"desenhadas nas conversas — as que você envia e as que você "
			u"recebe. Emojis animados, dados e figurinhas de presente mantêm "
			u"os próprios tamanhos. O Telegram Desktop mede uma figurinha uma "
			u"vez e guarda essa medida, então um tamanho novo passa a valer "
			u"na próxima vez que o app iniciar."_q },
		{ u"LuminaStickersHeader"_q, u"Stickers e GIFs"_q },
		{ u"LuminaTimeWithSeconds"_q,
			u"Mostrar segundos na hora da mensagem"_q },
		{ u"LuminaTimeWithSecondsAbout"_q, u"A hora abaixo de uma mensagem, a "
			u"hora no texto copiado e a hora que um leitor de tela anuncia "
			u"passam a incluir os segundos."_q },
		// The tray menu and the taskbar button's jump list, where {1} is
		// always the bare product name.
		{ u"LuminaTrayOpen"_q, u"Abrir o {1}"_q },
		{ u"LuminaTrayQuit"_q, u"Sair do {1}"_q },
		{ u"LuminaUndoSendBulletin"_q, u"Enviando mensagem…"_q },
		{ u"LuminaUndoSendTitle"_q, u"Desfazer envio"_q },
		{ u"LuminaUndoSendUndo"_q, u"Desfazer"_q },
		{ u"LuminaUndoSendWindow"_q, u"Janela para desfazer o envio"_q },
		{ u"LuminaUndoSendWindowInfo"_q, u"Retém uma mensagem de texto "
			u"simples por {1} segundos atrás de um botão Desfazer antes de "
			u"enviá-la. Seu texto continua na caixa de mensagem esse tempo "
			u"todo, e a caixa só é limpa quando a mensagem realmente sai, "
			u"então Desfazer simplesmente deixa o texto onde está — nada é "
			u"retirado e devolvido. Enviar de novo, abrir outra conversa ou "
			u"fechar o app envia na hora a mensagem retida. Mensagens de "
			u"mídia, de voz, editadas, encaminhadas e agendadas nunca são "
			u"retidas, e o mesmo vale para mensagens enviadas de um tópico de "
			u"fórum ou de uma thread de comentários."_q },
		// clipboard guard + scam watch
		{ u"LuminaPrivacyCryptoClipboardGuard"_q, u"Proteção ao colar endereço "
			u"de cripto"_q },
		{ u"LuminaPrivacyCryptoClipboardGuardInfo"_q, u"Pergunta antes de "
			u"colar em uma mensagem algo que parece um endereço de carteira de "
			u"criptomoedas. Malware que sequestra a área de transferência pode "
			u"trocar o endereço copiado pelo de um golpista sem você perceber, "
			u"e colar é o último momento em que dá para notar. A verificação é "
			u"feita neste aparelho e nada é enviado para lugar nenhum."_q },
		{ u"LuminaPrivacyScamKeywordWarning"_q, u"Aviso de palavras de "
			u"golpe"_q },
		{ u"LuminaPrivacyScamKeywordWarningInfo"_q, u"Quando uma mensagem de "
			u"alguém que não está nos seus contatos menciona táticas comuns de "
			u"golpe — transferências de dinheiro, cartões-presente, "
			u"“investimentos” em cripto, taxas de verificação ou pedir códigos "
			u"— é exibido um lembrete único para você ter cuidado. A mensagem "
			u"nunca é bloqueada nem alterada. As verificações são feitas "
			u"off-line no seu dispositivo."_q },
		// otp guard
		{ u"LuminaOtpGuardTitle"_q, u"Aviso"_q },
		{ u"LuminaOtpGuardMessage"_q, u"Você está prestes a enviar o seu código de login do Telegram para outra pessoa. Quem receber esse código pode entrar na sua conta e ler todas as suas mensagens. O Telegram nunca pede esse código."_q },
		{ u"LuminaOtpGuardCancel"_q, u"Não enviar"_q },
		{ u"LuminaOtpGuardSendAnyway"_q, u"Entendo o risco, enviar mesmo assim"_q },
		{ u"LuminaOtpGuard"_q, u"Proteção do código de login"_q },
		{ u"LuminaOtpGuardInfo"_q, u"Avisa antes de você enviar uma mensagem com um código de login, se o Telegram acabou de enviar um para você. A verificação acontece inteiramente no seu aparelho: nada é enviado para fora e sua mensagem nunca é alterada."_q },
		{ u"LuminaPrivacyHomoglyphWarning"_q, u"Aviso de nome falsificado"_q },
		{ u"LuminaPrivacyHomoglyphWarningInfo"_q, u"Avisa quando um nome mistura "
			u"letras parecidas de alfabetos diferentes — um «а» cirílico dentro "
			u"de uma palavra latina, letras de largura total ou um 0 no lugar "
			u"de um O —, do jeito que um impostor disfarça um nome conhecido. "
			u"Nada é bloqueado; a verificação é feita no seu dispositivo e "
			u"nenhum nome é enviado."_q },
		// link preview + voice confirm
		{ u"LuminaPrivacyDisableLinkPreview"_q, u"Desativar a prévia de links "
			u"por padrão"_q },
		{ u"LuminaLinkPreviewInfo"_q, u"As mensagens que você escreve do zero "
			u"são enviadas sem prévia de link, e o campo de digitação nunca "
			u"pede ao Telegram que resolva um link colado enquanto você "
			u"digita. Uma prévia já anexada, e uma mensagem que você edita, "
			u"ficam como estão. Para anexar mesmo assim uma prévia a uma "
			u"mensagem específica, atribua uma tecla a «Alternar prévia do "
			u"link» em Configurações > Atalhos de teclado e pressione-a "
			u"enquanto escreve."_q },
		{ u"LuminaLinkPreviewHeader"_q, u"Prévias de links"_q },
		{ u"LuminaVoiceConfirmTitle"_q, u"Mensagens de voz e vídeo"_q },
		{ u"LuminaVoiceConfirmRow"_q, u"Confirmar antes de enviar"_q },
		{ u"LuminaVoiceConfirmInfo"_q, u"Perguntar antes de enviar uma "
			u"mensagem de voz ou um vídeo redondo já gravado. Desistir dessa "
			u"pergunta descarta a gravação, exceto na prévia de audição, onde "
			u"a gravação é mantida. Envios agendados nunca são perguntados."_q },
		// exif strip + text replace
		{ u"LuminaExifStripRow"_q, u"Remover a localização da foto antes de "
			u"enviar"_q },
		{ u"LuminaExifStripInfo"_q, u"Apaga as coordenadas GPS que a câmera "
			u"gravou dentro de uma foto JPEG antes de ela ser enviada — tanto "
			u"quando você envia a foto do jeito comprimido comum quanto "
			u"quando a envia como arquivo. Só as etiquetas de localização "
			u"saem: as de orientação, câmera e data ficam exatamente como "
			u"estavam, então uma foto enviada como arquivo continua "
			u"aparecendo na posição certa. Sua própria cópia do arquivo no "
			u"disco nunca é modificada. Isso não cobre vídeos, a localização "
			u"escrita em uma foto pelo XMP ou pelas notas do próprio "
			u"fabricante da câmera, nem a segunda cópia da imagem que alguns "
			u"celulares guardam dentro do mesmo arquivo."_q },
		{ u"LuminaReplacerTitle"_q, u"Substituição de texto"_q },
		{ u"LuminaReplacerHeader"_q, u"Regras"_q },
		{ u"LuminaReplacerAdd"_q, u"Adicionar regra"_q },
		{ u"LuminaReplacerEdit"_q, u"Editar regra"_q },
		{ u"LuminaReplacerFrom"_q, u"Substituir"_q },
		{ u"LuminaReplacerTo"_q, u"Por"_q },
		{ u"LuminaReplacerEnable"_q, u"Substituir texto nas mensagens que eu "
			u"envio"_q },
		{ u"LuminaReplacerNone"_q, u"Nenhuma"_q },
		{ u"LuminaReplacerNothing"_q, u"(nada)"_q },
		{ u"LuminaReplacerEmpty"_q, u"Nenhuma regra ainda. Adicione uma para "
			u"começar a substituir texto nas mensagens que você envia."_q },
		{ u"LuminaReplacerFull"_q, u"As regras são aplicadas em ordem, de "
			u"cima para baixo. A lista está cheia — exclua uma regra para "
			u"adicionar outra."_q },
		{ u"LuminaReplacerListInfo"_q, u"As regras são aplicadas em ordem, de "
			u"cima para baixo, e cada uma atua sobre o que a anterior "
			u"produziu."_q },
		{ u"LuminaReplacerAbout"_q, u"Troca uma abreviação pela frase que "
			u"você queria dizer em cada mensagem que envia: «brb» vira «be "
			u"right back». A correspondência diferencia maiúsculas e só vale "
			u"para palavras inteiras. Uma mensagem que tenha qualquer "
			u"formatação é enviada exatamente como foi digitada, e links, "
			u"menções, hashtags e comandos de bots nunca são reescritos. As "
			u"regras ficam neste dispositivo e nunca são enviadas ao "
			u"Telegram."_q },
		// vault + fake crash
		{ u"LuminaVaultHeader"_q, u"Cofre de disfarce"_q },
		{ u"LuminaVaultEnable"_q, u"Ativar cofre"_q },
		{ u"LuminaVaultInfo"_q, u"Tudo aqui fica somente neste dispositivo. O cofre "
			u"esconde o LuminaGram atrás de um app de aparência "
			u"inofensiva, e só o código secreto leva você de volta ao "
			u"app real."_q },
		{ u"LuminaVaultMode"_q, u"Modo do cofre"_q },
		{ u"LuminaVaultModePasswordDoor"_q, u"Porta com senha"_q },
		{ u"LuminaVaultModeDecoyApp"_q, u"App falso"_q },
		{ u"LuminaVaultModePasswordDoorInfo"_q, u"Ao iniciar o LuminaGram, uma senha é "
			u"pedida. O código secreto abre o app real; qualquer outra "
			u"coisa abre o app falso, e nunca avisa que estava errada."_q },
		{ u"LuminaVaultModeDecoyAppInfo"_q, u"Ao iniciar o LuminaGram, o app falso abre "
			u"direto. Digite nele seu código secreto para chegar ao app "
			u"real."_q },
		{ u"LuminaVaultSkin"_q, u"Estilo do app falso"_q },
		{ u"LuminaVaultSkinNotepad"_q, u"Notas"_q },
		{ u"LuminaVaultSkinCalculator"_q, u"Calculadora"_q },
		{ u"LuminaVaultSkinHintCalculator"_q, u"Para desbloquear pela calculadora, digite "
			u"o código secreto e pressione a tecla de igual."_q },
		{ u"LuminaVaultSkinHintNotepad"_q, u"Para desbloquear pelas notas, faça o código "
			u"secreto ser a nota inteira e depois dê um duplo clique na "
			u"barra de título de Notas."_q },
		{ u"LuminaVaultSecretCode"_q, u"Código secreto"_q },
		{ u"LuminaVaultSecretCodeDialogTitle"_q, u"Código secreto"_q },
		{ u"LuminaDisguiseDecoyCodeSet"_q, u"Definido"_q },
		{ u"LuminaDisguiseDecoyCodeNotSet"_q, u"Não definido"_q },
		{ u"LuminaVaultNoCodeInfo"_q, u"O cofre fica desligado até você definir um código "
			u"secreto."_q },
		{ u"LuminaVaultCalculatorCodeInfo"_q, u"Este código não pode ser digitado no "
			u"teclado da calculadora, então a nota falsa é mostrada no "
			u"lugar dela. Use apenas dígitos, um ponto e + - * / se "
			u"quiser a calculadora."_q },
		{ u"LuminaVaultDisclaimer"_q, u"Isto engana um olhar por cima do ombro, não uma "
			u"inspeção bem-informada: o programa continua se chamando "
			u"LuminaGram no gerenciador de tarefas, e quem conseguir ler "
			u"os arquivos deste dispositivo consegue chegar à sua conta. "
			u"O cofre aparece na próxima vez que o LuminaGram iniciar, e "
			u"fechar o app falso encerra o LuminaGram. Se algum dia você "
			u"esquecer o código, exclua tdata/luminagram.json e "
			u"tdata/luminagram_private.json da pasta de dados do "
			u"LuminaGram: o cofre então se desliga sozinho e o "
			u"LuminaGram inicia normalmente."_q },
		{ u"LuminaSecurityFakeCrashHeader"_q, u"Código de coação"_q },
		{ u"LuminaSecurityFakeCrashEnable"_q, u"Ativar código de coação"_q },
		{ u"LuminaSecurityFakeCrashCode"_q, u"Código de coação"_q },
		{ u"LuminaSecurityFakeCrashCodeDialogTitle"_q, u"Código de coação"_q },
		{ u"LuminaSecurityFakeCrashCodeHint"_q, u"Código"_q },
		{ u"LuminaSecurityFakeCrashCodeSet"_q, u"Definido"_q },
		{ u"LuminaSecurityFakeCrashCodeNotSet"_q, u"Não definido"_q },
		{ u"LuminaSecurityFakeCrashCodeSameAsPasscode"_q, u"Este código não pode ser igual "
			u"à sua senha de bloqueio."_q },
		{ u"LuminaSecurityFakeCrashCodeSameAsVault"_q, u"Este código não pode ser igual ao código secreto do cofre de disfarce."_q },
		{ u"LuminaVaultCodeSameAsDuress"_q, u"O código secreto não pode ser igual ao código de coação."_q },
		{ u"LuminaPasscodeSameAsDuress"_q, u"A senha de bloqueio não pode ser igual ao código de coação."_q },
		{ u"LuminaSecurityFakeCrashInfo"_q, u"Um segundo código, guardado só neste dispositivo e nunca enviado a lugar nenhum. Digitado na tela de bloqueio, ele nunca desbloqueia o LuminaGram: faz o que você escolher abaixo. As opções de sair da conta também funcionam onde o cofre de disfarce aceita o código secreto, e o disfarce continua como se nada fosse. Só este código exato faz algo: um código de acesso errado qualquer nunca o aciona."_q },
		{ u"LuminaSecurityFakeCrashBiometricInfo"_q, u"Enquanto isto estiver ativado e "
			u"houver um código definido, o desbloqueio com Touch ID, "
			u"Windows Hello ou a senha do sistema fica desligado: a "
			u"digital abre o app sem nunca pedir a senha de bloqueio, "
			u"então passaria direto por este código. Apagar o código, ou "
			u"desativar isto, traz tudo de volta."_q },
		{ u"LuminaSecurityFakeCrashNoCodeInfo"_q, u"Nenhum código foi definido ainda, "
			u"então nada vai acontecer na tela de bloqueio."_q },
		{ u"LuminaSecurityFakeCrashNoPasscodeInfo"_q, u"O LuminaGram não tem senha de "
			u"bloqueio, então a tela de bloqueio nunca aparece e este "
			u"código nunca é pedido. Ative primeiro a senha de bloqueio "
			u"em Privacidade e segurança."_q },
		{ u"LuminaSecurityFakeCrashCodeClashInfo"_q, u"Este código agora é igual à sua senha de bloqueio. Na tela de bloqueio a senha sempre vence, então ele não faz nada ali — mas no cofre de disfarce, digitar a sua senha o acionaria. Escolha um código diferente."_q },
		{ u"LuminaSecurityFakeCrashVaultClashInfo"_q, u"Este código agora é igual ao código secreto do cofre de disfarce, então na tela de disfarce ele abre o LuminaGram. Escolha outro código."_q },
		{ u"LuminaFakeCrashModeHeader"_q, u"Ao digitar este código"_q },
		{ u"LuminaFakeCrashModeExit"_q, u"Sair do app"_q },
		{ u"LuminaDuressModeLogoutCurrent"_q, u"Sair da conta atual"_q },
		{ u"LuminaDuressModeLogoutAll"_q, u"Sair de todas as contas"_q },
		{ u"LuminaFakeCrashModeExitInfo"_q, u"Sair do app: na tela de bloqueio a janela some na hora e nenhuma conta é desconectada. No cofre de disfarce esta opção não faz nada: lá o código conta como um código errado."_q },
		{ u"LuminaDuressLogoutCurrentWarning"_q, u"Ao ser acionado, só a conta atual é desconectada. Antes, confirme que esta conta também está conectada em outro dispositivo, para poder receber o código de login."_q },
		{ u"LuminaDuressLogoutAllWarning"_q, u"Ao ser acionado, todas as contas deste dispositivo são desconectadas. Confirme que o número de telefone de cada conta pode receber o código por SMS; caso contrário, essa conta não poderá entrar de novo."_q },
		{ u"LuminaDuressLocalDataWarning"_q, u"Os chats secretos deste dispositivo são perdidos para sempre, junto com os rascunhos, o cache e as configurações locais que este dispositivo guarda para a conta."_q },
		{ u"LuminaDuressDeferredInfo"_q, u"Na tela de bloqueio, o LuminaGram se esconde na hora, sai da conta e fecha alguns segundos depois. No cofre de disfarce, o disfarce continua como se o código estivesse errado; quando ele é fechado, o LuminaGram sai da conta em segundo plano sem mostrar nada e depois encerra (se o código real for digitado no disfarce em vez disso, a saída é feita antes de mostrar qualquer conta). Enquanto a senha de bloqueio mantiver as contas seladas (na tela de bloqueio que o LuminaGram mostra ao abrir e ao fechar o disfarce), «Sair de todas as contas» apaga em vez disso todos os dados do LuminaGram neste dispositivo, como o próprio «Sair» da tela de bloqueio, e «Sair da conta atual» fecha o app na hora e a saída espera até que a sua senha de bloqueio real abra as contas da próxima vez e é feita antes de mostrar qualquer coisa."_q },
		{ u"LuminaDuressConfirmButton"_q, u"Ativar"_q },
		{ u"LuminaDuressNeedsPasscodeTitle"_q, u"Defina uma senha de bloqueio primeiro"_q },
		{ u"LuminaDuressNeedsPasscodeText"_q, u"O código de coação funciona quando é digitado na tela de bloqueio do LuminaGram. Nenhuma senha de bloqueio está definida, então a tela de bloqueio nunca aparece e digitar o código de coação não faz nada por enquanto."_q },
		{ u"LuminaDuressNeedsPasscodeVaultOnlyText"_q, u"Nenhuma senha de bloqueio está definida, então a tela de bloqueio nunca aparece: por enquanto o código de coação só funciona no cofre de disfarce, onde ele aceita o código secreto. Defina uma senha de bloqueio para usá-lo também na tela de bloqueio."_q },
		{ u"LuminaDuressNeedsPasscodeAfterLogoutNote"_q, u"Observação: quando a última conta deste dispositivo sai (inclusive por causa do código de coação), a senha de bloqueio é removida automaticamente. Defina-a de novo depois de entrar novamente."_q },
		{ u"LuminaDuressSetPasscodeButton"_q, u"Definir senha de bloqueio"_q },
		{ u"LuminaDuressNotNowButton"_q, u"Agora não"_q },
		// login guard (D-32)
		{ u"LuminaSessionGuardHeader"_q, u"Proteção de login"_q },
		{ u"LuminaSessionGuard"_q, u"Alertas de novos logins"_q },
		{ u"LuminaSessionGuardInfo"_q, u"Verifica seus dispositivos conectados ao abrir o app e avisa sobre qualquer sessão que você não aprovou. Escanear um QR code de login entrega à outra pessoa uma sessão ativa que lê todas as suas conversas. A verificação acontece no máximo a cada 30 minutos, usa a API oficial do Telegram e nada sai do seu aparelho."_q },
		{ u"LuminaSessionGuardCheckNow"_q, u"Verificar dispositivos conectados agora"_q },
		{ u"LuminaSessionGuardNoNew"_q, u"Nenhum login novo. Todos os dispositivos conectados já foram aprovados por você."_q },
		{ u"LuminaSessionGuardCheckFailed"_q, u"Não foi possível verificar os dispositivos conectados. Confira sua conexão e tente de novo."_q },
		{ u"LuminaSessionGuardChecking"_q, u"Verificando…"_q },
		{ u"LuminaSessionGuardBusy"_q, u"Já há uma verificação em andamento; o resultado aparece em instantes."_q },
		{ u"LuminaSessionAlertTitle"_q, u"Novo login detectado"_q },
		{ u"LuminaSessionAlertIntro"_q, u"Um dispositivo que você não aprovou entrou na sua conta. Se não foi você, ele pode ler todas as suas conversas agora mesmo."_q },
		{ u"LuminaSessionAlertDevice"_q, u"Dispositivo"_q },
		{ u"LuminaSessionAlertApp"_q, u"App"_q },
		{ u"LuminaSessionAlertIp"_q, u"Endereço IP"_q },
		{ u"LuminaSessionAlertLocation"_q, u"Local"_q },
		{ u"LuminaSessionAlertTime"_q, u"Entrou em"_q },
		{ u"LuminaSessionAlertNotMe"_q, u"Não fui eu — encerrar agora"_q },
		{ u"LuminaSessionAlertItsMe"_q, u"Fui eu"_q },
		{ u"LuminaSessionTerminated"_q, u"Sessão encerrada"_q },
		{ u"LuminaSessionTerminateFailed"_q, u"Não foi possível encerrar essa sessão. Abra Configurações → Dispositivos e remova por lá."_q },
		{ u"LuminaSession2FAMessage"_q, u"Esse dispositivo foi desconectado. Ative a verificação em duas etapas para que ninguém entre só com um código."_q },
		{ u"LuminaSession2FAButton"_q, u"Configurar agora"_q },
		{ u"LuminaSessionLater"_q, u"Depois"_q },
		{ u"LuminaSessionQrConfirmTitle"_q, u"Autorizar um novo dispositivo?"_q },
		{ u"LuminaSessionQrConfirmMessage"_q, u"Você está prestes a autorizar um novo dispositivo a entrar na sua conta. A não ser que você mesmo esteja na frente daquele computador, quem o controla vai conseguir ler todas as suas mensagens. Nunca escaneie um QR code de login que alguém enviou para você."_q },
		{ u"LuminaSessionQrConfirmContinue"_q, u"Estou nesse dispositivo — continuar"_q },

		// Stories, fully off.
		{ u"LuminaStoriesHeader"_q, u"Stories"_q },
		{ u"LuminaStoriesFullyOff"_q, u"Desativar os stories completamente"_q },
		{ u"LuminaStoriesFullyOffInfo"_q, u"Remove os stories do aplicativo "
			u"inteiro: a faixa acima da lista de conversas e a do arquivo, os "
			u"anéis coloridos nas fotos de perfil, o bloco de stories e a aba "
			u"Stories nos perfis, e as notificações de stories. Nada muda nos "
			u"servidores do Telegram — os seus stories e os dos outros "
			u"continuam lá, apenas não são mais exibidos aqui."_q },
		{ u"LuminaStoriesHidePostEntry"_q, u"Ocultar também o botão de publicar"_q },
		{ u"LuminaStoriesHidePostEntryInfo"_q, u"Oculta o botão de câmera usado "
			u"para publicar o seu próprio story, na lista de conversas e nos "
			u"perfis."_q },

		// Voice to text (F-32), keys shared with Android's
		// LuminaLocale / LuminaVoiceToTextActivity.
		{ u"LuminaVoiceToTextTitle"_q, u"Voz para texto"_q },
		{ u"LuminaSttEnable"_q, u"Ativar voz para texto"_q },
		{ u"LuminaSttEngine"_q, u"Mecanismo"_q },
		{ u"LuminaSttEngineWhisper"_q, u"OpenAI Whisper (sua própria chave)"_q },
		{ u"LuminaSttEngineGoogle"_q, u"Google (sua própria chave)"_q },
		{ u"LuminaSttEngineApple"_q, u"Apple (no dispositivo, grátis)"_q },
		{ u"LuminaSttEngineWhisperCpp"_q, u"Whisper (offline, no dispositivo)"_q },
		{ u"LuminaSttOfflineModel"_q, u"Modelo offline"_q },
		{ u"LuminaSttModelAbsent"_q, u"Não baixado"_q },
		{ u"LuminaSttModelDownloading"_q, u"Baixando {1}%"_q },
		{ u"LuminaSttModelReady"_q, u"Pronto"_q },
		{ u"LuminaSttModelDelete"_q, u"Excluir"_q },
		{ u"LuminaSttModelDeleteConfirm"_q, u"Excluir o modelo offline baixado? "
			u"Você pode baixá-lo de novo depois."_q },
		{ u"LuminaSttModelDownloadingStart"_q, u"Baixando o modelo offline…"_q },
		{ u"LuminaSttOfflineInfo"_q, u"A transcrição offline roda inteiramente "
			u"neste dispositivo. Na primeira vez que você a usar, um modelo de "
			u"idioma é baixado uma única vez (cerca de 57 MB); depois disso, "
			u"nenhum áudio sai do seu computador."_q },
		{ u"LuminaSttKey"_q, u"Chave de API"_q },
		{ u"LuminaSttBaseUrl"_q, u"URL base"_q },
		{ u"LuminaSttModel"_q, u"Modelo"_q },
		{ u"LuminaSttProbeModels"_q, u"Detectar modelos"_q },
		{ u"LuminaSttProbeNoKey"_q, u"Defina uma chave de API primeiro e depois "
			u"detecte os modelos."_q },
		{ u"LuminaSttProbeFailed"_q, u"Não foi possível obter a lista de "
			u"modelos. Verifique a URL base e a chave de API e tente novamente."_q },
		{ u"LuminaSttProbeEmpty"_q, u"O endpoint não retornou nenhum modelo."_q },
		{ u"LuminaSttNotReady"_q, u"A transcrição de voz está ligada, mas o mecanismo escolhido abaixo ainda não tem chave de API, então não funciona. Salve uma chave em Mecanismo, ou desligue esta opção."_q },
		{ u"LuminaSttSetupTitle"_q, u"Concluir a configuração"_q },
		{ u"LuminaSttSetupInfo"_q, u"Voz para texto está ativado, mas o "
			u"mecanismo selecionado abaixo ainda não está pronto: um mecanismo "
			u"na nuvem precisa de uma chave de API, e o mecanismo offline "
			u"precisa baixar o modelo uma vez («Modelo offline», abaixo). O "
			u"primeiro clique em «Transcrever» também oferece esse download."_q },
		{ u"LuminaSttInfoDesktop"_q, u"O mecanismo padrão transcreve neste dispositivo: Whisper offline no Windows e no Linux (depois de baixar o modelo uma vez) e o reconhecimento de fala da Apple no macOS, que fica no Mac sempre que o sistema oferece reconhecimento no dispositivo. Só um mecanismo na nuvem escolhido abaixo (OpenAI Whisper ou Google) envia a mensagem de voz, para esse serviço, com sua própria chave de API e sua própria cota; o LuminaGram nunca fornece uma chave."_q },
		{ u"LuminaSttVoskUnsupported"_q, u"O mecanismo offline (Vosk) ainda não é compatível no "
			u"desktop: ele precisa de uma biblioteca nativa e de um "
			u"modelo de voz empacotados separadamente para Windows, "
			u"macOS e Linux. Até lá, a transcrição no desktop é somente "
			u"na nuvem."_q },
		{ u"LuminaExplainMenuItem"_q, u"Explicar"_q },
		{ u"LuminaExplainTitle"_q, u"Explicar esta mensagem"_q },
		{ u"LuminaExplainWorking"_q, u"Explicando…"_q },
		{ u"LuminaExplainError"_q, u"Não foi possível explicar esta mensagem. "
			u"Verifique sua chave de LLM e a conexão e tente novamente."_q },
		{ u"LuminaExplainNoKey"_q, u"Nenhuma chave de API de LLM definida. "
			u"Adicione uma em Configurações, LuminaGram, Tradução e tente "
			u"novamente."_q },
		{ u"LuminaExplainEnable"_q, u"Item de menu «Explicar esta mensagem»"_q },
		{ u"LuminaSttUiMenuItem"_q, u"Transcrever"_q },
		{ u"LuminaSttUiModelMissing"_q, u"O modelo de voz offline ainda não foi baixado. Baixe-o em Configurações, LuminaGram, Voz para texto."_q },
		{ u"LuminaSttModelNeededTitle"_q, u"Modelo de voz offline"_q },
		{ u"LuminaSttModelNeededText"_q, u"É preciso baixar primeiro o modelo de voz offline (cerca de 57 MB). A mensagem de voz será transcrita automaticamente assim que o download terminar."_q },
		{ u"LuminaSttModelDownloadAction"_q, u"Baixar"_q },
		{ u"LuminaSttModelDownloadingProgress"_q, u"Baixando o modelo de voz offline… {1}%"_q },
		{ u"LuminaSttModelCancelDownload"_q, u"Cancelar download"_q },
		{ u"LuminaSttModelCancelConfirm"_q, u"Parar o download do modelo de voz offline?"_q },
		{ u"LuminaSttModelRetry"_q, u"Tentar novamente"_q },
		{ u"LuminaSttModelFailed"_q, u"Falha no download"_q },
		{ u"LuminaSttModelFailedNetwork"_q, u"Não foi possível baixar o modelo de voz offline. Verifique sua conexão e tente novamente."_q },
		{ u"LuminaSttModelFailedTimeout"_q, u"O download do modelo de voz offline parou de responder e foi cancelado. Verifique sua conexão e tente novamente."_q },
		{ u"LuminaSttModelFailedStorage"_q, u"Não foi possível salvar o modelo de voz offline. Verifique se há espaço livre em disco e tente novamente."_q },
		{ u"LuminaSttModelFailedCorrupt"_q, u"O modelo de voz baixado estava corrompido e foi removido. Tente novamente."_q },
		{ u"LuminaSttUiPickTitle"_q, u"Voz para texto"_q },
		{ u"LuminaSttUiFetching"_q, u"Baixando a mensagem de voz…"_q },
		{ u"LuminaSttUiTranscribing"_q, u"Transcrevendo…"_q },
		{ u"LuminaSttUiTranslation"_q, u"Tradução"_q },
		{ u"LuminaSttUiError"_q, u"Falha na transcrição"_q },
		{ u"LuminaSttUiNoText"_q, u"Nenhuma fala detectada"_q },
		{ u"LuminaSttUiNoKey"_q, u"Nenhuma chave de API definida. Adicione uma em "
			u"Configurações, LuminaGram, Voz para texto."_q },
		{ u"LuminaSttUiTooLarge"_q, u"Esta mensagem de voz é grande demais para o mecanismo "
			u"selecionado."_q },
		{ u"LuminaSttUiRoundUnsupported"_q, u"O Google Speech não lê mensagens de vídeo. Escolha o "
			u"Whisper para vídeos redondos."_q },
		{ u"LuminaSttAutoTranslate"_q, u"Traduzir depois de transcrever"_q },
		{ u"LuminaSttAutoTranslateInfo"_q, u"Quando uma mensagem de voz é transcrita em um idioma que "
			u"você não lê, o LuminaGram traduz na hora e mostra "
			u"primeiro a transcrição e depois a tradução. Se a "
			u"transcrição já estiver no seu idioma de leitura, nada é "
			u"traduzido e nenhuma cota é gasta, e se a tradução falhar "
			u"a transcrição continua na tela."_q },
		// LuminaGram: crypto-paste guard, scam-keyword hint,
		// voice-send confirm, and About-box wording.
		{ u"LuminaClipCryptoTitle"_q, u"Verifique este endereço de criptomoeda"_q },
		{ u"LuminaClipCryptoBody"_q, u"Isto parece um endereço de carteira de criptomoeda. Um malware pode substituir silenciosamente um endereço copiado pelo de um golpista, então confira caractere por caractere com o que você pretendia colar."_q },
		{ u"LuminaClipCryptoPaste"_q, u"Colar mesmo assim"_q },
		{ u"LuminaScamWatchHint"_q, u"⚠ Esta mensagem menciona dinheiro ou verificação e vem de alguém que não está nos seus contatos — cuidado com golpes."_q },
		{ u"LuminaVoiceConfirmSendVideoDiscard"_q, u"Enviar esta videomensagem? Cancelar descarta a gravação."_q },
		{ u"LuminaVoiceConfirmSendVoiceDiscard"_q, u"Enviar esta mensagem de voz? Cancelar descarta a gravação."_q },
		{ u"LuminaVoiceConfirmSendVideo"_q, u"Enviar esta videomensagem?"_q },
		{ u"LuminaVoiceConfirmSendVoice"_q, u"Enviar esta mensagem de voz?"_q },
		{ u"LuminaVoiceConfirmBoxTitle"_q, u"Enviar esta mensagem?"_q },
		{ u"LuminaBrandAboutIntro"_q, u"Tradução, privacidade e segurança, tudo em um só lugar.\nBaseado na API do Telegram, parte do ecossistema do Telegram."_q },
		{ u"LuminaBrandAboutSummaryPre"_q, u"O LuminaGram é um app de mensagens gratuito baseado na "_q },
		{ u"LuminaBrandAboutSummaryPost"_q, u", parte do ecossistema do Telegram."_q },
		{ u"LuminaBubbleGatesTitle"_q, u"Balões de mensagem"_q },
		{ u"LuminaHideReactions"_q, u"Ocultar reações"_q },
		{ u"LuminaHideReactionsInfo"_q, u"Oculta as reações exibidas abaixo das "
			u"mensagens. O espaço que ocupavam também é removido, então não "
			u"sobra nenhum vão vazio."_q },
		{ u"LuminaWideChannelPosts"_q, u"Posts de canal largos"_q },
		{ u"LuminaWideChannelPostsInfo"_q, u"Mostra os posts de canais em balões "
			u"mais largos que usam a maior parte da largura disponível, como um "
			u"layout de leitura. Afeta apenas posts de texto; a mídia mantém o "
			u"próprio tamanho."_q },
		{ u"LuminaStickerTimestamp"_q, u"Mostrar a hora nas figurinhas"_q },
		{ u"LuminaStickerTimestampInfo"_q, u"Mostra a hora da mensagem em "
			u"figurinhas, figurinhas animadas e mensagens de vídeo redondas, "
			u"que normalmente só a exibem quando você passa o cursor sobre "
			u"elas."_q },
		{ u"LuminaInputRowTitle"_q, u"Barra de digitação"_q },
		{ u"LuminaHideVoiceButton"_q, u"Ocultar o botão de mensagem de voz"_q },
		{ u"LuminaHideSendAsButton"_q, u"Ocultar o botão «Enviar como»"_q },
		{ u"LuminaInputRowInfo"_q, u"Oculta o botão de mensagem de voz/vídeo que "
			u"aparece quando o campo de mensagem está vazio e o botão «Enviar "
			u"como», usado para escolher com qual conta ou canal a mensagem é "
			u"publicada. Desativado por padrão; os outros controles de "
			u"digitação não mudam."_q },
		{ u"LuminaFormattingBar"_q, u"Barra de formatação"_q },
		{ u"LuminaFormattingBarInfo"_q, u"Ao selecionar texto no campo de mensagem, uma pequena barra aparece "
			u"acima da área de digitação com Negrito, Itálico, Sublinhado, Tachado, "
			u"Monoespaçado, Spoiler, Citação, Link e Limpar formatação: as mesmas "
			u"ações do menu «Formatação» do clique direito e dos atalhos de "
			u"teclado. Desativada por padrão."_q },
		// LuminaGram Batch 4 (#14 double-tap edit, #16 call confirm, #17 menu, #22 keyword filter).
		{ u"LuminaDoubleTapEditTitle"_q, u"Edição"_q },
		{ u"LuminaDoubleTapEditRow"_q, u"Toque duplo na sua mensagem para editar"_q },
		{ u"LuminaDoubleTapEditInfo"_q, u"Dar um duplo clique em uma das suas mensagens a abre para edição, em vez da ação padrão do duplo clique. Desativado por padrão."_q },
		{ u"LuminaCallConfirmTitle"_q, u"Chamadas"_q },
		{ u"LuminaCallConfirmRow"_q, u"Confirmar antes de iniciar uma chamada"_q },
		{ u"LuminaCallConfirmInfo"_q, u"Pedir confirmação antes de fazer uma chamada de voz ou vídeo, para que um toque acidental não inicie a chamada. Desativado por padrão."_q },
		{ u"LuminaCallConfirmBoxTitle"_q, u"Iniciar chamada"_q },
		{ u"LuminaCallConfirmText"_q, u"Ligar para {1}?"_q },
		{ u"LuminaCallConfirmVideoText"_q, u"Iniciar uma videochamada com {1}?"_q },
		{ u"LuminaCallConfirmButton"_q, u"Ligar"_q },
		{ u"LuminaMenuCustomizeTitle"_q, u"Menu da mensagem"_q },
		{ u"LuminaMenuCustomizeInfo"_q, u"Oculte as ações que você quase não usa do menu da mensagem. Isso só muda o menu neste dispositivo; as ações continuam funcionando."_q },
		{ u"LuminaMenuHideReply"_q, u"Ocultar “Responder”"_q },
		{ u"LuminaMenuHideCopy"_q, u"Ocultar “Copiar texto”"_q },
		{ u"LuminaMenuHideForward"_q, u"Ocultar “Encaminhar”"_q },
		{ u"LuminaMenuHidePin"_q, u"Ocultar “Fixar”"_q },
		{ u"LuminaMenuHideReport"_q, u"Ocultar “Denunciar”"_q },
		{ u"LuminaMenuHideSelect"_q, u"Ocultar “Selecionar”"_q },
		{ u"LuminaMessageFilterTitle"_q, u"Filtro de palavras-chave"_q },
		{ u"LuminaMessageFilterInfo"_q, u"Mensagens cujo texto contém uma das suas palavras-chave ficam ocultas da lista de mensagens neste dispositivo. Nada é excluído, editado ou denunciado. Deixe a lista vazia para mostrar tudo."_q },
		{ u"LuminaMessageFilterNone"_q, u"Nenhuma"_q },
		{ u"LuminaMessageFilterAdd"_q, u"Adicionar palavra-chave"_q },
		{ u"LuminaMessageFilterEdit"_q, u"Editar palavra-chave"_q },
		{ u"LuminaMessageFilterHint"_q, u"Palavra-chave"_q },
		{ u"LuminaMessageFilterEmpty"_q, u"Ainda não há palavras-chave. Adicione uma e qualquer mensagem que a contenha ficará oculta da lista neste dispositivo."_q },
		{ u"LuminaMessageFilterListInfo"_q, u"Mensagens que contêm qualquer uma dessas palavras-chave ficam ocultas da lista de mensagens neste dispositivo."_q },
		{ u"LuminaMessageFilterFull"_q, u"Você atingiu o número máximo de palavras-chave."_q },
		{ u"LuminaNotifyControlSubtitle"_q, u"Notificações"_q },
		{ u"LuminaNotifyMutePinned"_q, u"Silenciar mensagens fixadas"_q },
		{ u"LuminaNotifyMutePinnedInfo"_q, u"Não mostrar uma notificação quando alguém fixa uma mensagem. A mensagem fixada em si não é afetada."_q },
		{ u"LuminaNotifyMuteMentions"_q, u"Silenciar menções e respostas"_q },
		{ u"LuminaNotifyMuteMentionsInfo"_q, u"Não mostrar uma notificação quando alguém menciona você com @ ou responde à sua mensagem. Nada é marcado como lido, e as mensagens continuam aparecendo normalmente."_q },
		{ u"LuminaPhotoQualityHeader"_q, u"Qualidade das fotos"_q },
		{ u"LuminaPhotoQualityChoice"_q, u"{1}%"_q },
		{ u"LuminaPhotoQualityChoiceDefault"_q, u"{1}% (padrão)"_q },
		{ u"LuminaPhotoQualityInfo"_q, u"A qualidade JPEG usada quando uma foto que você envia precisa ser recomprimida. Valores maiores mantêm mais detalhes, mas deixam o envio maior. As fotos continuam a ser enviadas pelo fluxo normal do Telegram, na resolução de sempre, e uma foto que o Telegram enviaria sem alterações não é afetada. 87% é a qualidade padrão."_q },

		// LuminaGram #21: transfer boost.
		{ u"LuminaTransferBoostTitle"_q, u"Transfer\u00eancias de arquivos grandes"_q },
		{ u"LuminaTransferBoost"_q, u"Acelerar transfer\u00eancias grandes (experimental)"_q },
		{ u"LuminaTransferBoostInfo"_q, u"Experimental. Os envios usam partes maiores de 512 KB e os downloads fazem mais requisi\u00e7\u00f5es em paralelo, o que pode acelerar arquivos grandes em conex\u00f5es r\u00e1pidas. Os dados enviados e recebidos n\u00e3o mudam; apenas o fatiamento e a concorr\u00eancia mudam. Desativado por padr\u00e3o: ative para testar transfer\u00eancias grandes e desative se notar problemas de envio ou download."_q },

		// LuminaGram: hide repeated ads (AdShield), settings and group menu.
		{ u"LuminaAdShieldTitle"_q, u"Ocultar anúncios repetidos"_q },
		{ u"LuminaAdShieldStateOn"_q, u"Ativado"_q },
		{ u"LuminaAdShieldStateOff"_q, u"Desativado"_q },
		{ u"LuminaAdShieldAbout"_q, u"Quando o mesmo anúncio é publicado várias vezes em um grupo, ele é recolhido em uma única linha, somente neste dispositivo."_q },
		{ u"LuminaAdShieldIntroLocal"_q, u"Oculto somente neste dispositivo; seus outros dispositivos não são sincronizados"_q },
		{ u"LuminaAdShieldIntroNoDelete"_q, u"Nada é apagado nem denunciado; os outros membros e o remetente não veem nenhuma mudança"_q },
		{ u"LuminaAdShieldIntroHashes"_q, u"Só são guardados hashes e números de mensagem, nunca texto"_q },
		{ u"LuminaAdShieldIntroToggle"_q, u"Você pode tocar para exibi-los ou desativar isto a qualquer momento"_q },
		{ u"LuminaAdShieldIntroScope"_q, u"Não se aplica a chats privados, canais nem chats secretos"_q },
		{ u"LuminaAdShieldIntroEnable"_q, u"Ativar"_q },
		{ u"LuminaAdShieldSensitivity"_q, u"Sensibilidade"_q },
		{ u"LuminaAdShieldLoose"_q, u"Branda"_q },
		{ u"LuminaAdShieldLooseInfo"_q, u"O mesmo conteúdo com link aparece 4 ou mais vezes em 72 horas, ou é republicado por 3 ou mais pessoas"_q },
		{ u"LuminaAdShieldStandard"_q, u"Normal (padrão)"_q },
		{ u"LuminaAdShieldStandardInfo"_q, u"O mesmo conteúdo com link aparece pela 3ª vez em 7 dias, ou é republicado por 2 ou mais pessoas"_q },
		{ u"LuminaAdShieldAggressive"_q, u"Rigorosa"_q },
		{ u"LuminaAdShieldAggressiveInfo"_q, u"Conteúdo com link é recolhido a partir da 2ª vez; texto longo sem links também, se for republicado por 3 ou mais pessoas"_q },
		{ u"LuminaAdShieldExempt"_q, u"Exceções"_q },
		{ u"LuminaAdShieldExemptContacts"_q, u"Contatos"_q },
		{ u"LuminaAdShieldExemptBots"_q, u"Bots"_q },
		{ u"LuminaAdShieldExemptReplies"_q, u"Respostas e menções a mim"_q },
		{ u"LuminaAdShieldExemptInfo"_q, u"Suas próprias mensagens nunca são recolhidas. As dos administradores e do canal do grupo também não, a menos que você ative “Recolher também administradores e o canal do grupo” nesse grupo."_q },
		{ u"LuminaAdShieldTrial"_q, u"Modo de teste"_q },
		{ u"LuminaAdShieldTrialInfo"_q, u"Apenas marca as mensagens como “Possível anúncio repetido”, sem recolhê-las"_q },
		{ u"LuminaAdShieldClear"_q, u"Limpar dados locais"_q },
		{ u"LuminaAdShieldClearConfirm"_q, u"Limpar os dados de “Ocultar anúncios repetidos” de todas as contas neste dispositivo, incluindo as configurações de cada grupo e as marcações “Não é anúncio”?"_q },
		{ u"LuminaAdShieldClearButton"_q, u"Limpar"_q },
		{ u"LuminaAdShieldCleared"_q, u"Dados locais limpos"_q },
		{ u"LuminaAdShieldFooter"_q, u"Tudo é calculado somente neste dispositivo. Ao desativar, os dados locais também são apagados."_q },
		{ u"LuminaAdShieldChatFollow"_q, u"Seguir o padrão (agora: {1})"_q },
		{ u"LuminaAdShieldChatOn"_q, u"Ativado neste grupo"_q },
		{ u"LuminaAdShieldChatOff"_q, u"Desativado neste grupo"_q },
		{ u"LuminaAdShieldChatFolded"_q, u"Recolhidas nos últimos 7 dias: {1}"_q },
		{ u"LuminaAdShieldChatFoldPrivileged"_q, u"Recolher também administradores e o canal do grupo"_q },
		{ u"LuminaAdShieldChatFoldPrivilegedInfo"_q, u"Repetições publicadas pelo próprio dono, pelos administradores ou pelo canal do grupo também são recolhidas; anúncios repostados por membros continuam sem ser recolhidos."_q },
		{ u"LuminaAdShieldFoldMany"_q, u"{1} mensagens repetidas recolhidas (possíveis anúncios) · Clique para mostrar"_q },
		{ u"LuminaAdShieldFoldOne"_q, u"1 mensagem repetida recolhida (possível anúncio, aparição nº {1} em 7 dias) · Clique para mostrar"_q },
		{ u"LuminaAdShieldFoldReply"_q, u"{1} respostas repetidas para você recolhidas (possíveis anúncios) · Clique para mostrar"_q },
		{ u"LuminaAdShieldFoldReplyOne"_q, u"1 resposta repetida para você recolhida (possível anúncio) · Clique para mostrar"_q },
		{ u"LuminaAdShieldExpanded"_q, u"Mensagens repetidas (possíveis anúncios)"_q },
		{ u"LuminaAdShieldCollapse"_q, u"Recolher"_q },
		{ u"LuminaAdShieldNotAd"_q, u"Não é anúncio"_q },
		{ u"LuminaAdShieldShow"_q, u"Mostrar"_q },
		{ u"LuminaAdShieldTurnOffHere"_q, u"Desativar neste grupo"_q },
		{ u"LuminaAdShieldTrialMark"_q, u"Possível anúncio repetido"_q },
		{ u"LuminaAdShieldAllFolded"_q, u"Todas as novas mensagens desta vez eram anúncios repetidos e foram recolhidas"_q },
		{ u"LuminaAdShieldFoldAccessibleHint"_q, u"O menu de contexto também tem “Não é anúncio” e “Desativar neste grupo”."_q },
	};
}

[[maybe_unused]] const auto kRegistered = RegisterLocaleTable(
	"pt-br",
	Build);

} // namespace
} // namespace Lumina
