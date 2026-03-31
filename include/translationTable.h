#ifndef TRANSLATION_TABLE_H
#define TRANSLATION_TABLE_H

#define LANG_EN 0
#define LANG_DE 1
#define LANG_ES 2
#define LANG_FR 3

typedef struct {
    int id;
    const char* word[4];
} translation_t;

const translation_t translations[] = {
    
{0, {"one","eins","uno","un"}},
{1, {"two","zwei","dos","deux"}},
{2, {"three","drei","tres","trois"}},
{3, {"four","vier","cuatro","quatre"}},
{4, {"five","fünf","cinco","cinq"}},
{5, {"six","sechs","seis","six"}},
{6, {"seven","sieben","siete","sept"}},
{7, {"eight","acht","ocho","huit"}},
{8, {"nine","neun","nueve","neuf"}},
{9, {"ten","zehn","diez","dix"}},

{100, {"hello","hallo","hola","bonjour"}},
{101, {"good morning","guten Morgen","buenos días","bonjour"}},
{102, {"good afternoon","guten Tag","buenas tardes","bon après-midi"}},
{103, {"good evening","guten Abend","buenas noches","bonsoir"}},
{104, {"goodbye","auf Wiedersehen","adiós","au revoir"}},
{105, {"see you later","bis später","hasta luego","à plus tard"}},
{106, {"have a nice day","schönen Tag noch","que tenga un buen día","bonne journée"}},
{107, {"welcome","willkommen","bienvenido","bienvenue"}},
{108, {"excuse me","entschuldigen Sie","disculpe","excusez-moi"}},
{109, {"sorry","es tut mir leid","lo siento","je suis désolé"}},

{110, {"please","bitte","por favor","s'il vous plaît"}},
{111, {"thank you","danke","gracias","merci"}},
{112, {"thank you very much","vielen Dank","muchas gracias","merci beaucoup"}},
{113, {"you are welcome","gern geschehen","de nada","de rien"}},
{114, {"please repeat","bitte wiederholen Sie","repita por favor","répétez s'il vous plaît"}},
{115, {"I don't know","ich weiß es nicht","no lo sé","je ne sais pas"}},

{200, {"how can I help you","wie kann ich Ihnen helfen","en qué puedo ayudarle","comment puis-je vous aider"}},
{201, {"one moment please","einen Moment bitte","un momento por favor","un moment s'il vous plaît"}},
{202, {"cash or card","bar oder Karte","efectivo o tarjeta","espèces ou carte"}},
{203, {"the total is","der Gesamtbetrag ist","el total es","le total est"}},
{204, {"receipt","Quittung","recibo","reçu"}},
{205, {"do you need a bag","brauchen Sie eine Tüte","necesita una bolsa","avez-vous besoin d'un sac"}},
{206, {"card machine","Kartenlesegerät","máquina de tarjeta","terminal de carte"}},
{207, {"price","Preis","precio","prix"}},
{208, {"open","geöffnet","abierto","ouvert"}},
{209, {"closed","geschlossen","cerrado","fermé"}},

{300, {"problem","Problem","problema","problème"}},
{301, {"machine broken","Maschine ist kaputt","la máquina está rota","la machine est cassée"}},
{302, {"machine not working","Maschine funktioniert nicht","la máquina no funciona","la machine ne fonctionne pas"}},
{303, {"spilled","verschüttet","derramado","renversé"}},
{304, {"cold","kalt","frío","froid"}},
{305, {"warm","warm","caliente","chaud"}},
{306, {"hot","heiß","caliente","chaud"}},
{307, {"freezing","eiskalt","helado","glacial"}},

{400, {"here","hier","aquí","ici"}},
{401, {"there","dort","allí","là"}},
{402, {"left","links","izquierda","gauche"}},
{403, {"right","rechts","derecha","droite"}},
{404, {"straight ahead","geradeaus","todo recto","tout droit"}},
{405, {"behind","hinter","detrás","derrière"}},
{406, {"in front","vorne","delante","devant"}},
{407, {"next to","neben","al lado de","à côté de"}}

};

const uint16_t TRANSLATION_COUNT =
    sizeof(translations) / sizeof(translations[0]);

#endif
// Continue adding as needed...
};

const int TRANSLATION_COUNT = sizeof(translations)/sizeof(translations[0]);

#endif