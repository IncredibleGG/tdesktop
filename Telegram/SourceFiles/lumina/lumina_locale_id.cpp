/*
This file is part of LuminaGram,
a fork of Telegram Desktop.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#include "lumina/lumina_locale.h"

namespace Lumina {
namespace {

// Indonesian. Wherever LuminaGram for Android already shows the same thing,
// the wording here is the wording that shipped there, so the two platforms
// read the same key by key. Keys Android does not have - and keys whose
// desktop English says something Android's does not - are translated from the
// English table in lumina_locale.cpp.
//
// Quoted row labels inside the divider paragraphs use the guillemets Android's
// Indonesian table uses, and the phrase between them is copied from the row it
// names, so the two always match.
[[nodiscard]] LocaleTable Build() {
	return {
		// Sections of the LuminaGram settings page.
		{ u"LuminaGramTitle"_q, u"LuminaGram"_q },
		{ u"LuminaTranslateTitle"_q, u"Terjemahan"_q },
		{ u"LuminaPrivacyTitle"_q, u"Privasi"_q },
		{ u"LuminaSecurityTitle"_q, u"Keamanan"_q },
		{ u"LuminaChatSettings"_q, u"Obrolan"_q },
		{ u"LuminaGramChatList"_q, u"Daftar obrolan"_q },
		{ u"ChatLockAdd"_q, u"Tambahkan ke Folder Pribadi"_q },
		{ u"ChatLockRemove"_q, u"Keluarkan dari Folder Pribadi"_q },
		{ u"ChatLockNeedCode"_q, u"Untuk memakai Folder Pribadi, Anda perlu kode "
			u"rahasia terlebih dahulu. Atur di LuminaGram → Keamanan → Brankas "
			u"penyamaran. Tanpa kode, obrolan yang terkunci tidak dapat "
			u"ditampilkan lagi."_q },
		{ u"LuminaAppearanceTitle"_q, u"Tampilan"_q },
		{ u"LuminaToolsTitle"_q, u"Alat"_q },
		{ u"LuminaGramStoredLocallyInfo"_q, u"Opsi LuminaGram hanya disimpan "
			u"di perangkat ini dan tidak pernah disinkronkan dengan "
			u"Telegram."_q },
		{ u"LuminaCheckupTitle"_q, u"Pemeriksaan keamanan"_q },
		{ u"LuminaCheckupSummaryChecking"_q, u"Memeriksa akun Anda…"_q },
		{ u"LuminaCheckupSummaryOn"_q, u"Verifikasi dua langkah aktif, jadi akun "
			u"Anda punya lapisan perlindungan tambahan. Tinjau sisanya di "
			u"bawah."_q },
		{ u"LuminaCheckupSummaryOff"_q, u"Verifikasi dua langkah nonaktif. "
			u"Mengaktifkannya adalah hal terbaik yang bisa Anda lakukan untuk "
			u"akun ini."_q },
		{ u"LuminaCheckupTapToView"_q, u"Klik untuk melihat"_q },
		{ u"LuminaCheckupOn"_q, u"Aktif"_q },
		{ u"LuminaCheckupOff"_q, u"Nonaktif"_q },
		{ u"LuminaCheckupUnconfirmed"_q, u"Belum dikonfirmasi"_q },
		{ u"LuminaCheckupTwoStepHeader"_q, u"Verifikasi dua langkah"_q },
		{ u"LuminaCheckupTwoStep"_q, u"Verifikasi dua langkah"_q },
		{ u"LuminaCheckupRecoveryEmail"_q, u"Email pemulihan"_q },
		{ u"LuminaCheckupRecoveryNoPassword"_q, u"Atur 2FA dulu"_q },
		{ u"LuminaCheckupPrivacyHeader"_q, u"Siapa yang bisa menghubungi Anda"_q },
		{ u"LuminaCheckupInvites"_q, u"Siapa yang bisa menambahkan saya ke grup"_q },
		{ u"LuminaCheckupCalls"_q, u"Siapa yang bisa menelepon saya"_q },
		{ u"LuminaCheckupPhone"_q, u"Siapa yang bisa melihat nomor telepon saya"_q },
		{ u"LuminaCheckupEveryone"_q, u"Semua orang"_q },
		{ u"LuminaCheckupContacts"_q, u"Kontak saya"_q },
		{ u"LuminaCheckupCloseFriends"_q, u"Teman dekat"_q },
		{ u"LuminaCheckupNobody"_q, u"Tidak ada"_q },
		{ u"LuminaCheckupDevicesHeader"_q, u"Perangkat yang masuk"_q },
		{ u"LuminaCheckupSessions"_q, u"Sesi aktif"_q },
		{ u"LuminaCheckupFooter"_q, u"LuminaGram hanya menampilkan pengaturan "
			u"ini, tidak pernah mengubahnya. Klik baris mana pun untuk membuka "
			u"halaman resmi yang sesuai."_q },

		// Sub-pages that have no rows yet.
		{ u"LuminaAppearancePlaceholder"_q, u"Opsi pemformatan pesan, stiker, "
			u"dan angka akan muncul di sini."_q },
		{ u"LuminaChatListPlaceholder"_q, u"Opsi tata letak dan lencana "
			u"daftar obrolan akan muncul di sini."_q },
		{ u"LuminaPrivacyPlaceholder"_q, u"Opsi privasi tautan, papan klip, "
			u"dan media keluar akan muncul di sini."_q },
		{ u"LuminaSecurityPlaceholder"_q, u"Opsi brankas penyamaran, hapus "
			u"darurat, dan buka kunci paksaan akan muncul di sini."_q },
		{ u"LuminaToolsPlaceholder"_q, u"Penanda, templat balasan, dan "
			u"cadangan lokal akan muncul di sini."_q },

		// Chats sub-page.
		{ u"LuminaMessageActions"_q, u"Tindakan pesan"_q },
		{ u"LuminaAllowSaveRestricted"_q,
			u"Izinkan simpan / salin dari obrolan terbatas"_q },
		{ u"LuminaAllowSaveRestrictedInfo"_q, u"«Izinkan simpan / salin dari "
			u"obrolan terbatas» hanya memengaruhi tindakan lokal di perangkat "
			u"ini. Sebagian obrolan membatasi penyimpanan karena suatu alasan "
			u"— gunakan dengan bijak."_q },

		// Translation sub-page.
		{ u"LuminaTranslateEnable"_q, u"Aktifkan terjemahan LuminaGram"_q },
		{ u"LuminaTranslateEnableInfo"_q, u"Terjemahkan dengan mesin Anda "
			u"sendiri, bukan dengan layanan Premium milik Telegram. Mesin "
			u"bawaan tidak memerlukan akun maupun kunci API. Selama ini "
			u"nonaktif, LuminaGram membiarkan terjemahan persis seperti "
			u"bawaan Telegram Desktop."_q },
		{ u"LuminaTranslateSendHeader"_q, u"Pengiriman"_q },
		{ u"LuminaTranslateBeforeSend"_q, u"Terjemahkan sebelum kirim"_q },
		{ u"LuminaTranslateSendLang"_q, u"Bahasa kirim"_q },
		{ u"LuminaTranslateSendLangAuto"_q, u"Bahasa lawan bicara"_q },
		{ u"LuminaTranslateBeforeSendConfirm"_q,
			u"Konfirmasi sebelum kirim"_q },
		{ u"LuminaTranslateSendInfo"_q, u"Sakelar ini hanya membuat fitur "
			u"tersedia. Tidak ada yang diterjemahkan sampai Anda "
			u"mengaktifkannya untuk sebuah obrolan: tekan lama tombol kirim di "
			u"obrolan itu lalu aktifkan «Terjemahkan sebelum kirim» di sana. "
			u"Pesan keluar diterjemahkan ke bahasa di atas, dan teks aslinya "
			u"tetap disimpan bersama terjemahannya. Dengan «Bahasa lawan "
			u"bicara», LuminaGram menanyakan sekali di tiap obrolan bahasa apa "
			u"yang dipakai di sana, lalu mengingatnya. «Konfirmasi sebelum "
			u"kirim» menampilkan terjemahan di samping teks asli lebih dulu, "
			u"sehingga Anda bisa mengirim salah satunya; jika dimatikan, "
			u"terjemahan langsung dikirim."_q },
		{ u"LuminaTranslateReceiveHeader"_q, u"Penerimaan"_q },
		{ u"LuminaDualLanguageDisplay"_q,
			u"Tampilkan teks asli dan terjemahan bersamaan"_q },
		{ u"LuminaFoldOriginalLongMessages"_q,
			u"Lipat teks asli di pesan panjang"_q },
		{ u"LuminaFoldOriginalLongMessagesInfo"_q,
			u"Pada pesan dwibahasa yang panjang, teks asli dilipat menjadi satu baris agar tidak memenuhi obrolan. Ketuk untuk membentangkan. Terjemahan selalu ditampilkan penuh."_q },
		{ u"LuminaTranslateGroupSkipMyLanguages"_q, u"Di grup, lewati bahasa "
			u"yang saya baca"_q },
		{ u"LuminaExpandOriginal"_q, u"Tampilkan asli"_q },
		{ u"LuminaTranslateReadLang"_q, u"Bahasa baca"_q },
		{ u"LuminaTranslateReadLangFollow"_q, u"Bahasa antarmuka"_q },
		{ u"LuminaTranslateReceiveInfo"_q, u"Pesan masuk tetap menampilkan "
			u"teks aslinya dalam ukuran penuh, dengan terjemahan di "
			u"bawahnya."_q },
		{ u"LuminaTranslateProviderHeader"_q, u"Layanan"_q },
		{ u"LuminaTranslateProvider"_q, u"Layanan terjemahan"_q },
		{ u"LuminaTranslateProviderLlm"_q, u"LLM (kompatibel OpenAI)"_q },
		{ u"LuminaTranslateApiKey"_q, u"Kunci API"_q },
		{ u"LuminaTranslateApiKeyNotSet"_q, u"Belum diatur"_q },
		{ u"LuminaTranslateBaseUrl"_q, u"URL dasar"_q },
		{ u"LuminaTranslateModel"_q, u"Model"_q },
		{ u"LuminaTranslateSystemPrompt"_q, u"Prompt sistem"_q },
		{ u"LuminaTranslatePromptDefault"_q, u"Bawaan"_q },
		{ u"LuminaTranslatePromptCustom"_q, u"Kustom"_q },
		{ u"LuminaTranslateFallbackTelegram"_q,
			u"Gunakan Telegram bila layanan ini gagal"_q },
		{ u"LuminaTranslateTest"_q, u"Uji terjemahan"_q },
		{ u"LuminaTranslateTestRunning"_q, u"Menguji…"_q },
		{ u"LuminaTranslateTestSuccess"_q, u"Terjemahan berfungsi."_q },
		{ u"LuminaTranslateTestFailed"_q, u"Pengujian gagal"_q },
		{ u"LuminaTranslateNoKey"_q, u"Perlu kunci API"_q },
		{ u"LuminaTranslateTestNoChange"_q, u"Layanan mengembalikan teks contoh tanpa perubahan, jadi tidak ada yang diterjemahkan. Periksa kunci, model, dan prompt sistem."_q },
		{ u"LuminaTranslateTestQuota"_q, u"Layanan menolak permintaan ini: "
			u"terlalu banyak permintaan, atau kuota kunci ini sudah habis. "
			u"Coba lagi nanti."_q },
		{ u"LuminaTranslateTestBadResponse"_q, u"Layanan menjawab dengan "
			u"sesuatu yang tidak dapat dibaca LuminaGram, atau tidak "
			u"menjawab sama sekali. Periksa URL dasar dan modelnya."_q },
		{ u"LuminaTranslateTestUnavailable"_q, u"Layanan ini tidak dapat "
			u"dijalankan di sini. Pilih layanan lain di atas."_q },
		{ u"LuminaTranslateErrModelNotFound"_q, u"Model “{1}” tidak ada di layanan ini. Klik “Deteksi model yang tersedia” untuk memilih salah satu."_q },
		{ u"LuminaTranslateErrModelNotFoundSettings"_q, u"Model “{1}” tidak ada di layanan ini. Pilih salah satu lewat “Deteksi model yang tersedia” di pengaturan Terjemahan."_q },
		{ u"LuminaTranslateErrKeyRejected"_q, u"Layanan menolak kunci API ini. Periksa kuncinya lalu coba lagi."_q },
		{ u"LuminaTranslateErrNetwork"_q, u"Tidak dapat terhubung ke layanan. Periksa URL dasar dan jaringan Anda."_q },
		{ u"LuminaTranslateErrServer"_q, u"Layanan mengalami galat sementara (HTTP {1}). Coba lagi nanti."_q },
		{ u"LuminaTranslateErrRejected"_q, u"Layanan menolak permintaan ini (HTTP {1}). Periksa URL dasar dan modelnya."_q },
		{ u"LuminaLlmDetectModels"_q, u"Deteksi model yang tersedia"_q },
		{ u"LuminaLlmModelsRunning"_q, u"Mendeteksi…"_q },
		{ u"LuminaLlmModelsTitle"_q, u"Model yang tersedia"_q },
		{ u"LuminaLlmModelsNoKey"_q, u"Atur kunci API terlebih dahulu, lalu deteksi model."_q },
		{ u"LuminaLlmModelsNoList"_q, u"Layanan ini tidak menyediakan daftar model. Ketik nama model secara manual."_q },
		{ u"LuminaLlmModelsEmpty"_q, u"Layanan tidak mengembalikan model apa pun."_q },
		{ u"LuminaTranslateProviderSecurityInfo"_q, u"Kunci hanya disimpan di "
			u"perangkat ini, dalam berkas terpisah dari pengaturan lainnya, "
			u"dan tidak pernah dikirim ke Telegram. Semua yang Anda "
			u"terjemahkan dikirim ke layanan yang dipilih di sini, jadi "
			u"pilihlah yang Anda percaya."_q },
		{ u"LuminaTranslateMoreHeader"_q, u"Lainnya"_q },
		{ u"LuminaGlossaryManage"_q, u"Daftar jangan diterjemahkan"_q },
		{ u"LuminaGlossaryNone"_q, u"Tidak ada"_q },
		{ u"LuminaTranslateMoreInfo"_q, u"«Jelaskan pesan ini» menambahkan opsi "
			u"klik kanan yang menanyakan kepada LLM Anda sendiri arti "
			u"sebenarnya sebuah pesan — nadanya, bahasa gaulnya, dan bagaimana "
			u"Anda bisa membalasnya. Daftar jangan diterjemahkan membuat "
			u"kata-kata di dalamnya tidak berubah saat pesan diterjemahkan."_q },
		{ u"LuminaGlossaryTitle"_q, u"Daftar jangan diterjemahkan"_q },
		{ u"LuminaGlossaryHeader"_q, u"Istilah"_q },
		{ u"LuminaGlossaryAdd"_q, u"Tambah istilah"_q },
		{ u"LuminaGlossaryEdit"_q, u"Ubah istilah"_q },
		{ u"LuminaGlossaryTermPlaceholder"_q, u"Istilah"_q },
		{ u"LuminaGlossaryEmpty"_q, u"Kata-kata di daftar ini dibiarkan tidak "
			u"berubah saat pesan diterjemahkan — nama, merek, @nama pengguna, "
			u"kode. Tautan dan @sebutan selalu dipertahankan, entah ada di "
			u"daftar atau tidak."_q },
		{ u"LuminaGlossaryListInfo"_q, u"Pencocokan tidak membedakan huruf besar "
			u"dan kecil. Tautan dan @sebutan selalu dipertahankan, entah ada di "
			u"daftar atau tidak."_q },

		// Translate before sending: the boxes and the send menu.
		{ u"LuminaTranslateOriginalLabel"_q, u"Asli"_q },
		{ u"LuminaSendTranslation"_q, u"Kirim terjemahan"_q },
		{ u"LuminaSendOriginal"_q, u"Kirim asli"_q },
		{ u"LuminaTrSendPickerTitle"_q, u"Terjemahkan pesan ke"_q },
		{ u"LuminaTrSendConfirmMessage"_q, u"Sepertinya obrolan ini ditulis "
			u"dalam {1}. Terjemahkan pesan yang Anda kirim di sini ke {1}? "
			u"LuminaGram akan mengingatnya untuk obrolan ini."_q },
		{ u"LuminaTrSendConfirmTranslate"_q, u"Terjemahkan"_q },
		{ u"LuminaTrSendAsTyped"_q, u"Kirim apa adanya"_q },
		{ u"LuminaTrSendChooseOther"_q, u"Pilih bahasa"_q },

		// The translate-before-send preview bar above the composer.
		{ u"LuminaTranslatePreviewTranslating"_q, u"Menerjemahkan…"_q },
		{ u"LuminaTranslatePreviewFailed"_q, u"Terjemahan tidak tersedia"_q },
		{ u"LuminaTranslateSendPending"_q, u"Menerjemahkan… akan dikirim setelah siap"_q },

		// The per-chat translate button in the chat top bar.
		{ u"LuminaTranslateChatToggle"_q, u"Terjemahkan obrolan ini"_q },
		{ u"LuminaTranslateChatShowOriginal"_q, u"Tampilkan asli"_q },

		// The menu that button opens: one row per side of the conversation.
		// Indonesian names the side after the thing it owns, so the rows say
		// «Pesan mereka» and «Pesan saya» — the two words a reader tells apart
		// at a glance, where a direction word told them nothing. Off is a row
		// of its own, so the slot after «ke» only ever holds a language name
		// or «Bahasa lawan bicara», and both of those follow «ke» properly.
		{ u"LuminaChatLangThem"_q, u"Pesan mereka, diterjemahkan ke {1}"_q },
		{ u"LuminaChatLangThemOff"_q, u"Pesan mereka, tidak diterjemahkan"_q },
		{ u"LuminaChatLangMe"_q, u"Pesan saya, diterjemahkan ke {1}"_q },
		{ u"LuminaChatLangMeOff"_q, u"Pesan saya, tidak diterjemahkan"_q },
		{ u"LuminaChatLangThemTitle"_q, u"Pesan mereka, diterjemahkan ke"_q },
		{ u"LuminaChatLangMeTitle"_q, u"Pesan saya, diterjemahkan ke"_q },
		{ u"LuminaChatLangNone"_q, u"Tidak diterjemahkan"_q },

		// The chat's tone (register): the third row of the translate menu
		// and the box it opens. The instruction the engine is actually sent
		// is written in English and is not one of these strings.
		{ u"LuminaChatRegister"_q, u"Nada obrolan ini: {1}"_q },
		{ u"LuminaChatRegisterOff"_q, u"Nada obrolan ini: belum diatur"_q },
		{ u"LuminaChatRegisterTitle"_q, u"Nada obrolan ini"_q },
		{ u"LuminaChatRegisterNone"_q, u"Belum diatur"_q },
		{ u"LuminaChatRegisterNoneInfo"_q, u"Terjemahkan seperti biasa, tanpa "
			u"instruksi nada apa pun."_q },
		{ u"LuminaChatRegisterClient"_q, u"Klien"_q },
		{ u"LuminaChatRegisterClientInfo"_q, u"Bahasa bisnis yang sopan dan "
			u"profesional; bentuk formal pada bahasa yang memilikinya."_q },
		{ u"LuminaChatRegisterColleague"_q, u"Rekan kerja"_q },
		{ u"LuminaChatRegisterColleagueInfo"_q, u"Bahasa kerja sehari-hari — "
			u"sopan, tetapi tidak kaku."_q },
		{ u"LuminaChatRegisterFriend"_q, u"Teman"_q },
		{ u"LuminaChatRegisterFriendInfo"_q, u"Bahasa santai dan akrab, "
			u"seperti berbicara dengan teman."_q },
		{ u"LuminaChatRegisterFamily"_q, u"Keluarga"_q },
		{ u"LuminaChatRegisterFamilyInfo"_q, u"Bahasa hangat dan akrab "
			u"seperti di rumah."_q },
		{ u"LuminaChatRegisterElder"_q, u"Orang yang lebih tua"_q },
		{ u"LuminaChatRegisterElderInfo"_q, u"Hormat dan santun, tetapi tetap "
			u"hangat, bukan kaku."_q },
		{ u"LuminaChatRegisterRomance"_q, u"Orang spesial"_q },
		{ u"LuminaChatRegisterRomanceInfo"_q, u"Hangat dan jenaka, dengan "
			u"sedikit sentuhan menggoda."_q },
		{ u"LuminaChatRegisterCustom"_q, u"Khusus…"_q },
		{ u"LuminaChatRegisterCustomInfo"_q, u"Jelaskan hubungan ini dengan "
			u"kata-katamu sendiri."_q },
		{ u"LuminaChatRegisterCustomTitle"_q, u"Jelaskan hubungan ini"_q },
		{ u"LuminaChatRegisterCustomHint"_q, u"mis. dosen pembimbing saya — "
			u"hormat tapi tidak kaku"_q },
		{ u"LuminaChatRegisterUnsupported"_q, u"Mesin terjemahan saat ini "
			u"mengabaikan nada"_q },
		{ u"LuminaChatRegisterDeepL"_q, u"DeepL: hanya formal/informal dan "
			u"hanya untuk sebagian bahasa"_q },

		// Telegram's own AI editor, whose Translate tab overlaps ours.
		{ u"LuminaAiEditorHeader"_q, u"Editor AI Telegram"_q },
		{ u"LuminaAiEditorKeep"_q, u"Pertahankan editor AI Telegram"_q },
		{ u"LuminaAiEditorInfo"_q, u"Telegram memiliki editor AI sendiri di "
			u"kolom pesan, dan tab Terjemahkan di dalamnya tumpang tindih "
			u"dengan terjemahan LuminaGram. Selama terjemahan LuminaGram "
			u"aktif, tombol editor itu beserta pintasan papan ketiknya tidak "
			u"ditawarkan, sehingga hanya ada satu alat terjemahan di hadapan "
			u"Anda. Aktifkan opsi ini jika Anda tetap ingin editor Telegram "
			u"tersedia. Bila terjemahan LuminaGram nonaktif, editor Telegram "
			u"selalu tersedia dan pengaturan ini tidak mengubah apa pun."_q },

		// Names of the languages LuminaGram can translate into, in the order
		// the pickers show them.
		{ u"LuminaLangEn"_q, u"Inggris"_q },
		{ u"LuminaLangZhTw"_q, u"Tionghoa (Tradisional)"_q },
		{ u"LuminaLangZhCn"_q, u"Tionghoa (Sederhana)"_q },
		{ u"LuminaLangJa"_q, u"Jepang"_q },
		{ u"LuminaLangKo"_q, u"Korea"_q },
		{ u"LuminaLangEs"_q, u"Spanyol"_q },
		{ u"LuminaLangFr"_q, u"Prancis"_q },
		{ u"LuminaLangDe"_q, u"Jerman"_q },
		{ u"LuminaLangRu"_q, u"Rusia"_q },
		{ u"LuminaLangPtBr"_q, u"Portugis (Brasil)"_q },
		{ u"LuminaLangPtPt"_q, u"Portugis (Portugal)"_q },
		{ u"LuminaLangIt"_q, u"Italia"_q },
		{ u"LuminaLangAr"_q, u"Arab"_q },
		{ u"LuminaLangHi"_q, u"Hindi"_q },
		{ u"LuminaLangId"_q, u"Indonesia"_q },
		{ u"LuminaLangTh"_q, u"Thai"_q },
		{ u"LuminaLangVi"_q, u"Vietnam"_q },
		{ u"LuminaLangTr"_q, u"Turki"_q },
		{ u"LuminaLangPl"_q, u"Polandia"_q },
		{ u"LuminaLangUk"_q, u"Ukraina"_q },
		{ u"LuminaLangNl"_q, u"Belanda"_q },
		{ u"LuminaLangAf"_q, u"Afrikaans"_q },
		{ u"LuminaLangSq"_q, u"Albania"_q },
		{ u"LuminaLangAm"_q, u"Amhara"_q },
		{ u"LuminaLangHy"_q, u"Armenia"_q },
		{ u"LuminaLangAz"_q, u"Azerbaijan"_q },
		{ u"LuminaLangEu"_q, u"Basque"_q },
		{ u"LuminaLangBe"_q, u"Belarusia"_q },
		{ u"LuminaLangBn"_q, u"Bengali"_q },
		{ u"LuminaLangBs"_q, u"Bosnia"_q },
		{ u"LuminaLangBg"_q, u"Bulgaria"_q },
		{ u"LuminaLangMy"_q, u"Burma"_q },
		{ u"LuminaLangCa"_q, u"Katalan"_q },
		{ u"LuminaLangHr"_q, u"Kroasia"_q },
		{ u"LuminaLangCs"_q, u"Ceko"_q },
		{ u"LuminaLangDa"_q, u"Denmark"_q },
		{ u"LuminaLangEt"_q, u"Estonia"_q },
		{ u"LuminaLangTl"_q, u"Filipino"_q },
		{ u"LuminaLangFi"_q, u"Finlandia"_q },
		{ u"LuminaLangGl"_q, u"Galisia"_q },
		{ u"LuminaLangKa"_q, u"Georgia"_q },
		{ u"LuminaLangEl"_q, u"Yunani"_q },
		{ u"LuminaLangGu"_q, u"Gujarat"_q },
		{ u"LuminaLangHe"_q, u"Ibrani"_q },
		{ u"LuminaLangHu"_q, u"Hungaria"_q },
		{ u"LuminaLangIs"_q, u"Islandia"_q },
		{ u"LuminaLangGa"_q, u"Irlandia"_q },
		{ u"LuminaLangJv"_q, u"Jawa"_q },
		{ u"LuminaLangKn"_q, u"Kannada"_q },
		{ u"LuminaLangKk"_q, u"Kazakh"_q },
		{ u"LuminaLangKm"_q, u"Khmer"_q },
		{ u"LuminaLangKu"_q, u"Kurdi"_q },
		{ u"LuminaLangKy"_q, u"Kirgiz"_q },
		{ u"LuminaLangLo"_q, u"Lao"_q },
		{ u"LuminaLangLv"_q, u"Latvia"_q },
		{ u"LuminaLangLt"_q, u"Lituania"_q },
		{ u"LuminaLangMk"_q, u"Makedonia"_q },
		{ u"LuminaLangMs"_q, u"Melayu"_q },
		{ u"LuminaLangMl"_q, u"Malayalam"_q },
		{ u"LuminaLangMr"_q, u"Marathi"_q },
		{ u"LuminaLangMn"_q, u"Mongolia"_q },
		{ u"LuminaLangNe"_q, u"Nepal"_q },
		{ u"LuminaLangNo"_q, u"Norwegia"_q },
		{ u"LuminaLangPs"_q, u"Pashto"_q },
		{ u"LuminaLangFa"_q, u"Persia"_q },
		{ u"LuminaLangPa"_q, u"Punjabi"_q },
		{ u"LuminaLangRo"_q, u"Rumania"_q },
		{ u"LuminaLangSr"_q, u"Serbia"_q },
		{ u"LuminaLangSi"_q, u"Sinhala"_q },
		{ u"LuminaLangSk"_q, u"Slovak"_q },
		{ u"LuminaLangSl"_q, u"Slovenia"_q },
		{ u"LuminaLangSo"_q, u"Somali"_q },
		{ u"LuminaLangSw"_q, u"Swahili"_q },
		{ u"LuminaLangSv"_q, u"Swedia"_q },
		{ u"LuminaLangTg"_q, u"Tajik"_q },
		{ u"LuminaLangTa"_q, u"Tamil"_q },
		{ u"LuminaLangTe"_q, u"Telugu"_q },
		{ u"LuminaLangUr"_q, u"Urdu"_q },
		{ u"LuminaLangUz"_q, u"Uzbek"_q },
		{ u"LuminaLangCy"_q, u"Wales"_q },
		{ u"LuminaLangYi"_q, u"Yiddish"_q },
		{ u"LuminaLangZu"_q, u"Zulu"_q },
		{ u"LuminaAppearanceStickerSizeHeader"_q, u"Ukuran stiker"_q },
		{ u"LuminaBackupCryptoFailed"_q,
			u"Enkripsi tidak tersedia di sistem ini."_q },
		{ u"LuminaBackupDamaged"_q,
			u"Berkas cadangan rusak dan tidak dapat dipulihkan."_q },
		{ u"LuminaBackupExport"_q, u"Ekspor cadangan terenkripsi"_q },
		{ u"LuminaBackupExportDone"_q, u"Cadangan disimpan."_q },
		{ u"LuminaBackupExportFailed"_q,
			u"Tidak dapat membuat berkas cadangan."_q },
		{ u"LuminaBackupExportInfo"_q, u"Simpan semua yang disimpan LuminaGram "
			u"di perangkat ini — penanda, catatan, templat balasan, penggantian "
			u"teks, dan seluruh pengaturan — ke dalam satu berkas, terenkripsi "
			u"dengan frasa sandi pilihan Anda. Berkas ini juga memuat "
			u"nilai-nilai pribadi: kode brankas dan crash palsu, serta catatan "
			u"umpan. Kunci API untuk terjemahan dan suara ke teks tidak pernah "
			u"disertakan: setelah memulihkan di perangkat lain, masukkan "
			u"kembali kunci tersebut. Tidak ada yang dikirim ke Telegram. Pilih "
			u"frasa sandi yang panjang dan simpan di tempat aman — tanpa frasa "
			u"itu berkas tidak dapat dibuka, dan tidak ada cara untuk "
			u"memulihkannya."_q },
		{ u"LuminaBackupExportPassphraseTitle"_q, u"Tetapkan frasa sandi"_q },
		{ u"LuminaBackupFileFilter"_q, u"Cadangan LuminaGram (*.lgbak)"_q },
		{ u"LuminaBackupProviderTitle"_q, u"Layanan terjemahan dan AI"_q },
		{ u"LuminaBackupProviderText"_q, u"Cadangan ini mengubah ke mana LuminaGram mengirim teks dan suara untuk terjemahan, AI, dan transkripsi, atau mengganti kunci API Anda. Dengannya, data tersebut akan dikirim ke:\n\n{1}\n\nTerapkan pengaturan layanan ini? Jika Anda mempertahankan yang sekarang, isi cadangan lainnya tetap dipulihkan."_q },
		{ u"LuminaBackupProviderApply"_q, u"Terapkan"_q },
		{ u"LuminaBackupProviderKeep"_q, u"Pertahankan yang sekarang"_q },
		{ u"LuminaBackupImport"_q, u"Impor cadangan"_q },
		{ u"LuminaBackupImportFailed"_q,
			u"Tidak dapat membaca berkas cadangan."_q },
		{ u"LuminaBackupImportInfo"_q, u"Pilih berkas cadangan dan masukkan "
			u"frasa sandinya untuk memulihkan data LuminaGram Anda. "
			u"Pengaturan yang dibawa cadangan menggantikan pengaturan di "
			u"perangkat ini; apa pun yang tidak dibawanya dibiarkan apa "
			u"adanya. Berkas yang tidak dapat diverifikasi ditolak sebelum "
			u"apa pun ditulis, sehingga frasa sandi yang salah tidak pernah "
			u"membuat pemulihan Anda berhenti di tengah jalan."_q },
		{ u"LuminaBackupImportSuccess"_q, u"Cadangan dipulihkan. Mulai ulang "
			u"LuminaGram untuk menerapkan semuanya."_q },
		{ u"LuminaBackupInvalidFile"_q,
			u"Ini bukan berkas cadangan LuminaGram yang valid."_q },
		{ u"LuminaBackupNewerFormat"_q,
			u"Cadangan ini dibuat oleh versi LuminaGram yang lebih baru."_q },
		{ u"LuminaBackupOpenCaption"_q, u"Buka cadangan LuminaGram"_q },
		{ u"LuminaBackupPassphraseHint"_q, u"Frasa sandi"_q },
		{ u"LuminaBackupPassphraseMismatch"_q,
			u"Kedua frasa sandi tidak sama."_q },
		{ u"LuminaBackupPassphraseRepeatHint"_q, u"Ulangi frasa sandi"_q },
		{ u"LuminaBackupPassphraseTitle"_q, u"Masukkan frasa sandi"_q },
		{ u"LuminaBackupPassphraseTooShort"_q,
			u"Pilih frasa sandi minimal 4 karakter."_q },
		{ u"LuminaBackupSaveCaption"_q, u"Simpan cadangan LuminaGram"_q },
		{ u"LuminaBackupTitle"_q, u"Cadangan terenkripsi"_q },
		{ u"LuminaBackupUnauthenticated"_q, u"Cadangan ini memakai format "
			u"lama tanpa perlindungan, yang tidak dapat diperiksa terhadap "
			u"frasa sandi yang salah maupun terhadap perubahan isi. Buat "
			u"cadangan baru dari LuminaGram versi terbaru."_q },
		{ u"LuminaBackupWrongPassphrase"_q,
			u"Frasa sandi salah, atau berkasnya telah diubah."_q },
		{ u"LuminaBookmark"_q, u"Tambahkan penanda"_q },
		{ u"LuminaBookmarkAdded"_q, u"Ditambahkan ke penanda"_q },
		{ u"LuminaBookmarkChatUnavailable"_q, u"Obrolan tidak tersedia"_q },
		{ u"LuminaBookmarkDeleteTitle"_q, u"Hapus penanda?"_q },
		{ u"LuminaBookmarkGone"_q,
			u"Obrolan ini tidak lagi tersedia di perangkat ini."_q },
		{ u"LuminaBookmarkRemove"_q, u"Hapus penanda"_q },
		{ u"LuminaBookmarkRemoved"_q, u"Dihapus dari penanda"_q },
		{ u"LuminaBookmarksAbout"_q, u"Penanda hanyalah penunjuk ke pesan, "
			u"disimpan hanya di perangkat ini dan tidak pernah dikirim ke "
			u"Telegram. Menghapus penanda tidak mengubah pesannya sama "
			u"sekali."_q },
		{ u"LuminaBookmarksEmpty"_q,
			u"Anda belum menyimpan pesan apa pun ke penanda."_q },
		{ u"LuminaBookmarksFull"_q, u"Daftar penanda sudah penuh. Hapus satu "
			u"penanda untuk menambahkan yang lain."_q },
		{ u"LuminaBookmarksList"_q, u"Pesan yang ditandai"_q },
		{ u"LuminaBookmarksListAbout"_q, u"Klik sebuah penanda untuk membuka "
			u"pesannya, atau klik kanan untuk menghapusnya. Penanda tetap ada "
			u"di daftar ini bahkan setelah pesannya dihapus."_q },
		{ u"LuminaBookmarksNone"_q, u"Tidak ada"_q },
		{ u"LuminaBookmarksTitle"_q, u"Penanda"_q },
		{ u"LuminaChatListDensityTitle"_q, u"Kepadatan daftar obrolan"_q },
		{ u"LuminaCompactListRows"_q, u"Baris ringkas"_q },
		{ u"LuminaCompactListRowsInfo"_q, u"Menampilkan lebih banyak obrolan "
			u"di layar dengan memendekkan setiap baris daftar obrolan. Foto "
			u"profil dan pratinjau pesan tetap terlihat."_q },
		{ u"LuminaPreviewLinesTitle"_q, u"Pratinjau pesan"_q },
		{ u"LuminaPreviewLinesChoiceOne"_q, u"1 baris"_q },
		{ u"LuminaPreviewLinesChoice"_q, u"{1} baris"_q },
		{ u"LuminaPreviewLinesInfo"_q, u"Tampilkan hingga sebanyak ini baris "
			u"pesan terakhir di bawah nama setiap obrolan. Makin banyak baris, "
			u"makin tinggi setiap baris daftar obrolan."_q },
		{ u"LuminaChatListDotsTitle"_q, u"Titik avatar"_q },
		{ u"LuminaChatListOnlineDot"_q, u"Titik daring"_q },
		{ u"LuminaChatListOnlineDotInfo"_q, u"Menampilkan titik hijau kecil "
			u"pada avatar obrolan pribadi yang kontaknya sedang daring."_q },
		{ u"LuminaChatListRecencyDot"_q, u"Titik terakhir dilihat"_q },
		{ u"LuminaChatListRecencyDotInfo"_q, u"Mewarnai titik avatar pada "
			u"obrolan pribadi berdasarkan seberapa baru kontak terakhir "
			u"terlihat: hijau saat sedang daring, kuning dalam satu jam, "
			u"oranye dalam satu hari. Tidak ada titik untuk terakhir terlihat "
			u"yang lebih lama atau yang disembunyikan. Sakelar titik daring "
			u"tetap mengendalikan kondisi hijau (daring)."_q },
		{ u"LuminaChatListVisibilityAbout"_q, u"Menghilangkan bilah folder "
			u"dari daftar obrolan — baik bilah vertikal di sampingnya maupun "
			u"bilah horizontal di atasnya. Selama tab folder disembunyikan, "
			u"Anda selalu melihat semua obrolan: folder yang sedang Anda buka "
			u"akan ditinggalkan, sedangkan pintasan folder dan gesekan "
			u"antarfolder tidak melakukan apa pun. Menyembunyikan cerita "
			u"hanya menghapus baris di atas daftar obrolan; cerita itu "
			u"sendiri, dan semua cara lain untuk membukanya, tidak "
			u"berubah."_q },
		{ u"LuminaChatListVisibilityTitle"_q, u"Folder dan cerita"_q },
		{ u"LuminaContactNote"_q, u"Catatan pribadi"_q },
		{ u"LuminaContactNoteAbout"_q, u"Hanya Anda yang bisa melihat ini. "
			u"Catatan tetap di perangkat ini, tidak pernah dikirim ke "
			u"Telegram, dan tidak disinkronkan ke perangkat Anda yang "
			u"lain."_q },
		{ u"LuminaContactNoteEmpty"_q,
			u"Klik untuk menambah catatan pribadi"_q },
		{ u"LuminaContactNoteHint"_q,
			u"Catatan (hanya Anda yang bisa melihat)"_q },
		{ u"LuminaContactNotesAbout"_q, u"Menambahkan catatan pribadi dan "
			u"daftar tag ke profil seseorang. Keduanya tetap di perangkat "
			u"ini, tidak pernah dikirim ke Telegram, dan tidak disinkronkan "
			u"ke perangkat Anda yang lain. Catatan kontak milik Telegram "
			u"sendiri dibiarkan apa adanya: catatan pribadi ditawarkan di "
			u"tempat catatan Telegram tidak tersedia — pada bot, dan pada "
			u"orang yang tidak ada di kontak Anda — sedangkan tag ditawarkan "
			u"di mana saja."_q },
		{ u"LuminaContactNotesClear"_q, u"Hapus semua catatan pribadi"_q },
		{ u"LuminaContactNotesClearText"_q, u"Hapus setiap catatan pribadi "
			u"dan tag yang tersimpan di perangkat ini? Tindakan ini tidak "
			u"dapat dibatalkan."_q },
		{ u"LuminaContactNotesClearTitle"_q, u"Hapus catatan pribadi"_q },
		{ u"LuminaContactNotesNone"_q, u"Tidak ada"_q },
		{ u"LuminaContactNotesTitle"_q, u"Catatan kontak pribadi"_q },
		{ u"LuminaContactNotesToggle"_q,
			u"Catatan pribadi dan tag di profil"_q },
		{ u"LuminaContactTags"_q, u"Tag"_q },
		{ u"LuminaContactTagsEmpty"_q, u"Klik untuk menambah tag"_q },
		{ u"LuminaContactTagsHint"_q, u"Tag, dipisahkan koma"_q },
		{ u"LuminaDetailsDate"_q, u"Tanggal"_q },
		{ u"LuminaDetailsForwardedFrom"_q, u"Diteruskan dari"_q },
		{ u"LuminaDetailsFrom"_q, u"Dari"_q },
		{ u"LuminaDetailsMessageId"_q, u"ID pesan"_q },
		{ u"LuminaDetailsOriginalDate"_q, u"Tanggal asli"_q },
		{ u"LuminaExactNumbers"_q,
			u"Tampilkan angka persis (tanpa pembulatan 1.2K)"_q },
		{ u"LuminaExactNumbersInfo"_q, u"Tampilkan jumlah penuh seperti "
			u"1.234.567 alih-alih bentuk singkat seperti 1.2M. Penghitung "
			u"yang sudah tergambar di layar tetap memakai bentuk lamanya "
			u"sampai aplikasi dimulai ulang."_q },
		{ u"LuminaForwardNoAuthor"_q, u"Teruskan tanpa penulis"_q },
		{ u"LuminaForwardNoAuthorTitle"_q, u"Teruskan tanpa penulis"_q },
		{ u"LuminaForwardNoCaption"_q,
			u"Teruskan tanpa penulis dan keterangan"_q },
		{ u"LuminaForwardNoCaptionTitle"_q,
			u"Teruskan tanpa penulis dan keterangan"_q },
		{ u"LuminaHideStories"_q, u"Sembunyikan cerita"_q },
		{ u"LuminaHideTabs"_q, u"Sembunyikan tab folder"_q },
		{ u"LuminaFoldersAtBottom"_q, u"Folder di bawah"_q },
		{ u"LuminaRememberFolder"_q, u"Ingat folder terakhir"_q },
		{ u"LuminaRememberFolderAbout"_q, u"Buka kembali daftar obrolan pada folder yang terakhir Anda buka, alih-alih selalu mulai dari folder bawaan akun. Selama tab folder disembunyikan, opsi ini tidak berpengaruh."_q },
		{ u"LuminaRememberFolderTitle"_q, u"Folder"_q },
		{ u"LuminaLinkSafetyDestination"_q, u"Tujuan asli"_q },
		{ u"LuminaLinkSafetyInfo"_q, u"Menanyakan sebelum membuka tautan yang "
			u"menyembunyikan tujuan aslinya di balik teks sebelum tanda @, "
			u"yang menulis domainnya dalam punycode, atau yang lewat "
			u"pemendek tautan yang dikenal. Konfirmasinya menampilkan host "
			u"tujuan asli dan alamat lengkapnya; untuk tautan pendek, "
			u"alamatnya juga bisa diubah sebelum dibuka. Telegram Desktop "
			u"sendiri sudah menanyakan tentang domain mirip yang ditulis "
			u"dengan abjad lain. Semua pemeriksaan lain hanya berjalan di "
			u"perangkat ini.\nUntuk menunjukkan ke mana tautan pendek "
			u"mengarah, konfirmasi menghubungi layanan tautan pendek itu "
			u"satu kali — situs tujuannya sendiri tidak dihubungi sampai "
			u"Anda membukanya."_q },
		{ u"LuminaLinkSafetyRow"_q, u"Pemeriksa keamanan tautan"_q },
		{ u"LuminaMessageWidgetsRow"_q, u"Widget bot di pesan"_q },
		{ u"LuminaMessageWidgetsInfo"_q, u"Beberapa bot mengirim pesan dengan widget interaktif: halaman kecil buatan bot yang berjalan di dalam chat, di lingkungan terisolasi. Matikan untuk menampilkan pemberitahuan singkat sebagai gantinya, sehingga tidak ada bagian widget yang dijalankan atau dimuat. Bagian lain pesan tetap ditampilkan."_q },
		{ u"LuminaMessageWidgetOffTitle"_q, u"Widget bot dimatikan"_q },
		{ u"LuminaMessageWidgetOffText"_q, u"Pesan ini berisi widget bot interaktif. Widget bot dimatikan di pengaturan LuminaGram."_q },
		{ u"LuminaMessageWidgetOffButton"_q, u"Buka pengaturan"_q },
		{ u"LuminaLinkSafetyTitle"_q, u"Buka tautan eksternal?"_q },
		{ u"LuminaFileGuardTitle"_q, u"Buka berkas ini?"_q },
		{ u"LuminaFileGuardName"_q, u"Nama berkas"_q },
		{ u"LuminaFileGuardOpen"_q, u"Tetap buka"_q },
		{ u"LuminaFileGuardWarnBidi"_q, u"Nama berkas ini memakai karakter "
			u"kontrol arah teks, trik untuk menyembunyikan ekstensi aslinya — "
			u"akhir namanya bisa sangat berbeda dari yang terlihat."_q },
		{ u"LuminaFileGuardWarnDouble"_q, u"Berkas ini memakai ekstensi ganda "
			u"agar terlihat seperti dokumen atau berkas media, tetapi ekstensi "
			u"aslinya, yang terakhir, menjadikannya sebuah program."_q },
		{ u"LuminaFileGuardWarnMismatch"_q, u"Ekstensi berkas ini tidak cocok "
			u"dengan jenis yang dinyatakan. Bisa jadi ini program yang "
			u"disamarkan sebagai foto, video, atau dokumen."_q },
		{ u"LuminaFileGuardRow"_q, u"Peringatkan tentang berkas yang disamarkan"_q },
		{ u"LuminaFileGuardInfo"_q, u"Tanyakan dulu sebelum membuka berkas yang "
			u"namanya disamarkan untuk menyembunyikan jati dirinya. Ini "
			u"menangkap nama yang memakai karakter kontrol arah teks untuk "
			u"menyamarkan ekstensinya, ekstensi ganda seperti invoice.pdf.exe, "
			u"dan berkas yang ekstensi serta jenis yang dinyatakannya tidak "
			u"cocok antara program dan media. Pemeriksaan hanya membaca nama "
			u"dan jenis yang dinyatakan — tidak ada yang dipindai dan tidak ada "
			u"berkas yang keluar dari perangkat ini. Telegram Desktop tetap "
			u"memberi peringatan sendiri sebelum menjalankan berkas yang dapat "
			u"dieksekusi."_q },
		{ u"LuminaLinkSafetyWarnMismatch"_q, u"Tautan ini menyembunyikan "
			u"tujuan aslinya di balik teks sebelum tanda «@»."_q },
		{ u"LuminaLinkSafetyWarnPunycode"_q, u"Alamat ini memakai karakter "
			u"tersandi (punycode) yang bisa meniru situs terkenal."_q },
		{ u"LuminaLinkSafetyWarnShortener"_q, u"Ini pemendek tautan — tujuan "
			u"aslinya tetap tersembunyi sampai Anda membukanya."_q },
		{ u"LuminaShortLinkIntro"_q, u"Ini adalah tautan pendek:"_q },
		{ u"LuminaShortLinkResolving"_q, u"Mengambil alamat asli…"_q },
		{ u"LuminaShortLinkResolved"_q, u"Alamat asli (pengalihan: {1})"_q },
		{ u"LuminaShortLinkUnresolved"_q, u"Alamat asli tidak dapat diketahui sebelum dibuka"_q },
		{ u"LuminaShortLinkFailTimeout"_q, u"Layanan tautan pendek tidak menjawab tepat waktu."_q },
		{ u"LuminaShortLinkFailNetwork"_q, u"Layanan tautan pendek tidak dapat dihubungi."_q },
		{ u"LuminaShortLinkFailStatus"_q, u"Layanan tautan pendek menjawab dengan galat {1}."_q },
		{ u"LuminaShortLinkFailNoTarget"_q, u"Layanan tautan pendek tidak memberi "
			u"tahu ke mana tautan ini mengarah."_q },
		{ u"LuminaShortLinkFailNotWeb"_q, u"Tautan ini mengarah ke alamat yang bukan halaman web."_q },
		{ u"LuminaShortLinkFailInvalid"_q, u"Layanan tautan pendek memberikan alamat yang tidak valid."_q },
		{ u"LuminaShortLinkFailTooMany"_q, u"Tautan ini melewati terlalu banyak tautan pendek."_q },
		{ u"LuminaShortLinkEdit"_q, u"Alamat yang akan dibuka (bisa diubah):"_q },
		{ u"LuminaShortLinkOnlyWeb"_q, u"Hanya alamat http:// dan https:// yang dapat dibuka di sini."_q },
		{ u"LuminaShortLinkWarnMixed"_q, u"Alamat ini berisi karakter dari abjad "
			u"yang berbeda dengan bagian lainnya, yang dapat meniru situs "
			u"terkenal."_q },
		{ u"LuminaShortLinkOpenAgain"_q, u"Tekan “{1}” sekali lagi untuk tetap membuka alamat ini."_q },
		{ u"LuminaMediaAutoPauseBgVideo"_q,
			u"Jeda video saat aplikasi berpindah ke latar belakang"_q },
		{ u"LuminaMediaAutoPauseBgVideoInfo"_q, u"Otomatis menjeda video yang "
			u"sedang diputar saat Anda meninggalkan LuminaGram. Mengecilkan "
			u"penampil juga menjedanya. Video yang sengaja Anda pindahkan ke "
			u"jendela tersendiri, atau ke gambar-dalam-gambar, tetap diputar, "
			u"dan musik serta pesan suara juga tetap diputar selama Anda "
			u"pergi."_q },
		{ u"LuminaMediaTitle"_q, u"Media"_q },
		{ u"LuminaMessageActionsInfo"_q, u"Entri ini hanya muncul di menu "
			u"konteks sebuah pesan. Masing-masing memakai penerusan milik "
			u"Telegram sendiri, jadi obrolan yang membatasi penerusan tetap "
			u"dibatasi. «Teruskan tanpa penulis dan keterangan» dinamai "
			u"sesuai apa yang benar-benar dikirim: Telegram tidak dapat "
			u"membuang keterangan sambil mempertahankan pengirim, sehingga "
			u"memilihnya membuang keduanya. «Detail» hanya membaca apa yang "
			u"sudah disinkronkan perangkat ini — tidak ada yang diminta dan "
			u"tidak ada yang disimpan."_q },
		{ u"LuminaMessageDetails"_q, u"Detail"_q },
		{ u"LuminaMessageDisplayHeader"_q, u"Tampilan pesan"_q },
		{ u"LuminaOnboardingDualName"_q, u"Dua bahasa sekaligus"_q },
		{ u"LuminaOnboardingDualText"_q, u"Menyimpan teks asli di layar "
			u"berdampingan dengan terjemahannya, baik untuk pesan yang Anda "
			u"terima maupun yang Anda kirim."_q },
		{ u"LuminaOnboardingFooter"_q, u"Buka salah satu bagian di halaman "
			u"pengaturan LuminaGram untuk menyiapkannya. Anda bisa membaca "
			u"kartu ini lagi dari Alat."_q },
		{ u"LuminaOnboardingGotIt"_q, u"Mengerti"_q },
		{ u"LuminaOnboardingHeader"_q, u"Tentang"_q },
		{ u"LuminaOnboardingIntro"_q, u"LuminaGram menambahkan alatnya "
			u"sendiri di atas Telegram Desktop. Setiap opsi di bawah hanya "
			u"disimpan di komputer ini dan tidak pernah disinkronkan dengan "
			u"Telegram."_q },
		{ u"LuminaOnboardingRow"_q, u"Apa yang ditambahkan LuminaGram"_q },
		{ u"LuminaOnboardingRowAbout"_q, u"Menampilkan kartu selamat datang "
			u"yang muncul saat pertama kali Anda membuka pengaturan "
			u"LuminaGram. Kartu itu hanya menjelaskan apa yang ada di sini "
			u"dan tidak mengaktifkan apa pun."_q },
		{ u"LuminaOnboardingSafetyName"_q, u"Pemeriksaan keamanan"_q },
		{ u"LuminaOnboardingSafetyText"_q, u"Memperingatkan sebelum membuka "
			u"tautan yang alamatnya tidak seperti terlihat, menangkap alamat "
			u"kripto yang tertukar saat Anda menempelkannya, dan menghapus "
			u"lokasi dari foto yang Anda kirim."_q },
		{ u"LuminaOnboardingTitle"_q, u"Selamat datang di LuminaGram"_q },
		{ u"LuminaOnboardingTranslateText"_q, u"Menerjemahkan pesan masuk "
			u"dengan layanan terjemahan Anda sendiri, dan menerjemahkan apa "
			u"yang Anda ketik sebelum dikirim."_q },
		{ u"LuminaOnboardingVaultName"_q, u"Brankas penyamaran"_q },
		{ u"LuminaOnboardingVaultText"_q, u"Menyembunyikan LuminaGram di "
			u"balik kalkulator atau catatan yang hanya membuka aplikasi "
			u"aslinya dengan kode rahasia Anda."_q },
		{ u"LuminaProfileCardAbout"_q, u"Kartu lokal tentang diri Anda — "
			u"bahasa yang Anda kuasai, hal yang Anda minati — yang bisa Anda "
			u"salin dan tempel ke sebuah obrolan. Kartu ini tetap di "
			u"perangkat ini."_q },
		{ u"LuminaProfileCardBio"_q, u"Bio singkat"_q },
		{ u"LuminaProfileCardBioHint"_q,
			u"Beberapa kata tentang diri Anda"_q },
		{ u"LuminaProfileCardCopied"_q, u"Kartu disalin"_q },
		{ u"LuminaProfileCardCopy"_q, u"Salin ke papan klip"_q },
		{ u"LuminaProfileCardCopyInfo"_q, u"Membuat ringkasan teks biasa dari "
			u"kartu Anda. Tempelkan ke obrolan mana pun saat Anda ingin "
			u"membagikannya."_q },
		{ u"LuminaProfileCardEdit"_q, u"Kartu saya"_q },
		{ u"LuminaProfileCardEmptyShare"_q,
			u"Isi kartu Anda terlebih dahulu"_q },
		{ u"LuminaProfileCardHeader"_q, u"Kartu saya"_q },
		{ u"LuminaProfileCardInfo"_q, u"Kartu ini hanya disimpan di perangkat "
			u"ini dan tidak pernah dikirim ke Telegram. Kartu ini tidak "
			u"mengubah profil Telegram Anda."_q },
		{ u"LuminaProfileCardInterests"_q, u"Minat / tag"_q },
		{ u"LuminaProfileCardInterestsHint"_q,
			u"mis. musik, mendaki, coding"_q },
		{ u"LuminaProfileCardLanguages"_q, u"Bahasa yang saya kuasai"_q },
		{ u"LuminaProfileCardLanguagesHint"_q,
			u"mis. Indonesia, English, 中文"_q },
		{ u"LuminaProfileCardNotSet"_q, u"Belum diatur"_q },
		{ u"LuminaProfileCardTagline"_q, u"Slogan"_q },
		{ u"LuminaProfileCardTaglineHint"_q,
			u"Kalimat singkat tentang diri Anda"_q },
		{ u"LuminaProfileCardTitle"_q, u"Kartu profil"_q },
		{ u"LuminaProfileChatCreated"_q, u"Dibuat"_q },
		{ u"LuminaProfileGroupSettings"_q, u"Pengaturan Grup"_q },
		{ u"LuminaProfileRecentActions"_q, u"Tindakan Terbaru"_q },
		{ u"LuminaProfileDcId"_q, u"Pusat data"_q },
		{ u"LuminaProfileUserId"_q, u"ID pengguna"_q },
		{ u"LuminaProfileChatId"_q, u"ID grup/kanal"_q },
		{ u"LuminaProfileDcIdValue"_q, u"DC{1}"_q },
		{ u"LuminaProfileNameWarning"_q, u"Kemungkinan peniruan identitas"_q },
		{ u"LuminaProfileNameWarningLabel"_q, u"Nama memakai karakter yang mirip"_q },
		{ u"LuminaProfileInfoHeader"_q, u"Profil"_q },
		{ u"LuminaProfileInfoInfo"_q, u"Baris tambahan di halaman profil, "
			u"semuanya dihitung di perangkat ini — tidak ada yang diminta "
			u"dari Telegram. Telegram sendiri menyediakan tanggal registrasi "
			u"untuk sebagian akun; untuk sisanya tanggal itu diperkirakan "
			u"dari nomor akun dan ditampilkan dengan tanda «~». Pusat data "
			u"adalah tempat foto profil disimpan. Tanggal pembuatan adalah "
			u"saat sebuah grup atau kanal dibuat."_q },
		{ u"LuminaProfileRegistrationApprox"_q, u"~ {1}"_q },
		{ u"LuminaProfileRegistrationDate"_q, u"Tanggal registrasi"_q },
		{ u"LuminaProfileShowChatDate"_q, u"Tampilkan tanggal dibuat"_q },
		{ u"LuminaProfileShowDcId"_q, u"Tampilkan pusat data"_q },
		{ u"LuminaProfileShowRegistrationDate"_q,
			u"Tampilkan tanggal registrasi"_q },
		{ u"LuminaRecentLimitsInfo"_q, u"Mencegah perangkat ini membuang "
			u"stiker terbaru dan GIF tersimpan lebih cepat daripada yang "
			u"seharusnya, memakai batas yang sama seperti LuminaGram di "
			u"Android: hingga 200 stiker terbaru dan 500 GIF tersimpan. "
			u"Server Telegram tetap yang menentukan berapa banyak yang "
			u"benar-benar disimpan di akun Anda dan disinkronkan ke perangkat "
			u"Anda yang lain, jadi ini tidak bisa memperbesar daftar di awan "
			u"— pada sinkronisasi berikutnya, apa pun yang tidak lagi "
			u"disimpan server juga hilang di sini, biasanya dalam hitungan "
			u"detik. Selama ini aktif, Telegram Desktop berhenti menghapus "
			u"GIF tersimpan atas inisiatifnya sendiri, sehingga pengingat "
			u"Premium tentang batas GIF tersimpan tidak muncul. Panel stiker "
			u"tetap hanya menampilkan 20 stiker terbaru pertama kecuali Anda "
			u"juga mengaktifkan «Stiker terbaru tanpa batas» di Pengaturan › "
			u"Lanjutan › Pengaturan eksperimental."_q },
		{ u"LuminaRecentLimitsRow"_q,
			u"Simpan lebih banyak stiker terbaru dan GIF"_q },
		{ u"LuminaReplyTemplatesAbout"_q, u"Potongan teks pendek yang Anda "
			u"simpan di perangkat ini dan sisipkan ke kolom pesan. Klik kanan "
			u"tombol emoji di sebuah obrolan untuk memilih salah satunya. "
			u"Templat tidak pernah dikirim ke Telegram."_q },
		{ u"LuminaReplyTemplatesAdd"_q, u"Tambah templat"_q },
		{ u"LuminaReplyTemplatesEdit"_q, u"Edit templat"_q },
		{ u"LuminaReplyTemplatesEmpty"_q, u"Belum ada templat. Tambahkan "
			u"satu, lalu klik kanan tombol emoji di sebuah obrolan untuk "
			u"menyisipkannya."_q },
		{ u"LuminaReplyTemplatesFull"_q, u"Daftar sudah penuh — hapus satu "
			u"templat untuk menambahkan yang lain."_q },
		{ u"LuminaReplyTemplatesInfo"_q, u"Klik kanan tombol emoji di sebuah "
			u"obrolan untuk menyisipkan templat. Klik kanan sebuah templat di "
			u"sini untuk memindahkannya ke atas atau ke bawah; buka salah "
			u"satunya untuk mengedit atau menghapusnya."_q },
		{ u"LuminaReplyTemplatesList"_q, u"Templat"_q },
		{ u"LuminaReplyTemplatesManage"_q, u"Kelola templat…"_q },
		{ u"LuminaReplyTemplatesMoveDown"_q, u"Pindahkan ke bawah"_q },
		{ u"LuminaReplyTemplatesMoveUp"_q, u"Pindahkan ke atas"_q },
		{ u"LuminaReplyTemplatesNone"_q, u"Tidak ada"_q },
		{ u"LuminaReplyTemplatesPlaceholder"_q, u"Teks templat"_q },
		{ u"LuminaReplyTemplatesShow"_q, u"Tawarkan templat di obrolan"_q },
		{ u"LuminaReplyTemplatesTitle"_q, u"Templat balasan"_q },
		{ u"LuminaSaveSticker"_q, u"Simpan stiker"_q },
		{ u"LuminaSaveStickers"_q, u"Simpan stiker"_q },
		{ u"LuminaSaveStickersInfo"_q, u"Menambahkan baris «Simpan stiker» ke "
			u"menu konteks panel stiker. Stiker disimpan ke tempat unduhan "
			u"Anda yang lain, dan baris itu disembunyikan untuk paket stiker "
			u"milik sebuah grup ketika grup tersebut membatasi "
			u"penyimpanan."_q },
		{ u"LuminaSaveToCloud"_q, u"Simpan ke Pesan Tersimpan"_q },
		{ u"LuminaSaveToCloudTitle"_q, u"Simpan ke Pesan Tersimpan"_q },
		{ u"LuminaSecurityPanicConfirmAck"_q,
			u"Saya paham tindakan ini tidak dapat dibatalkan"_q },
		{ u"LuminaSecurityPanicConfirmButton"_q, u"Hapus sekarang"_q },
		{ u"LuminaSecurityPanicConfirmText"_q, u"Setiap akun di perangkat ini "
			u"akan dikeluarkan. Basis data pesan lokal, draf, dan media dalam "
			u"cache akan dihapus, bersama pengaturan LuminaGram sendiri, "
			u"penanda, terjemahan tersimpan, dan kunci API.\n\nAkun Anda "
			u"tidak dihapus. Akun tetap ada di server Telegram, begitu pula "
			u"pesan Anda — Anda bisa masuk lagi dari mana saja.\n\nBerkas "
			u"yang sudah diunduh TIDAK dihapus. LuminaGram tidak menyentuh "
			u"folder unduhan Anda, karena folder itu biasanya folder Unduhan "
			u"biasa dan berisi berkas yang tidak berkaitan. Pindahkan atau "
			u"hapus sendiri apa pun yang sensitif di sana.\n\nTindakan ini "
			u"tidak dapat dibatalkan."_q },
		{ u"LuminaSecurityPanicConfirmTitle"_q, u"Hapus darurat?"_q },
		{ u"LuminaSecurityPanicHeader"_q, u"Hapus darurat"_q },
		{ u"LuminaSecurityPanicWipe"_q, u"Hapus darurat (Kaboom)"_q },
		{ u"LuminaSecurityPanicWipeAbout"_q, u"Mengeluarkan setiap akun di "
			u"perangkat ini dan menghapus basis data pesan lokal, draf, serta "
			u"media dalam cache, bersama pengaturan LuminaGram sendiri, "
			u"penanda, terjemahan tersimpan, dan kunci API. Akun dan pesan "
			u"Anda tetap ada di server Telegram. Berkas yang sudah Anda unduh "
			u"dibiarkan di tempatnya. Tindakan ini tidak dapat "
			u"dibatalkan."_q },
		{ u"LuminaSelectFromAuthor"_q, u"Pilih semua dari penulis"_q },
		{ u"LuminaSelectFromAuthorAbout"_q, u"Menambahkan entri menu pesan di "
			u"grup yang memilih setiap pesan dari pengirim yang Anda klik. "
			u"Entri ini hanya menjangkau pesan yang sudah dimuat jendela ini "
			u"— gulir lebih jauh ke atas lalu ulangi untuk menyertakan pesan "
			u"yang lebih lama. Pesan yang diatribusikan ke obrolan itu "
			u"sendiri, seperti kiriman kanal dan kiriman admin anonim, tidak "
			u"mendapat entri ini."_q },
		{ u"LuminaSelectFromAuthorLimit"_q,
			u"Hanya {1} pesan yang bisa dipilih sekaligus."_q },
		{ u"LuminaSelectFromAuthorTitle"_q, u"Pilih semua dari penulis"_q },
		{ u"LuminaSelectionHeader"_q, u"Pemilihan"_q },
		{ u"LuminaSendOriginalCaption"_q, u"Kirim keterangan asli"_q },
		{ u"LuminaShowBookmarks"_q, u"Tampilkan item menu penanda"_q },
		{ u"LuminaShowMessageDetails"_q, u"Detail pesan"_q },
		{ u"LuminaShowMutedCount"_q,
			u"Selalu tampilkan jumlah belum dibaca"_q },
		{ u"LuminaShowMutedCountInfo"_q, u"Menggambar lencana belum dibaca "
			u"untuk obrolan yang dibisukan dengan warna aksen normal, bukan "
			u"abu-abu bisu."_q },
		{ u"LuminaStickerSavedTo"_q, u"Stiker disimpan ke {1}"_q },
		{ u"LuminaStickerSizeChoice"_q, u"{1}%"_q },
		{ u"LuminaStickerSizeChoiceDefault"_q, u"{1}% (bawaan)"_q },
		{ u"LuminaStickerSizeInfo"_q, u"Seberapa besar stiker digambar di "
			u"obrolan — baik yang Anda kirim maupun yang Anda terima. Emoji "
			u"animasi, dadu, dan stiker hadiah mempertahankan ukurannya "
			u"sendiri. Telegram Desktop mengukur sebuah stiker sekali lalu "
			u"mengingatnya, jadi ukuran baru berlaku saat aplikasi berikutnya "
			u"dijalankan."_q },
		{ u"LuminaStickersHeader"_q, u"Stiker dan GIF"_q },
		{ u"LuminaTimeWithSeconds"_q, u"Tampilkan detik pada waktu pesan"_q },
		{ u"LuminaTimeWithSecondsAbout"_q, u"Waktu di bawah pesan, waktu pada "
			u"teks yang disalin, dan waktu yang dibacakan pembaca layar "
			u"semuanya menyertakan detik."_q },

		// The tray menu and the taskbar button's jump list. {1} is the
		// application name, always the bare word LuminaGram.
		{ u"LuminaTrayOpen"_q, u"Buka {1}"_q },
		{ u"LuminaTrayQuit"_q, u"Keluar dari {1}"_q },

		{ u"LuminaUndoSendBulletin"_q, u"Mengirim pesan…"_q },
		{ u"LuminaUndoSendTitle"_q, u"Urungkan kirim"_q },
		{ u"LuminaUndoSendUndo"_q, u"Urungkan"_q },
		{ u"LuminaUndoSendWindow"_q, u"Jendela urungkan kirim"_q },
		{ u"LuminaUndoSendWindowInfo"_q, u"Menahan pesan teks biasa selama "
			u"{1} detik di balik tombol Urungkan sebelum benar-benar dikirim. "
			u"Teks Anda tetap berada di kotak pesan selama itu, dan kotaknya "
			u"baru dikosongkan setelah pesan benar-benar terkirim, jadi "
			u"Urungkan cukup membiarkannya di tempatnya — tidak ada yang "
			u"diambil lalu dikembalikan. Mengirim lagi, membuka obrolan lain, "
			u"atau menutup aplikasi akan langsung mengirim pesan yang "
			u"ditahan. Pesan media, pesan suara, pesan hasil edit, pesan yang "
			u"diteruskan, dan pesan terjadwal tidak pernah ditahan, begitu "
			u"pula pesan yang dikirim dari topik forum atau utas "
			u"komentar."_q },
		// clipboard guard + scam watch
		{ u"LuminaPrivacyCryptoClipboardGuard"_q, u"Perlindungan tempel alamat "
			u"kripto"_q },
		{ u"LuminaPrivacyCryptoClipboardGuardInfo"_q, u"Menanyakan sebelum "
			u"menempelkan sesuatu yang tampak seperti alamat dompet kripto ke "
			u"dalam pesan. Malware pembajak papan klip bisa menukar alamat "
			u"yang Anda salin dengan alamat penipu tanpa Anda sadari, dan saat "
			u"menempel adalah kesempatan terakhir untuk menangkapnya. "
			u"Pemeriksaan dilakukan di perangkat ini dan tidak ada yang "
			u"dikirim ke mana pun."_q },
		{ u"LuminaPrivacyScamKeywordWarning"_q, u"Peringatan kata "
			u"penipuan"_q },
		{ u"LuminaPrivacyScamKeywordWarningInfo"_q, u"Saat pesan dari "
			u"seseorang yang tidak ada di kontak Anda menyebutkan taktik "
			u"penipuan umum — transfer uang, kartu hadiah, “investasi” kripto, "
			u"biaya verifikasi, atau meminta kode — sebuah pengingat sekali "
			u"muncul agar Anda berhati-hati. Pesan tidak pernah diblokir atau "
			u"diubah. Pemeriksaan berjalan luring di perangkat Anda."_q },
		// otp guard
		{ u"LuminaOtpGuardTitle"_q, u"Peringatan"_q },
		{ u"LuminaOtpGuardMessage"_q, u"Anda akan mengirim kode masuk Telegram Anda kepada orang lain. Siapa pun yang menerimanya bisa masuk ke akun Anda dan membaca semua pesan Anda. Telegram tidak pernah meminta kode ini."_q },
		{ u"LuminaOtpGuardCancel"_q, u"Jangan kirim"_q },
		{ u"LuminaOtpGuardSendAnyway"_q, u"Saya paham risikonya, tetap kirim"_q },
		{ u"LuminaOtpGuard"_q, u"Perlindungan kode masuk"_q },
		{ u"LuminaOtpGuardInfo"_q, u"Memperingatkan sebelum Anda mengirim pesan yang berisi kode masuk, jika Telegram baru saja mengirimkannya kepada Anda. Pemeriksaan berjalan sepenuhnya di perangkat Anda: tidak ada yang diunggah, dan pesan Anda tidak pernah diubah."_q },
		{ u"LuminaPrivacyHomoglyphWarning"_q, u"Peringatan nama tiruan"_q },
		{ u"LuminaPrivacyHomoglyphWarningInfo"_q, u"Peringatkan saat sebuah nama "
			u"mencampur huruf yang mirip dari alfabet berbeda — huruf Sirilik "
			u"«а» di dalam kata Latin, huruf lebar penuh, atau angka 0 sebagai "
			u"pengganti O — cara peniru menyamarkan nama yang dikenal. Tidak "
			u"ada yang diblokir; pemeriksaan berjalan di perangkat Anda dan "
			u"tidak ada nama yang diunggah."_q },
		// link preview + voice confirm
		{ u"LuminaPrivacyDisableLinkPreview"_q, u"Nonaktifkan pratinjau tautan "
			u"secara bawaan"_q },
		{ u"LuminaLinkPreviewInfo"_q, u"Pesan yang Anda tulis dari awal "
			u"dikirim tanpa pratinjau tautan, dan kolom tulis tidak pernah "
			u"meminta Telegram membuka tautan yang ditempel saat Anda "
			u"mengetik. Pratinjau yang sudah terlampir, dan pesan yang Anda "
			u"sunting, dibiarkan apa adanya. Untuk tetap melampirkan pratinjau "
			u"pada satu pesan, beri tombol untuk «Alihkan pratinjau tautan» di "
			u"Pengaturan > Pintasan papan ketik, lalu tekan saat menulis."_q },
		{ u"LuminaLinkPreviewHeader"_q, u"Pratinjau tautan"_q },
		{ u"LuminaVoiceConfirmTitle"_q, u"Pesan suara dan video"_q },
		{ u"LuminaVoiceConfirmRow"_q, u"Konfirmasi sebelum kirim"_q },
		{ u"LuminaVoiceConfirmInfo"_q, u"Bertanya sebelum pesan suara atau "
			u"pesan video bulat yang sudah direkam dikirim. Membatalkan "
			u"pertanyaan itu membuang rekaman, kecuali di pratinjau dengar, "
			u"yang membiarkan rekaman tetap ada. Pengiriman terjadwal tidak "
			u"pernah ditanyakan."_q },
		// exif strip + text replace
		{ u"LuminaExifStripRow"_q, u"Hapus lokasi foto sebelum mengirim"_q },
		{ u"LuminaExifStripInfo"_q, u"Menghapus koordinat GPS yang disimpan "
			u"kamera di dalam foto JPEG sebelum foto itu diunggah — baik saat "
			u"kamu mengirim foto dengan cara terkompresi biasa maupun saat "
			u"mengirimnya sebagai file. Hanya tag lokasi yang hilang: tag "
			u"orientasi, kamera, dan tanggal dibiarkan persis seperti semula, "
			u"jadi foto yang dikirim sebagai file tetap tampil menghadap arah "
			u"yang benar. Salinan file milikmu sendiri di penyimpanan tidak "
			u"pernah diubah. Ini tidak mencakup video, lokasi yang ditulis ke "
			u"dalam foto oleh XMP atau oleh catatan pabrikan kamera itu "
			u"sendiri, maupun salinan kedua gambar yang diselipkan sebagian "
			u"ponsel ke dalam file yang sama."_q },
		{ u"LuminaReplacerTitle"_q, u"Pengganti teks"_q },
		{ u"LuminaReplacerHeader"_q, u"Aturan"_q },
		{ u"LuminaReplacerAdd"_q, u"Tambah aturan"_q },
		{ u"LuminaReplacerEdit"_q, u"Edit aturan"_q },
		{ u"LuminaReplacerFrom"_q, u"Ganti"_q },
		{ u"LuminaReplacerTo"_q, u"Dengan"_q },
		{ u"LuminaReplacerEnable"_q, u"Ganti teks pada pesan yang saya "
			u"kirim"_q },
		{ u"LuminaReplacerNone"_q, u"Tidak ada"_q },
		{ u"LuminaReplacerNothing"_q, u"(kosong)"_q },
		{ u"LuminaReplacerEmpty"_q, u"Belum ada aturan. Tambahkan satu untuk "
			u"mulai mengganti teks pada pesan yang kamu kirim."_q },
		{ u"LuminaReplacerFull"_q, u"Aturan diterapkan berurutan dari atas. "
			u"Daftar sudah penuh — hapus satu aturan untuk menambah yang "
			u"lain."_q },
		{ u"LuminaReplacerListInfo"_q, u"Aturan diterapkan berurutan dari "
			u"atas, dan setiap aturan bekerja pada hasil aturan di "
			u"atasnya."_q },
		{ u"LuminaReplacerAbout"_q, u"Menukar singkatan dengan frasa yang "
			u"kamu maksud di setiap pesan yang kamu kirim — «brb» menjadi «be "
			u"right back». Pencocokan membedakan huruf besar/kecil dan hanya "
			u"berlaku untuk kata utuh. Pesan yang membawa format apa pun "
			u"dikirim persis seperti yang diketik, dan tautan, sebutan, "
			u"tagar, serta perintah bot tidak pernah ditulis ulang. Aturan "
			u"tetap berada di perangkat ini dan tidak pernah dikirim ke "
			u"Telegram."_q },
		// vault + fake crash
		{ u"LuminaVaultHeader"_q, u"Brankas penyamaran"_q },
		{ u"LuminaVaultEnable"_q, u"Aktifkan brankas"_q },
		{ u"LuminaVaultInfo"_q, u"Semua di sini hanya tersimpan di perangkat ini. Brankas "
			u"menyembunyikan LuminaGram di balik aplikasi yang terlihat "
			u"biasa, dan hanya kode rahasia yang membawa Anda kembali ke "
			u"aplikasi asli."_q },
		{ u"LuminaVaultMode"_q, u"Mode brankas"_q },
		{ u"LuminaVaultModePasswordDoor"_q, u"Pintu kata sandi"_q },
		{ u"LuminaVaultModeDecoyApp"_q, u"Aplikasi umpan"_q },
		{ u"LuminaVaultModePasswordDoorInfo"_q, u"Saat LuminaGram dijalankan, kata sandi "
			u"akan diminta. Kode rahasia membuka aplikasi asli; apa pun "
			u"yang lain membuka aplikasi umpan, dan tidak pernah memberi "
			u"tahu bahwa kodenya salah."_q },
		{ u"LuminaVaultModeDecoyAppInfo"_q, u"Saat LuminaGram dijalankan, aplikasi umpan "
			u"langsung terbuka. Masukkan kode rahasia Anda di sana untuk "
			u"masuk ke aplikasi asli."_q },
		{ u"LuminaVaultSkin"_q, u"Gaya aplikasi umpan"_q },
		{ u"LuminaVaultSkinNotepad"_q, u"Catatan"_q },
		{ u"LuminaVaultSkinCalculator"_q, u"Kalkulator"_q },
		{ u"LuminaVaultSkinHintCalculator"_q, u"Untuk membuka dari kalkulator, ketik kode "
			u"rahasia lalu tekan tombol sama dengan."_q },
		{ u"LuminaVaultSkinHintNotepad"_q, u"Untuk membuka dari catatan, jadikan kode "
			u"rahasia sebagai seluruh isi catatan, lalu klik dua kali "
			u"bilah judul Catatan."_q },
		{ u"LuminaVaultSecretCode"_q, u"Kode rahasia"_q },
		{ u"LuminaVaultSecretCodeDialogTitle"_q, u"Kode rahasia"_q },
		{ u"LuminaDisguiseDecoyCodeSet"_q, u"Diatur"_q },
		{ u"LuminaDisguiseDecoyCodeNotSet"_q, u"Belum diatur"_q },
		{ u"LuminaVaultNoCodeInfo"_q, u"Brankas tetap nonaktif sampai Anda mengatur kode "
			u"rahasia."_q },
		{ u"LuminaVaultCalculatorCodeInfo"_q, u"Kode ini tidak dapat diketik pada papan "
			u"tombol kalkulator, jadi catatan umpan yang ditampilkan "
			u"sebagai gantinya. Gunakan hanya angka, satu titik, dan + - "
			u"* / jika Anda ingin kalkulator."_q },
		{ u"LuminaVaultDisclaimer"_q, u"Ini menghalangi lirikan sekilas dari balik bahu "
			u"Anda, bukan pemeriksaan orang yang paham: program ini "
			u"tetap bernama LuminaGram di pengelola tugas, dan siapa pun "
			u"yang bisa membaca berkas perangkat ini bisa menjangkau "
			u"akun Anda. Brankas muncul saat LuminaGram dijalankan "
			u"berikutnya, dan menutup aplikasi umpan berarti keluar dari "
			u"LuminaGram. Jika suatu saat Anda lupa kodenya, hapus "
			u"tdata/luminagram.json dan tdata/luminagram_private.json "
			u"dari folder data LuminaGram: brankas lalu mematikan "
			u"dirinya sendiri dan LuminaGram berjalan normal."_q },
		{ u"LuminaSecurityFakeCrashHeader"_q, u"Kode paksaan"_q },
		{ u"LuminaSecurityFakeCrashEnable"_q, u"Aktifkan kode paksaan"_q },
		{ u"LuminaSecurityFakeCrashCode"_q, u"Kode paksaan"_q },
		{ u"LuminaSecurityFakeCrashCodeDialogTitle"_q, u"Kode paksaan"_q },
		{ u"LuminaSecurityFakeCrashCodeHint"_q, u"Kode"_q },
		{ u"LuminaSecurityFakeCrashCodeSet"_q, u"Diatur"_q },
		{ u"LuminaSecurityFakeCrashCodeNotSet"_q, u"Belum diatur"_q },
		{ u"LuminaSecurityFakeCrashCodeSameAsPasscode"_q, u"Kode ini tidak boleh sama "
			u"dengan kode sandi kunci Anda."_q },
		{ u"LuminaSecurityFakeCrashCodeSameAsVault"_q, u"Kode ini tidak boleh sama dengan kode rahasia brankas penyamaran."_q },
		{ u"LuminaVaultCodeSameAsDuress"_q, u"Kode rahasia tidak boleh sama dengan kode paksaan."_q },
		{ u"LuminaPasscodeSameAsDuress"_q, u"Kode sandi tidak boleh sama dengan kode paksaan."_q },
		{ u"LuminaSecurityFakeCrashInfo"_q, u"Kode kedua, hanya disimpan di perangkat ini dan tidak pernah dikirim ke mana pun. Jika diketik di layar kunci, kode ini tidak pernah membuka LuminaGram - kode ini menjalankan pilihan Anda di bawah. Opsi keluar juga berlaku di mana pun brankas penyamaran menerima kode rahasianya, dan umpan tetap tampil seperti biasa. Hanya kode persis ini yang berpengaruh: kode sandi salah biasa tidak pernah memicunya."_q },
		{ u"LuminaSecurityFakeCrashBiometricInfo"_q, u"Selama ini aktif dan kode sudah "
			u"diatur, membuka kunci dengan Touch ID, Windows Hello, atau "
			u"kata sandi sistem dimatikan: sidik jari membuka aplikasi "
			u"tanpa pernah meminta kode sandi, sehingga akan melewati "
			u"kode ini begitu saja. Menghapus kode, atau mematikan opsi "
			u"ini, akan mengembalikannya."_q },
		{ u"LuminaSecurityFakeCrashNoCodeInfo"_q, u"Belum ada kode yang diatur, jadi tidak "
			u"akan terjadi apa-apa di layar kunci."_q },
		{ u"LuminaSecurityFakeCrashNoPasscodeInfo"_q, u"LuminaGram tidak memiliki kode "
			u"sandi kunci, jadi layar kunci tidak pernah muncul dan kode "
			u"ini tidak pernah diminta. Aktifkan dulu kode sandi kunci "
			u"di Privasi dan Keamanan."_q },
		{ u"LuminaSecurityFakeCrashCodeClashInfo"_q, u"Kode ini kini sama dengan kode sandi kunci Anda. Di layar kunci kode sandi selalu didahulukan, jadi kode ini tidak berbuat apa-apa di sana — tetapi di brankas penyamaran, mengetik kode sandi Anda akan memicunya. Pilih kode lain."_q },
		{ u"LuminaSecurityFakeCrashVaultClashInfo"_q, u"Kode ini sekarang sama dengan kode rahasia brankas penyamaran, jadi di layar penyamaran kode ini malah membuka LuminaGram. Pilih kode lain."_q },
		{ u"LuminaFakeCrashModeHeader"_q, u"Saat kode ini dimasukkan"_q },
		{ u"LuminaFakeCrashModeExit"_q, u"Keluar dari aplikasi"_q },
		{ u"LuminaDuressModeLogoutCurrent"_q, u"Keluarkan akun saat ini"_q },
		{ u"LuminaDuressModeLogoutAll"_q, u"Keluarkan semua akun"_q },
		{ u"LuminaFakeCrashModeExitInfo"_q, u"Keluar dari aplikasi: di layar kunci jendela langsung hilang dan tidak ada akun yang dikeluarkan. Di brankas penyamaran opsi ini tidak melakukan apa pun - di sana kode dianggap kode yang salah."_q },
		{ u"LuminaDuressLogoutCurrentWarning"_q, u"Saat dipicu, hanya akun saat ini yang dikeluarkan. Pastikan dulu akun ini juga masuk di perangkat lain, agar Anda tetap bisa menerima kode masuk."_q },
		{ u"LuminaDuressLogoutAllWarning"_q, u"Saat dipicu, semua akun di perangkat ini dikeluarkan. Pastikan nomor telepon setiap akun bisa menerima kode masuk lewat SMS - jika tidak, akun itu tidak bisa masuk lagi."_q },
		{ u"LuminaDuressLocalDataWarning"_q, u"Obrolan rahasia di perangkat ini hilang selamanya, bersama draf, cache, dan pengaturan lokal yang disimpan perangkat ini untuk akun tersebut."_q },
		{ u"LuminaDuressDeferredInfo"_q, u"Di layar kunci, LuminaGram langsung tersembunyi, keluar dari akun, lalu tertutup beberapa detik kemudian. Di brankas penyamaran, umpan tetap berjalan seolah kodenya salah; begitu umpan ditutup, LuminaGram keluar dari akun di latar belakang tanpa menampilkan apa pun lalu berhenti (jika kode asli diketik ke umpan sebagai gantinya, proses keluar selesai sebelum akun mana pun ditampilkan). Selama kode sandi kunci masih menyegel akun (di layar kunci yang ditampilkan LuminaGram saat dibuka, dan saat umpan ditutup), «Keluarkan semua akun» justru menghapus semua data LuminaGram di perangkat ini, seperti «Keluar» di layar kunci itu sendiri, sedangkan «Keluarkan akun saat ini» langsung menutup aplikasi dan proses keluar menunggu sampai kode sandi asli Anda membuka akun berikutnya, lalu dijalankan sebelum apa pun ditampilkan."_q },
		{ u"LuminaDuressConfirmButton"_q, u"Aktifkan"_q },
		{ u"LuminaDuressNeedsPasscodeTitle"_q, u"Atur kode sandi kunci dulu"_q },
		{ u"LuminaDuressNeedsPasscodeText"_q, u"Kode paksaan berfungsi saat diketik di layar kunci LuminaGram. Belum ada kode sandi kunci, jadi layar kunci tidak pernah muncul dan mengetik kode paksaan untuk saat ini tidak berpengaruh apa pun."_q },
		{ u"LuminaDuressNeedsPasscodeVaultOnlyText"_q, u"Belum ada kode sandi kunci, jadi layar kunci tidak pernah muncul: untuk saat ini kode paksaan hanya berfungsi di brankas penyamaran, di mana pun brankas menerima kode rahasianya. Atur kode sandi kunci agar bisa memakainya juga di layar kunci."_q },
		{ u"LuminaDuressNeedsPasscodeAfterLogoutNote"_q, u"Catatan: saat akun terakhir di perangkat ini keluar (termasuk keluar karena kode paksaan), kode sandi kunci dihapus otomatis. Atur lagi setelah Anda masuk kembali."_q },
		{ u"LuminaDuressSetPasscodeButton"_q, u"Atur kode sandi kunci"_q },
		{ u"LuminaDuressNotNowButton"_q, u"Nanti saja"_q },
		// login guard (D-32)
		{ u"LuminaSessionGuardHeader"_q, u"Penjaga login"_q },
		{ u"LuminaSessionGuard"_q, u"Peringatan login baru"_q },
		{ u"LuminaSessionGuardInfo"_q, u"Memeriksa perangkat tertaut saat aplikasi dibuka dan memperingatkan Anda tentang sesi apa pun yang belum Anda setujui. Memindai kode QR login berarti memberi orang lain sesi aktif yang bisa membaca seluruh obrolan Anda. Pemeriksaan dilakukan paling sering setiap 30 menit, memakai API resmi Telegram, dan datanya tidak pernah meninggalkan perangkat Anda."_q },
		{ u"LuminaSessionGuardCheckNow"_q, u"Periksa perangkat tertaut sekarang"_q },
		{ u"LuminaSessionGuardNoNew"_q, u"Tidak ada login baru. Semua perangkat tertaut sudah Anda setujui."_q },
		{ u"LuminaSessionGuardCheckFailed"_q, u"Tidak dapat memeriksa perangkat tertaut. Periksa koneksi Anda dan coba lagi."_q },
		{ u"LuminaSessionGuardChecking"_q, u"Memeriksa…"_q },
		{ u"LuminaSessionGuardBusy"_q, u"Pemeriksaan sedang berjalan; hasilnya akan muncul sebentar lagi."_q },
		{ u"LuminaSessionAlertTitle"_q, u"Login baru terdeteksi"_q },
		{ u"LuminaSessionAlertIntro"_q, u"Sebuah perangkat yang belum Anda setujui masuk ke akun Anda. Jika itu bukan Anda, perangkat itu bisa membaca semua obrolan Anda sekarang."_q },
		{ u"LuminaSessionAlertDevice"_q, u"Perangkat"_q },
		{ u"LuminaSessionAlertApp"_q, u"Aplikasi"_q },
		{ u"LuminaSessionAlertIp"_q, u"Alamat IP"_q },
		{ u"LuminaSessionAlertLocation"_q, u"Lokasi"_q },
		{ u"LuminaSessionAlertTime"_q, u"Waktu masuk"_q },
		{ u"LuminaSessionAlertNotMe"_q, u"Bukan saya — akhiri sekarang"_q },
		{ u"LuminaSessionAlertItsMe"_q, u"Itu saya"_q },
		{ u"LuminaSessionTerminated"_q, u"Sesi diakhiri"_q },
		{ u"LuminaSessionTerminateFailed"_q, u"Tidak dapat mengakhiri sesi itu. Buka Pengaturan → Perangkat dan hapus dari sana."_q },
		{ u"LuminaSession2FAMessage"_q, u"Perangkat itu telah dikeluarkan. Aktifkan Verifikasi Dua Langkah agar tidak ada yang bisa masuk hanya dengan kode."_q },
		{ u"LuminaSession2FAButton"_q, u"Atur sekarang"_q },
		{ u"LuminaSessionLater"_q, u"Nanti"_q },
		{ u"LuminaSessionQrConfirmTitle"_q, u"Izinkan perangkat baru?"_q },
		{ u"LuminaSessionQrConfirmMessage"_q, u"Anda akan mengizinkan perangkat baru masuk ke akun Anda. Kecuali Anda sendiri yang duduk di depan komputer itu, siapa pun yang mengendalikannya bisa membaca semua pesan Anda. Jangan pernah memindai kode QR login yang dikirimkan orang lain."_q },
		{ u"LuminaSessionQrConfirmContinue"_q, u"Saya ada di perangkat itu — lanjutkan"_q },

		// Stories, fully off.
		{ u"LuminaStoriesHeader"_q, u"Cerita"_q },
		{ u"LuminaStoriesFullyOff"_q, u"Matikan cerita sepenuhnya"_q },
		{ u"LuminaStoriesFullyOffInfo"_q, u"Menghapus cerita dari seluruh "
			u"aplikasi: baris di atas daftar obrolan dan baris di Arsip, cincin "
			u"berwarna pada semua foto profil, blok cerita dan tab Cerita di "
			u"halaman profil, serta notifikasi cerita. Tidak ada yang diubah di "
			u"server Telegram — cerita Anda dan cerita orang lain tetap ada, "
			u"hanya saja tidak lagi ditampilkan di sini."_q },
		{ u"LuminaStoriesHidePostEntry"_q, u"Sembunyikan juga tombol posting"_q },
		{ u"LuminaStoriesHidePostEntryInfo"_q, u"Menyembunyikan tombol kamera "
			u"untuk memposting cerita Anda sendiri, di daftar obrolan dan di "
			u"halaman profil."_q },

		// Voice to text (F-32), keys shared with Android's
		// LuminaLocale / LuminaVoiceToTextActivity.
		{ u"LuminaVoiceToTextTitle"_q, u"Suara ke Teks"_q },
		{ u"LuminaSttEnable"_q, u"Aktifkan suara ke teks"_q },
		{ u"LuminaSttEngine"_q, u"Mesin"_q },
		{ u"LuminaSttEngineWhisper"_q, u"OpenAI Whisper (kunci sendiri)"_q },
		{ u"LuminaSttEngineGoogle"_q, u"Google (kunci sendiri)"_q },
		{ u"LuminaSttEngineApple"_q, u"Apple (di perangkat, gratis)"_q },
		{ u"LuminaSttEngineWhisperCpp"_q, u"Whisper (offline, di perangkat)"_q },
		{ u"LuminaSttOfflineModel"_q, u"Model offline"_q },
		{ u"LuminaSttModelAbsent"_q, u"Belum diunduh"_q },
		{ u"LuminaSttModelDownloading"_q, u"Mengunduh {1}%"_q },
		{ u"LuminaSttModelReady"_q, u"Siap"_q },
		{ u"LuminaSttModelDelete"_q, u"Hapus"_q },
		{ u"LuminaSttModelDeleteConfirm"_q, u"Hapus model offline yang sudah "
			u"diunduh? Anda bisa mengunduhnya lagi nanti."_q },
		{ u"LuminaSttModelDownloadingStart"_q, u"Mengunduh model offline…"_q },
		{ u"LuminaSttOfflineInfo"_q, u"Transkripsi offline berjalan sepenuhnya "
			u"di perangkat ini. Saat pertama kali dipakai, model bahasa diunduh "
			u"satu kali (sekitar 57 MB); setelah itu tidak ada audio yang "
			u"keluar dari komputer Anda."_q },
		{ u"LuminaSttKey"_q, u"Kunci API"_q },
		{ u"LuminaSttBaseUrl"_q, u"URL dasar"_q },
		{ u"LuminaSttModel"_q, u"Model"_q },
		{ u"LuminaSttProbeModels"_q, u"Deteksi model"_q },
		{ u"LuminaSttProbeNoKey"_q, u"Atur kunci API terlebih dahulu, lalu "
			u"deteksi model."_q },
		{ u"LuminaSttProbeFailed"_q, u"Tidak dapat mengambil daftar model. "
			u"Periksa URL dasar dan kunci API, lalu coba lagi."_q },
		{ u"LuminaSttProbeEmpty"_q, u"Endpoint tidak mengembalikan model apa "
			u"pun."_q },
		{ u"LuminaSttNotReady"_q, u"Suara ke teks aktif, tetapi mesin yang dipilih di bawah belum punya kunci API, jadi tidak bisa berjalan. Simpan kunci di bagian Mesin, atau matikan opsi ini."_q },
		{ u"LuminaSttSetupTitle"_q, u"Selesaikan penyiapan"_q },
		{ u"LuminaSttSetupInfo"_q, u"Suara ke teks aktif, tetapi mesin yang "
			u"dipilih di bawah belum siap: mesin cloud memerlukan kunci API, "
			u"dan mesin offline perlu mengunduh modelnya sekali («Model "
			u"offline», di bawah). Klik pertama pada «Transkripsikan» juga akan "
			u"menawarkan unduhan itu."_q },
		{ u"LuminaSttInfoDesktop"_q, u"Mesin bawaan mentranskripsi di perangkat ini: Whisper offline di Windows dan Linux (setelah model diunduh sekali), dan pengenalan suara Apple di macOS, yang tetap di Mac selama sistem mendukung pengenalan di perangkat. Pesan suara hanya diunggah jika Anda memilih mesin cloud di bawah (OpenAI Whisper atau Google), ke layanan itu, dengan kunci API dan kuota Anda sendiri; LuminaGram tidak pernah menyediakan kunci."_q },
		{ u"LuminaSttVoskUnsupported"_q, u"Mesin luring (Vosk) belum didukung di desktop: ia perlu "
			u"pustaka native dan model suara yang dipaketkan terpisah "
			u"untuk Windows, macOS, dan Linux. Sampai saat itu, "
			u"transkripsi di desktop hanya lewat awan."_q },
		{ u"LuminaExplainMenuItem"_q, u"Jelaskan"_q },
		{ u"LuminaExplainTitle"_q, u"Jelaskan pesan ini"_q },
		{ u"LuminaExplainWorking"_q, u"Menjelaskan…"_q },
		{ u"LuminaExplainError"_q, u"Tidak dapat menjelaskan pesan ini. Periksa "
			u"kunci LLM dan koneksi Anda, lalu coba lagi."_q },
		{ u"LuminaExplainNoKey"_q, u"Kunci API LLM belum diatur. Tambahkan di "
			u"Pengaturan, LuminaGram, Terjemahan, lalu coba lagi."_q },
		{ u"LuminaExplainEnable"_q, u"Item menu «Jelaskan pesan ini»"_q },
		{ u"LuminaSttUiMenuItem"_q, u"Transkripsikan"_q },
		{ u"LuminaSttUiModelMissing"_q, u"Model suara offline belum diunduh. Unduh di Pengaturan, LuminaGram, Suara ke Teks."_q },
		{ u"LuminaSttModelNeededTitle"_q, u"Model suara offline"_q },
		{ u"LuminaSttModelNeededText"_q, u"Model suara offline perlu diunduh terlebih dahulu (sekitar 57 MB). Pesan suara akan ditranskripsi otomatis begitu unduhan selesai."_q },
		{ u"LuminaSttModelDownloadAction"_q, u"Unduh"_q },
		{ u"LuminaSttModelDownloadingProgress"_q, u"Mengunduh model suara offline… {1}%"_q },
		{ u"LuminaSttModelCancelDownload"_q, u"Batalkan unduhan"_q },
		{ u"LuminaSttModelCancelConfirm"_q, u"Hentikan unduhan model suara offline?"_q },
		{ u"LuminaSttModelRetry"_q, u"Coba lagi"_q },
		{ u"LuminaSttModelFailed"_q, u"Unduhan gagal"_q },
		{ u"LuminaSttModelFailedNetwork"_q, u"Tidak dapat mengunduh model suara offline. Periksa koneksi Anda lalu coba lagi."_q },
		{ u"LuminaSttModelFailedTimeout"_q, u"Unduhan model suara offline berhenti merespons dan dibatalkan. Periksa koneksi Anda lalu coba lagi."_q },
		{ u"LuminaSttModelFailedStorage"_q, u"Model suara offline tidak dapat disimpan. Pastikan ruang disk cukup lalu coba lagi."_q },
		{ u"LuminaSttModelFailedCorrupt"_q, u"Model suara offline yang diunduh rusak dan telah dihapus. Silakan coba lagi."_q },
		{ u"LuminaSttUiPickTitle"_q, u"Suara ke teks"_q },
		{ u"LuminaSttUiFetching"_q, u"Mengunduh pesan suara…"_q },
		{ u"LuminaSttUiTranscribing"_q, u"Mentranskripsi…"_q },
		{ u"LuminaSttUiTranslation"_q, u"Terjemahan"_q },
		{ u"LuminaSttUiError"_q, u"Transkripsi gagal"_q },
		{ u"LuminaSttUiNoText"_q, u"Tidak ada ucapan terdeteksi"_q },
		{ u"LuminaSttUiNoKey"_q, u"Kunci API belum diatur. Tambahkan di Pengaturan, "
			u"LuminaGram, Suara ke Teks."_q },
		{ u"LuminaSttUiTooLarge"_q, u"Pesan suara ini terlalu besar untuk mesin yang dipilih."_q },
		{ u"LuminaSttUiRoundUnsupported"_q, u"Google Speech tidak dapat membaca pesan video. Pilih "
			u"Whisper untuk video bundar."_q },
		{ u"LuminaSttAutoTranslate"_q, u"Terjemahkan setelah transkripsi"_q },
		{ u"LuminaSttAutoTranslateInfo"_q, u"Bila pesan suara ditranskripsikan ke bahasa yang tidak "
			u"Anda baca, LuminaGram langsung menerjemahkannya dan "
			u"menampilkan transkripnya lebih dulu, lalu terjemahannya. "
			u"Jika transkrip sudah dalam bahasa bacaan Anda, tidak ada "
			u"yang diterjemahkan dan kuota tidak terpakai, dan bila "
			u"terjemahan gagal transkrip tetap tampil."_q },
		// LuminaGram: crypto-paste guard, scam-keyword hint,
		// voice-send confirm, and About-box wording.
		{ u"LuminaClipCryptoTitle"_q, u"Periksa alamat kripto ini"_q },
		{ u"LuminaClipCryptoBody"_q, u"Ini tampak seperti alamat dompet kripto. Malware dapat diam-diam mengganti alamat yang disalin dengan milik penipu, jadi periksa karakter demi karakter dengan alamat yang ingin Anda tempel."_q },
		{ u"LuminaClipCryptoPaste"_q, u"Tetap tempel"_q },
		{ u"LuminaScamWatchHint"_q, u"⚠ Pesan ini menyebut uang atau verifikasi dan berasal dari seseorang yang tidak ada di kontak Anda — waspadai penipuan."_q },
		{ u"LuminaVoiceConfirmSendVideoDiscard"_q, u"Kirim pesan video ini? Membatalkan akan membuang rekaman."_q },
		{ u"LuminaVoiceConfirmSendVoiceDiscard"_q, u"Kirim pesan suara ini? Membatalkan akan membuang rekaman."_q },
		{ u"LuminaVoiceConfirmSendVideo"_q, u"Kirim pesan video ini?"_q },
		{ u"LuminaVoiceConfirmSendVoice"_q, u"Kirim pesan suara ini?"_q },
		{ u"LuminaVoiceConfirmBoxTitle"_q, u"Kirim pesan ini?"_q },
		{ u"LuminaBrandAboutIntro"_q, u"Terjemahan, privasi, dan keamanan dalam satu aplikasi.\nDidukung Telegram API, bagian dari ekosistem Telegram."_q },
		{ u"LuminaBrandAboutSummaryPre"_q, u"LuminaGram adalah aplikasi perpesanan gratis yang dibangun di atas "_q },
		{ u"LuminaBrandAboutSummaryPost"_q, u", bagian dari ekosistem Telegram."_q },
		{ u"LuminaBubbleGatesTitle"_q, u"Gelembung pesan"_q },
		{ u"LuminaHideReactions"_q, u"Sembunyikan reaksi"_q },
		{ u"LuminaHideReactionsInfo"_q, u"Sembunyikan reaksi yang tampil di "
			u"bawah pesan. Ruang yang dipakainya juga dihapus, jadi tidak ada "
			u"celah kosong yang tersisa."_q },
		{ u"LuminaWideChannelPosts"_q, u"Postingan kanal lebar"_q },
		{ u"LuminaWideChannelPostsInfo"_q, u"Tampilkan postingan kanal dalam "
			u"gelembung lebih lebar yang memakai sebagian besar lebar yang "
			u"tersedia, seperti tata letak baca. Hanya memengaruhi postingan "
			u"teks; media tetap dengan ukurannya sendiri."_q },
		{ u"LuminaStickerTimestamp"_q, u"Tampilkan waktu pada stiker"_q },
		{ u"LuminaStickerTimestampInfo"_q, u"Tampilkan waktu pesan pada stiker, "
			u"stiker animasi, dan pesan video bundar, yang biasanya hanya "
			u"menampilkannya saat kursor diarahkan ke atasnya."_q },
		{ u"LuminaInputRowTitle"_q, u"Baris input"_q },
		{ u"LuminaHideVoiceButton"_q, u"Sembunyikan tombol pesan suara"_q },
		{ u"LuminaHideSendAsButton"_q, u"Sembunyikan tombol «Kirim sebagai»"_q },
		{ u"LuminaInputRowInfo"_q, u"Sembunyikan tombol pesan suara/video yang "
			u"muncul saat kolom pesan kosong, dan tombol «Kirim sebagai» untuk "
			u"memilih akun atau kanal yang dipakai untuk memposting pesan. "
			u"Nonaktif secara bawaan; kontrol input lainnya tidak berubah."_q },
		{ u"LuminaFormattingBar"_q, u"Bilah alat format"_q },
		{ u"LuminaFormattingBarInfo"_q, u"Saat Anda memilih teks di kolom pesan, bilah alat kecil muncul di atas "
			u"area ketik dengan Tebal, Miring, Garis bawah, Coret, Monospace, "
			u"Spoiler, Kutipan, Tautan, dan Hapus format - tindakan yang sama "
			u"dengan menu «Format» klik kanan dan pintasan keyboard. Nonaktif "
			u"secara bawaan."_q },
		// LuminaGram Batch 4 (#14 double-tap edit, #16 call confirm, #17 menu, #22 keyword filter).
		{ u"LuminaDoubleTapEditTitle"_q, u"Pengeditan"_q },
		{ u"LuminaDoubleTapEditRow"_q, u"Ketuk dua kali pesan Anda untuk mengedit"_q },
		{ u"LuminaDoubleTapEditInfo"_q, u"Mengeklik dua kali salah satu pesan Anda sendiri akan membukanya untuk diedit, alih-alih tindakan klik ganda bawaan. Nonaktif secara bawaan."_q },
		{ u"LuminaCallConfirmTitle"_q, u"Panggilan"_q },
		{ u"LuminaCallConfirmRow"_q, u"Konfirmasi sebelum memulai panggilan"_q },
		{ u"LuminaCallConfirmInfo"_q, u"Minta konfirmasi sebelum panggilan suara atau video dilakukan, agar ketukan yang tidak sengaja tidak memulai panggilan. Nonaktif secara bawaan."_q },
		{ u"LuminaCallConfirmBoxTitle"_q, u"Mulai panggilan"_q },
		{ u"LuminaCallConfirmText"_q, u"Panggil {1}?"_q },
		{ u"LuminaCallConfirmVideoText"_q, u"Mulai panggilan video dengan {1}?"_q },
		{ u"LuminaCallConfirmButton"_q, u"Panggil"_q },
		{ u"LuminaMenuCustomizeTitle"_q, u"Menu pesan"_q },
		{ u"LuminaMenuCustomizeInfo"_q, u"Sembunyikan tindakan yang jarang Anda gunakan dari menu pesan. Ini hanya mengubah menu di perangkat ini; tindakannya sendiri tetap berfungsi."_q },
		{ u"LuminaMenuHideReply"_q, u"Sembunyikan “Balas”"_q },
		{ u"LuminaMenuHideCopy"_q, u"Sembunyikan “Salin Teks”"_q },
		{ u"LuminaMenuHideForward"_q, u"Sembunyikan “Teruskan”"_q },
		{ u"LuminaMenuHidePin"_q, u"Sembunyikan “Sematkan”"_q },
		{ u"LuminaMenuHideReport"_q, u"Sembunyikan “Laporkan”"_q },
		{ u"LuminaMenuHideSelect"_q, u"Sembunyikan “Pilih”"_q },
		{ u"LuminaMessageFilterTitle"_q, u"Filter kata kunci"_q },
		{ u"LuminaMessageFilterInfo"_q, u"Pesan yang teksnya mengandung salah satu kata kunci Anda akan disembunyikan dari daftar pesan di perangkat ini. Tidak ada yang dihapus, diedit, atau dilaporkan. Biarkan daftar kosong untuk menampilkan semuanya."_q },
		{ u"LuminaMessageFilterNone"_q, u"Tidak ada"_q },
		{ u"LuminaMessageFilterAdd"_q, u"Tambah kata kunci"_q },
		{ u"LuminaMessageFilterEdit"_q, u"Edit kata kunci"_q },
		{ u"LuminaMessageFilterHint"_q, u"Kata kunci"_q },
		{ u"LuminaMessageFilterEmpty"_q, u"Belum ada kata kunci. Tambahkan satu, dan pesan apa pun yang mengandungnya akan disembunyikan dari daftar di perangkat ini."_q },
		{ u"LuminaMessageFilterListInfo"_q, u"Pesan yang mengandung salah satu kata kunci ini akan disembunyikan dari daftar pesan di perangkat ini."_q },
		{ u"LuminaMessageFilterFull"_q, u"Anda telah mencapai jumlah maksimum kata kunci."_q },
		{ u"LuminaNotifyControlSubtitle"_q, u"Notifikasi"_q },
		{ u"LuminaNotifyMutePinned"_q, u"Bisukan notifikasi pesan tersemat"_q },
		{ u"LuminaNotifyMutePinnedInfo"_q, u"Jangan tampilkan notifikasi saat seseorang menyematkan pesan. Pesan yang disematkan tidak terpengaruh."_q },
		{ u"LuminaNotifyMuteMentions"_q, u"Bisukan notifikasi sebutan dan balasan"_q },
		{ u"LuminaNotifyMuteMentionsInfo"_q, u"Jangan tampilkan notifikasi saat seseorang menyebut Anda dengan @ atau membalas pesan Anda. Tidak ada yang ditandai sudah dibaca, dan pesan tetap muncul seperti biasa."_q },
		{ u"LuminaPhotoQualityHeader"_q, u"Kualitas foto"_q },
		{ u"LuminaPhotoQualityChoice"_q, u"{1}%"_q },
		{ u"LuminaPhotoQualityChoiceDefault"_q, u"{1}% (bawaan)"_q },
		{ u"LuminaPhotoQualityInfo"_q, u"Kualitas JPEG yang dipakai saat foto yang kamu kirim harus dikompresi ulang. Nilai lebih tinggi menyimpan lebih banyak detail tetapi membuat unggahan lebih besar. Foto tetap dikirim melalui alur unggah normal Telegram pada resolusi biasa, dan foto yang akan dikirim Telegram tanpa perubahan tidak terpengaruh. 87% adalah kualitas standar."_q },

		// LuminaGram #21: transfer boost.
		{ u"LuminaTransferBoostTitle"_q, u"Transfer berkas besar"_q },
		{ u"LuminaTransferBoost"_q, u"Percepat transfer besar (eksperimental)"_q },
		{ u"LuminaTransferBoostInfo"_q, u"Eksperimental. Unggahan memakai bagian lebih besar 512 KB dan unduhan mengirim lebih banyak permintaan paralel, yang dapat mempercepat berkas besar pada koneksi cepat. Data yang dikirim dan diterima tidak berubah; hanya pembagian bagian dan konkurensi yang berubah. Nonaktif secara bawaan: aktifkan untuk menguji transfer besar, dan nonaktifkan jika Anda melihat masalah unggah atau unduh."_q },

		// LuminaGram: hide repeated ads (AdShield), settings and group menu.
		{ u"LuminaAdShieldTitle"_q, u"Sembunyikan iklan berulang"_q },
		{ u"LuminaAdShieldStateOn"_q, u"Aktif"_q },
		{ u"LuminaAdShieldStateOff"_q, u"Nonaktif"_q },
		{ u"LuminaAdShieldAbout"_q, u"Saat iklan yang sama dikirim berulang kali di grup, iklan itu dilipat menjadi satu baris, hanya di perangkat ini."_q },
		{ u"LuminaAdShieldIntroLocal"_q, u"Hanya disembunyikan di perangkat ini; perangkat Anda yang lain tidak disinkronkan"_q },
		{ u"LuminaAdShieldIntroNoDelete"_q, u"Tidak ada yang dihapus atau dilaporkan; anggota lain dan pengirim tidak melihat perubahan apa pun"_q },
		{ u"LuminaAdShieldIntroHashes"_q, u"Hanya hash dan nomor pesan yang disimpan, tidak pernah teks"_q },
		{ u"LuminaAdShieldIntroToggle"_q, u"Anda bisa mengetuk untuk menampilkannya, atau mematikan fitur ini, kapan saja"_q },
		{ u"LuminaAdShieldIntroScope"_q, u"Tidak berlaku untuk obrolan pribadi, kanal, dan obrolan rahasia"_q },
		{ u"LuminaAdShieldIntroEnable"_q, u"Aktifkan"_q },
		{ u"LuminaAdShieldSensitivity"_q, u"Sensitivitas"_q },
		{ u"LuminaAdShieldLoose"_q, u"Longgar"_q },
		{ u"LuminaAdShieldLooseInfo"_q, u"Konten yang sama dengan tautan muncul 4 kali atau lebih dalam 72 jam, atau dikirim ulang oleh 3 orang atau lebih"_q },
		{ u"LuminaAdShieldStandard"_q, u"Standar (bawaan)"_q },
		{ u"LuminaAdShieldStandardInfo"_q, u"Konten yang sama dengan tautan muncul untuk ke-3 kalinya dalam 7 hari, atau dikirim ulang oleh 2 orang atau lebih"_q },
		{ u"LuminaAdShieldAggressive"_q, u"Ketat"_q },
		{ u"LuminaAdShieldAggressiveInfo"_q, u"Konten dengan tautan dilipat sejak kemunculan ke-2; teks panjang tanpa tautan juga dilipat jika dikirim ulang oleh 3 orang atau lebih"_q },
		{ u"LuminaAdShieldExempt"_q, u"Pengecualian"_q },
		{ u"LuminaAdShieldExemptContacts"_q, u"Kontak"_q },
		{ u"LuminaAdShieldExemptBots"_q, u"Bot"_q },
		{ u"LuminaAdShieldExemptReplies"_q, u"Balasan dan sebutan untuk saya"_q },
		{ u"LuminaAdShieldExemptInfo"_q, u"Pesan Anda sendiri tidak pernah dilipat. Pesan admin dan kanal grup juga tidak dilipat, kecuali “Lipat juga admin dan kanal grup” diaktifkan di grup tersebut."_q },
		{ u"LuminaAdShieldTrial"_q, u"Mode uji coba"_q },
		{ u"LuminaAdShieldTrialInfo"_q, u"Hanya menandai pesan sebagai “Diduga iklan berulang” tanpa melipatnya"_q },
		{ u"LuminaAdShieldClear"_q, u"Hapus data lokal"_q },
		{ u"LuminaAdShieldClearConfirm"_q, u"Hapus data “Sembunyikan iklan berulang” dari semua akun di perangkat ini, termasuk pengaturan tiap grup dan tanda “Bukan iklan”?"_q },
		{ u"LuminaAdShieldClearButton"_q, u"Hapus"_q },
		{ u"LuminaAdShieldCleared"_q, u"Data lokal dihapus"_q },
		{ u"LuminaAdShieldFooter"_q, u"Semua dihitung hanya di perangkat ini. Mematikan fitur ini juga menghapus data lokal."_q },
		{ u"LuminaAdShieldChatFollow"_q, u"Ikuti bawaan (saat ini: {1})"_q },
		{ u"LuminaAdShieldChatOn"_q, u"Aktif di grup ini"_q },
		{ u"LuminaAdShieldChatOff"_q, u"Nonaktif di grup ini"_q },
		{ u"LuminaAdShieldChatFolded"_q, u"Dilipat dalam 7 hari terakhir: {1}"_q },
		{ u"LuminaAdShieldChatFoldPrivileged"_q, u"Lipat juga admin dan kanal grup"_q },
		{ u"LuminaAdShieldChatFoldPrivilegedInfo"_q, u"Pesan berulang yang dikirim sendiri oleh pemilik, admin, atau kanal grup juga dilipat; pengumuman yang dibagikan ulang oleh anggota tetap tidak dilipat."_q },
		{ u"LuminaAdShieldFoldMany"_q, u"{1} pesan berulang dilipat (diduga iklan) · Klik untuk menampilkan"_q },
		{ u"LuminaAdShieldFoldOne"_q, u"1 pesan berulang dilipat (diduga iklan, kemunculan ke-{1} dalam 7 hari) · Klik untuk menampilkan"_q },
		{ u"LuminaAdShieldFoldReply"_q, u"{1} balasan berulang untuk Anda dilipat (diduga iklan) · Klik untuk menampilkan"_q },
		{ u"LuminaAdShieldFoldReplyOne"_q, u"1 balasan berulang untuk Anda dilipat (diduga iklan) · Klik untuk menampilkan"_q },
		{ u"LuminaAdShieldExpanded"_q, u"Pesan berulang (diduga iklan)"_q },
		{ u"LuminaAdShieldCollapse"_q, u"Lipat"_q },
		{ u"LuminaAdShieldNotAd"_q, u"Bukan iklan"_q },
		{ u"LuminaAdShieldShow"_q, u"Tampilkan"_q },
		{ u"LuminaAdShieldTurnOffHere"_q, u"Nonaktifkan di grup ini"_q },
		{ u"LuminaAdShieldTrialMark"_q, u"Diduga iklan berulang"_q },
		{ u"LuminaAdShieldAllFolded"_q, u"Semua pesan baru kali ini adalah iklan berulang dan sudah dilipat"_q },
		{ u"LuminaAdShieldFoldAccessibleHint"_q, u"Menu konteks juga berisi “Bukan iklan” dan “Nonaktifkan di grup ini”."_q },
	};
}

[[maybe_unused]] const auto kRegistered = RegisterLocaleTable(
	"id",
	Build);

} // namespace
} // namespace Lumina
