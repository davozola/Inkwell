#include "MysteryCore.h"

// The cases, in Spanish and in English. Prose is UTF-8 and stays inside Latin-1, which is what
// the reading serif carries; names, roles and titles go on buttons set in the
// display face, so they are ASCII capitals. host-tests/mystery holds every
// text to the length its screen can show.

namespace mystery {

namespace {

constexpr Case kCaseList[kCases] = {
    {
        "LA CATA FINAL",
        "Bodega Ferrer, en el Penedès. La cena de fin de vendimia acabó a las diez. A las once, el capataz encontró "
        "a Ramón Ferrer, el dueño, muerto en la sala de barricas: un golpe en la cabeza y la puerta cerrada con "
        "llave. Nadie ha salido de la finca. Cuatro personas tenían algo pendiente con él esta noche.",
        {
            {"ELVIRA FERRER",
             "HERMANA Y SOCIA",
             "Hermana de Ramón y dueña de media bodega. Lleva las cuentas. Seca, cansada, con las manos manchadas "
             "de harina.",
             "Paquita, la cocinera, jura que Elvira no salió de la cocina entre las diez y las once. Clara las vio "
             "a las dos por la ventana. Y Elvira no tiene llave de la sala.",
             {{"¿Dónde estuvo después de la cena?",
               "En la cocina, con Paquita, preparando las cocas de mañana. No salí hasta que oí los gritos de Tomás. "
               "Pregúntele a ella: no me quitó ojo, dice que amaso mal.",
               -1, -1},
              {"¿Se llevaba bien con su hermano?",
               "Regular. Yo quería vender: hay una oferta buena y estoy harta de deudas. Ramón decía que antes "
               "muerto. Ya ve qué frase. Pero una no mata a su hermano por una firma.",
               -1, 5},
              {"¿Quién entraba en la sala de barricas?",
               "Ramón, a todas horas. Bruno, para sus muestras. Yo no bajo nunca: la humedad me destroza la espalda. "
               "Ni llave tengo.",
               -1, -1}}},
            {"BRUNO SALA",
             "ENOLOGO",
             "Enólogo de la casa desde hace seis años. Sus vinos han ganado medallas. Habla despacio y no deja de "
             "limpiarse las gafas.",
             "",
             {{"¿Dónde estuvo después de la cena?",
               "En el laboratorio, de diez a once, con los análisis del mosto. Es la semana más importante del año. "
               "No vi a nadie y nadie me vio, supongo: estaba trabajando.",
               -1, -1},
              {"¿Qué pasa con el lote 14?",
               "¿Ha leído ese informe? Es un error del laboratorio de fuera, pasa a menudo. Ramón se alarmó por "
               "nada. Íbamos a hablarlo mañana, con calma. No esta noche. Mañana.",
               0, -1},
              {"A las diez y media su laboratorio estaba a oscuras.",
               "Estaría mirando por el microscopio; a veces apago para ver mejor. ¿Quién dice eso, la compradora? "
               "Esa mujer no distingue un laboratorio de un almacén.",
               2, -1}}},
            {"CLARA MIR",
             "COMPRADORA",
             "Compradora de una distribuidora de Barcelona. Ha venido a cerrar un contrato grande. Elegante, con "
             "prisa, el móvil siempre en la mano.",
             "El registro de su móvil muestra una llamada de cuarenta minutos desde el aparcamiento. No tiene llave "
             "de la sala, y con Ramón muerto pierde su contrato.",
             {{"¿Dónde estuvo después de la cena?",
               "En mi coche, en el aparcamiento, hablando con mi jefe. Cuarenta minutos de llamada; mire el "
               "registro si quiere. Volví al oír el alboroto.",
               -1, -1},
              {"¿Qué vio desde el aparcamiento?",
               "Poca cosa. La cocina encendida, con dos mujeres dentro. El patio lleno de gente cantando. Y el "
               "laboratorio a oscuras: me fijé a las diez y media, pensé que el enólogo ya se habría ido a dormir.",
               -1, 2},
              {"¿Qué negocio tenía con Ramón?",
               "Quería treinta mil botellas de su reserva. En la cena me dijo que quizá no podía venderme ni una, "
               "que antes tenía que «aclarar una cosa del vino». Estaba furioso, y no conmigo.",
               -1, -1}}},
            {"TOMAS ROIG",
             "CAPATAZ",
             "Capataz. Treinta vendimias en la casa. Fue quien encontró el cuerpo. Todavía le tiemblan las manos.",
             "Veinte vendimiadores cantaron con él en el patio hasta las once. Su llave abre la sala, pero él no se "
             "movió de allí.",
             {{"¿Dónde estuvo después de la cena?",
               "En el patio, con la cuadrilla. Veinte personas cantando y yo en medio con la guitarra. A las once "
               "bajé a buscar a Ramón para el brindis y me lo encontré así.",
               -1, -1},
              {"¿Quién podía entrar en la sala?",
               "La cerré yo a las diez, como siempre. Solo hay tres llaves: la de Ramón, que la llevaba encima; la "
               "mía, que no ha salido de mi bolsillo; y la de Bruno, para sus muestras. Estaba cerrada cuando bajé.",
               4, 1},
              {"¿Cómo estaba Ramón estos días?",
               "Raro. Bajaba solo a probar las barricas, una por una, y apuntaba cosas. Ayer me preguntó si en "
               "primavera había entrado algún camión cisterna de noche. Le dije que yo no había visto ninguno.",
               -1, -1}}},
        },
        {
            {"SALA DE BARRICAS",
             "Fresco y silencio. Ramón cayó junto a la barrica 14, que tiene el tapón quitado. En el suelo, una "
             "pipeta de cata rota y un charco de vino todavía húmedo. Sacaba una muestra cuando lo golpearon por "
             "detrás. No hay ventanas: solo la puerta.",
             4},
            {"DESPACHO",
             "Sobre la mesa, una carpeta abierta. Dentro, el informe de un laboratorio de Vilafranca: «El lote 14 "
             "no corresponde a la añada ni a la variedad declaradas». Al margen, con letra de Ramón: «Hablar con "
             "B. esta noche».",
             0},
            {"LABORATORIO",
             "Todo en orden, quizá demasiado. El cuaderno de análisis se detiene a las 21:40, antes de la cena. Las "
             "probetas de hoy están sin etiquetar. En el perchero, una bata con el puño húmedo; huele a vino tinto.",
             3},
        },
        {"Un informe dice que el lote 14 no es el vino que pone la etiqueta. Ramón iba a hablar con «B.» esta noche.",
         "Solo hay tres llaves de la sala: la de Ramón, la de Tomás y la de Bruno.",
         "A las diez y media el laboratorio estaba a oscuras.",
         "El cuaderno del laboratorio se detiene a las 21:40. Hay una bata con el puño mojado de vino.",
         "Ramón sacaba una muestra de la barrica 14 cuando lo golpearon por detrás.",
         "Elvira quería vender la bodega y Ramón se negaba."},
        6,
        1,
        0,
        1,
        2,
        "Bruno llevaba años rellenando la reserva con vino comprado a granel. Ramón lo descubrió con el informe y "
        "bajó a sacar una muestra de la barrica 14. Bruno, que decía estar en un laboratorio que estaba a oscuras, "
        "abrió con su llave, discutieron y lo golpeó. Al salir cerró la puerta, como siempre. La costumbre lo delató.",
    },
    {
        "MAREA BAJA",
        "Club Náutico de Cala Roja. Al amanecer, con la marea baja, un pescador ha visto un cuerpo junto al "
        "pantalán B: Octavio Rius, presidente del club, con un golpe en la nuca. Su velero, el Garbí, está amarrado "
        "a dos pasos. Hoy había asamblea de socios. Anoche, cuatro personas tuvieron algo que decirle.",
        {
            {"MARC SOLER",
             "PATRON DE REGATAS",
             "Patrón del Tramuntana y eterno segundo en las regatas del club. Moreno, impaciente, con la voz ronca "
             "de gritar a su tripulación.",
             "La puerta registró su salida a las 22:25 y Pau apuntó su moto. Octavio llamó a Nuria a las 22:40: "
             "seguía vivo. El dueño del bar confirma que Marc estuvo allí hasta el cierre.",
             {{"¿Dónde estuvo anoche?",
               "Fui al Garbí sobre las diez y diez a hablar con Octavio. Un cuarto de hora, no más. Luego cogí la "
               "moto y me fui al bar de la plaza; allí estuve hasta que cerraron.",
               -1, -1},
              {"¿De qué hablaron?",
               "De la regata del domingo. Me descalificó por una boya que no toqué. Le dije cuatro cosas y él me "
               "dijo otras cuatro. Cuando me fui estaba vivo y de mal humor, que era su estado natural.",
               -1, 3},
              {"¿Vio a alguien al salir?",
               "A Pau en la garita. Y un coche gris en el aparcamiento de la junta, que a esas horas suele estar "
               "vacío. No me fijé en más.",
               -1, -1}}},
            {"NURIA PONS",
             "DUENA DE LA NAUTICA",
             "Dueña de la náutica del puerto y amiga de Octavio de toda la vida. Fue vicepresidenta hasta que "
             "discutieron. Fuma en la puerta, mirando al mar.",
             "No tiene tarjeta del pantalán B desde que dimitió, y el registro no muestra ninguna otra entrada. Fue "
             "ella quien avisó de que las cuentas no cuadraban.",
             {{"¿Dónde estuvo anoche?",
               "En casa, encima de la tienda. Sola. Ya sé que como coartada no es gran cosa, pero es lo que hay.", -1,
               -1},
              {"¿Habló con Octavio?",
               "Me llamó él, a las once menos veinte. Estaba excitado. Me dijo: «Ya sé quién ha sido, Nuria. Mañana "
               "lo cuento en la asamblea». Le pregunté quién y me colgó. Así era él.",
               -1, 5},
              {"¿Por qué dejaron de hablarse?",
               "Porque hace un año le dije que las cuentas del club no cuadraban y me llamó exagerada. Dimití. "
               "Anoche fue la primera vez que me llamaba desde entonces. Sería su manera de darme la razón.",
               -1, -1}}},
            {"PAU FERRAN",
             "VIGILANTE DE NOCHE",
             "Marinero del club y vigilante de noche. Veintitrés años; todo el pueblo lo conoce. Apunta cada ronda "
             "en el libro de guardia con letra de colegio.",
             "Sus rondas están apuntadas hora a hora y coinciden con el registro de la puerta. No ganaba nada con "
             "la muerte de Octavio, que fue quien le dio el trabajo.",
             {{"¿Dónde estuvo anoche?",
               "En la garita y haciendo rondas, como cada noche. A las once pasé por el aparcamiento y a las doce "
               "por los pantalanes. No vi nada raro en el agua, pero la marea estaba alta.",
               -1, -1},
              {"¿Qué apuntó en el libro de guardia?",
               "Lo de siempre. A las diez y veinticinco, sale la moto del señor Soler. A las once, luz en la "
               "oficina y el coche gris de la señora Valls en su plaza. A las doce el coche seguía allí. Me "
               "extrañó, pero no es cosa mía.",
               -1, 2},
              {"¿Quién puede entrar en el pantalán B?",
               "Los socios con amarre allí, con su tarjeta. Y la junta. La puerta guarda la hora de cada tarjeta; "
               "el registro está en el armario de portería, si sabe usted leerlo.",
               -1, -1}}},
            {"IRENE VALLS",
             "TESORERA",
             "Tesorera del club desde hace ocho años. Gestora de profesión. Amable, ordenada, con una carpeta para "
             "cada cosa.",
             "",
             {{"¿Dónde estuvo anoche?",
               "Cerré la oficina a las nueve y me fui a Girona, a casa. Tenía que repasar las cuentas para la "
               "asamblea. No volví al club hasta que me han llamado esta mañana.",
               -1, -1},
              {"¿Qué es Valls Consulting?",
               "Mi gestoría. El club me encarga trabajos y me los paga, todo con factura. Octavio lo sabía de "
               "sobra. Si había marcado algo en rojo sería para preguntármelo, nada más.",
               0, -1},
              {"Su tarjeta abrió el pantalán a las 23:05.",
               "Eso es imposible. Bueno: la tarjeta de tesorería está siempre en el cajón de la oficina. Cualquiera "
               "pudo cogerla. Yo estaba a cuarenta kilómetros.",
               1, -1}}},
        },
        {
            {"CABINA DEL GARBI",
             "La cabina está revuelta. En la mesa de cartas, extractos del banco del club con una docena de pagos "
             "subrayados en rojo, todos a «Valls Consulting». Suman más de noventa mil euros. Encima, una nota: "
             "«Asamblea: enseñar esto».",
             0},
            {"PORTERIA",
             "El registro de la puerta del pantalán B. Después de las nueve solo hay tres tarjetas: la de Octavio a "
             "las 21:50; la de Marc Soler a las 22:10, con salida a las 22:25; y la tarjeta 007, «Tesorería», a "
             "las 23:05.",
             1},
            {"PANTALAN B",
             "Con la marea baja se ve el fondo. Entre las algas, bajo la popa del Garbí, brilla una manivela de "
             "winche. En cubierta falta una. Es pesada, cabe en una mano, y alguien la tiró al agua creyendo que "
             "no volvería a verse.",
             4},
        },
        {"Octavio había marcado noventa mil euros en pagos del club a «Valls Consulting» e iba a enseñarlo en la "
         "asamblea.",
         "La tarjeta de Tesorería abrió el pantalán B a las 23:05.",
         "A las once y a las doce, el coche de Irene Valls seguía en el club.",
         "Marc discutió con Octavio por la regata y se fue a las 22:25.",
         "El arma es una manivela de winche del Garbí, tirada al agua.",
         "A las 22:40 Octavio seguía vivo: llamó a Nuria y dijo que ya sabía quién había sido."},
        6,
        3,
        0,
        1,
        2,
        "Irene llevaba años cobrando del club trabajos que no existían. Octavio lo descubrió y pensaba contarlo en "
        "la asamblea. Ella no se fue a Girona: esperó en la oficina, entró en el pantalán con la tarjeta de "
        "tesorería a las 23:05 y lo golpeó con la manivela del propio Garbí. La tiró al agua con la marea alta. "
        "La marea baja la devolvió.",
    },
    {
        "NOTA FALSA",
        "Auditorio de Vic, ensayo general. Tras el descanso, Aurelio Mas, director de la orquesta de cámara, no "
        "volvió al podio. Lo encontraron en su camerino, desplomado sobre el tocador. Tomaba gotas para el corazón; "
        "alguien le ha dado muchas más de la cuenta. El descanso duró veinte minutos. Cuatro personas pudieron "
        "acercarse a él.",
        {
            {"HUGO MARIN",
             "GERENTE",
             "Gerente de la orquesta. Lleva los contratos, los viajes y los disgustos. Traje arrugado, tres "
             "teléfonos.",
             "El encargado del auditorio confirma que discutió con Hugo en taquilla los veinte minutos. Y el termo "
             "que preparó a las seis estaba bien: Aurelio bebió de él toda la primera parte.",
             {{"¿Dónde estuvo en el descanso?",
               "En taquilla, discutiendo con el encargado del auditorio por la factura de la sala. Veinte minutos "
               "enteros. Él se lo confirmará, por desgracia para los dos.",
               -1, -1},
              {"¿Quién preparó el termo?",
               "Yo, a las seis, en la cafetería: té con limón, como cada ensayo. Aurelio bebió toda la primera "
               "parte y dirigió como un toro. Lo que fuera, se lo echaron después. El termo se quedó en el "
               "camerino durante el descanso.",
               -1, 4},
              {"¿Tenía enemigos?",
               "Tenía treinta músicos. Pero en serio: esta semana estaba cambiando cosas. Me pidió un contrato de "
               "concertino nuevo, para un chico de Viena. Me hizo jurar que no diría nada hasta después del "
               "concierto.",
               -1, -1}}},
            {"LIDIA SANZ",
             "PIANISTA INVITADA",
             "Pianista invitada; toca el concierto de mañana. Joven, brillante, con fama de discutir todos los "
             "tempi.",
             "Simón no se apartó del piano y jura que Lidia no se levantó de la banqueta. En la grabación se la oye "
             "probar notas durante todo el descanso.",
             {{"¿Dónde estuvo en el descanso?",
               "Al piano, en el escenario. No me levanté: el afinador estaba retocando los agudos y yo le iba "
               "diciendo. Pregúntele a él.",
               -1, -1},
              {"¿Discutió con Aurelio?",
               "Claro. Quería el adagio lentísimo, como un funeral. Mire por dónde. Le dije que así no lo tocaba y "
               "me contestó que buscaría a otra. Pero una no envenena a un director por un tempo. Se le sufre, y ya.",
               -1, -1},
              {"¿Qué oyó desde el piano?",
               "Los violines charlando. Alguien que salió por el lado de los camerinos. Y luego algo raro al "
               "afinar, no sabría decirle qué. Aquí lo graban todo: escúchelo usted.",
               -1, -1}}},
            {"BERTA COLL",
             "CONCERTINO",
             "Concertino. Veinte años en el primer atril, los mismos que Aurelio en el podio. Recta como su arco. "
             "No ha soltado el violín.",
             "",
             {{"¿Dónde estuvo en el descanso?",
               "En el escenario, con mi sección. Repasamos un pasaje del segundo movimiento y afinamos. Di el la, "
               "como siempre. Cualquiera de los violines se lo dirá, si es que se fijan en algo que no sean ellos.",
               -1, -1},
              {"¿Sabía que iban a sustituirla?",
               "¿Sustituirme? Veinte años. Veinte. Le he salvado más entradas de las que él ha dado bien. No, no "
               "sabía nada. Y de saberlo se lo habría dicho a la cara, que es como digo yo las cosas.",
               0, -1},
              {"En la grabación, el la lo da el oboe.",
               "Pues lo daría el oboe. Saldría un momento al baño, no llevo la cuenta. ¿Ahora es delito ir al "
               "baño? Me está usted ofendiendo, y a la memoria de Aurelio también.",
               2, -1}}},
            {"SIMON PRAT",
             "AFINADOR",
             "Afinador de pianos del auditorio. Sesenta años, oído absoluto y pocas palabras. Lo ve todo desde "
             "detrás del piano.",
             "Lidia estuvo a su lado todo el descanso, y en la grabación se oye su llave de afinar sin pausa. No se "
             "movió del piano.",
             {{"¿Dónde estuvo en el descanso?",
               "Con el piano, en el escenario, junto a la puerta del pasillo de camerinos. La señorita Sanz no se "
               "movió de la banqueta. Yo tampoco.",
               -1, -1},
              {"¿Quién pasó hacia los camerinos?",
               "Una sola persona en todo el descanso. Pasó a mi espalda, deprisa. No le vi la cara: tenía la cabeza "
               "dentro del piano. Vi el estuche. De violín, forrado de azul. Volvió a los cinco minutos.",
               3, 1},
              {"¿Cómo era Aurelio?",
               "Afinado. Y cruel con quien no lo estaba. Hoy paró tres veces a los primeros violines. A la tercera "
               "dijo: «Señora Coll, esto ya no es lo que era». Lo oyó toda la orquesta.",
               -1, -1}}},
        },
        {
            {"CAMERINO",
             "El termo está sobre el tocador, casi vacío; el té huele amargo. El frasco de las gotas no está en el "
             "neceser. Aparece en la papelera del pasillo, vacío y sin huellas. Al camerino solo se llega por ese "
             "pasillo, que sale del escenario.",
             3},
            {"PODIO",
             "La partitura sigue abierta en el atril. Entre dos páginas, una carta aún sin firmar: «Estimada Berta: "
             "tras veinte años, la orquesta necesita un nuevo concertino. Este será tu último concierto». La "
             "esquina está doblada: alguien la ha leído ya.",
             0},
            {"CABINA DE GRABACION",
             "Los ensayos se graban enteros. En el descanso se oye charla, sillas, el piano nota a nota. Luego, un "
             "la largo para afinar: es un oboe. El primer atril de los violines no suena en doce minutos.",
             2},
        },
        {"Aurelio iba a despedir a Berta tras veinte años. La carta estaba en su partitura y alguien la había leído.",
         "Una sola persona fue hacia los camerinos en el descanso, con un estuche de violín forrado de azul.",
         "En la grabación del descanso el la lo da el oboe. El primer atril calla doce minutos.",
         "Las gotas se echaron en el termo. El frasco apareció vacío en el pasillo de camerinos.",
         "El termo estaba bien en la primera parte: fue durante el descanso.", ""},
        5,
        2,
        0,
        1,
        2,
        "Berta vio la carta al dejar sus arcos en el podio. Veinte años, y un papel sin firmar. En el descanso "
        "cruzó el pasillo con su estuche azul, vació el frasco en el termo y volvió al atril. Dijo que había dado "
        "el la, pero la grabación no miente: lo dio el oboe. Aurelio bebió su té antes de salir. No llegó al "
        "segundo movimiento.",
    },
    {
        "EL PORTULANO",
        "Archivo de Santa Clara, en Tortosa. A las siete, al acabar su conferencia, la conservadora Irene Castell "
        "abre la vitrina de la sala noble: el portulano de 1439, la pieza mayor de la casa, es ahora una copia. A "
        "las cinco aún estaba allí el auténtico. Mañana viene la prensa. Cuatro personas pasaron hoy junto a la "
        "vitrina.",
        {
            {"IRENE CASTELL",
             "CONSERVADORA",
             "Conservadora del archivo. Encontró el portulano hace cuatro años en un legajo mal catalogado y habla "
             "de él como de un hijo. Pálida y furiosa.",
             "Dio su conferencia de seis a siete en el claustro, delante de sesenta personas, sin moverse del "
             "atril. Si el portulano no aparece, pierde el cargo y el hallazgo de su vida.",
             {{"¿Cuándo vio el portulano por última vez?",
               "A las cinco. Hugo le quitó una mancha de humedad en la mesa de la sala, lo miramos juntos con la "
               "lupa y lo devolví yo a la vitrina. De seis a siete estuve en el claustro, hablando de él.",
               -1, -1},
              {"¿Quién ha tocado hoy la pieza?",
               "Tres personas. Yo. Hugo, que la limpió. Y Marta, la jefa de sala, que cerró la sala noble con llave "
               "cuando bajé al claustro. Nadie más se acerca: lo tengo prohibido.",
               -1, 5},
              {"¿Qué le pasa con Sergi Oms?",
               "Que cree que el hallazgo era suyo, porque el legajo estaba en su sección. Ayer dijo delante de "
               "todos que cualquiera encuentra lo que otro ha ordenado. Pero estuvo en primera fila toda la tarde.",
               -1, 4}}},
            {"HUGO BALLESTER",
             "RESTAURADOR",
             "Restaurador de papel y pergamino, con taller en el barrio viejo. Trabaja para medio obispado. Manos "
             "finas, voz baja, una sonrisa que llega tarde.",
             "",
             {{"¿Qué hizo usted esta tarde?",
               "Vine a las cinco, limpié la mancha, cobré y me fui. A las cinco y media ya estaba en la calle. Tengo "
               "el taller lleno de trabajo, no me quedo a escuchar conferencias.",
               -1, -1},
              {"¿Usa usted un tubo doble de planos?",
               "Como cualquier restaurador. Llevo pergaminos de un lado a otro todos los días. Hoy traía un "
               "facsímil para enseñárselo a un historiador de la casa. ¿A cuál? No recuerdo el nombre.",
               3, -1},
              {"Su taller tiene un aviso de embargo.",
               "Una mala racha, la tiene todo el mundo. ¿Y por eso voy a robar una carta que no se puede vender? "
               "Aunque... siempre hay quien compra sin preguntar. Eso lo sabe cualquiera del oficio.",
               1, -1}}},
            {"MARTA LLOP",
             "JEFA DE SALA",
             "Jefa de sala del archivo. Lleva las llaves, los horarios y la hoja de firmas de la entrada. No se le "
             "escapa un minuto.",
             "Cerró la sala noble a las seis y pasó la hora en la mesa de entrada del claustro, repartiendo "
             "auriculares de traducción. Dos bedeles estuvieron con ella.",
             {{"¿Quién tiene llave de la sala noble?",
               "Yo, y hay una copia en conserjería. La cerré a las seis en punto, cuando Irene bajó. Pero antes "
               "estuvo abierta una hora larga, con gente entrando y saliendo.",
               -1, -1},
              {"¿A qué hora salió Hugo del edificio?",
               "Aquí lo tengo: firmó la salida a las 18:25. No a las cinco y media. Y salió por la puerta del "
               "huerto, que no es por donde entró. Me extrañó, pero iba cargado.",
               3, 2},
              {"¿Notó algo raro en la sala?",
               "Al cerrar, la vitrina tenía el paño de terciopelo mal puesto, con una esquina por fuera. Pensé que "
               "lo habría dejado así el restaurador. No la abrí: no es mi trabajo.",
               -1, -1}}},
            {"SERGI OMS",
             "HISTORIADOR",
             "Historiador del archivo, veinte años en la sección de mapas. El legajo del portulano era de los "
             "suyos. Tamborilea con los dedos sobre la rodilla.",
             "Escuchó la conferencia entera en primera fila, a la vista de la conferenciante y de toda la sala. En "
             "el turno de preguntas hizo dos, y no precisamente amables.",
             {{"¿Dónde estuvo de seis a siete?",
               "En primera fila, tomando notas de todo lo que Irene contó mal. Pregunte a cualquiera. Hasta levanté "
               "la mano dos veces.",
               -1, -1},
              {"¿Envidia usted ese portulano?",
               "Envidio el hallazgo, no el pergamino. Un portulano robado no se puede enseñar: lo conoce todo el "
               "mundo. Para un historiador no vale nada. Para otra clase de gente, sí.",
               -1, -1},
              {"¿Le enseñó Hugo algún facsímil hoy?",
               "¿A mí? No. Ni a mí ni a nadie de la sección, que yo sepa. Lo vi cruzar el pasillo a las seis y "
               "cuarto, con prisa y un tubo grande al hombro. Ni saludó.",
               3, -1}}},
        },
        {
            {"SALA NOBLE",
             "La vitrina, abierta. Dentro, un facsímil: pergamino nuevo, envejecido a mano con un tinte pardo para "
             "imitar el original. De lejos engaña; con lupa, la tinta no ha cuarteado. La cerradura de la sala no "
             "está forzada.",
             0},
            {"PUERTA DEL HUERTO",
             "La cámara del huerto grabó a las 18:20 a un hombre de espaldas saliendo con un tubo doble de planos, "
             "de los que llevan dos rollos. La puerta se abre desde dentro sin llave.",
             3},
            {"TALLER DE HUGO",
             "Pergaminos tensados y olor a cola. En el banco, un frasco de tinte pardo recién usado. En el cajón, "
             "un aviso de embargo por dos meses de alquiler y un número de teléfono de Ginebra apuntado.",
             1},
        },
        {"Lo que hay en la vitrina es un facsímil envejecido a mano: trabajo de un profesional.",
         "El taller de Hugo tiene un aviso de embargo, y un frasco de tinte pardo recién usado.",
         "Hugo dijo que se fue a las cinco y media, pero firmó la salida a las 18:25, por el huerto.",
         "A las 18:20 un hombre salió por el huerto con un tubo doble de planos.",
         "Sergi cree que el hallazgo del portulano era suyo.",
         "Solo tres personas tocaron hoy el portulano: Irene, Hugo y Marta."},
        6,
        1,
        1,
        3,
        2,
        "Hugo trajo en su tubo doble un facsímil que él mismo había envejecido. Mientras limpiaba el portulano hizo "
        "el cambio y esperó en el edificio a que empezara la conferencia. A las 18:20 salió por el huerto con el "
        "auténtico, camino de un comprador de Ginebra que pagaría el embargo. La hoja de firmas dice a qué hora.",
    },
    {
        "VENTISCA",
        "Refugio de Colomers, Pirineo. Dos días de ventisca: nadie ha subido ni bajado. Al amanecer, la guarda ha "
        "encontrado a Gaspar Novell, guía veterano, muerto en el cobertizo de la leña, con un golpe en la sien. La "
        "nieve de la puerta de atrás está pisada. Quedan cuatro personas en el refugio.",
        {
            {"BERTA ARNAU",
             "GUARDA DEL REFUGIO",
             "Guarda del refugio desde hace doce inviernos. Duerme junto a la cocina, con un oído en la estufa. "
             "Pocas palabras, todas exactas.",
             "Su cuarto da al comedor, y Mireia, que no podía dormir, estuvo allí leyendo de cuatro a seis: Berta no "
             "pasó. Fue ella quien dio la alarma por radio.",
             {{"¿Qué oyó esta noche?",
               "El viento, sobre todo. Pero a las cinco y diez sonó el cerrojo de la puerta de atrás: chirría. Una "
               "vez, y al rato otra. Pensé que alguien iba a por leña y me volví a dormir.",
               -1, 0},
              {"¿Cómo se llevaba Gaspar con los demás?",
               "Con Oriol, mal desde el martes; cenaban sin mirarse. Con la doctora discutió por dinero de un viaje "
               "que se canceló. Y al señor Codina lo trataba con mucho cuidado, como quien debe algo.",
               -1, 5},
              {"¿De quién es el frontal del cobertizo?",
               "Del refugio no es: los nuestros son rojos. Ese es de los buenos, de guía. Oriol llevaba uno igual "
               "anoche en la cena, colgado del cuello.",
               3, -1}}},
            {"JULIAN CODINA",
             "CLIENTE",
             "Cliente de Gaspar: quería subir al Montardo. Ingeniero jubilado, de Lleida. Educado, despacio, con una "
             "tristeza vieja en la cara.",
             "Tiene una rodilla operada y no baja la escalera sin ayuda: Mireia tuvo que acompañarlo al comedor a "
             "las seis. Su saco estaba caliente cuando ella lo despertó.",
             {{"¿Qué hizo usted esta noche?",
               "Dormir mal, como siempre en un refugio. Me acosté a las diez. No me moví de la litera hasta que la "
               "doctora vino a buscarme a las seis, con la noticia.",
               -1, -1},
              {"¿Vio a alguien levantarse a las cinco?",
               "Ver, no. Pero me desperté con el cerrojo y miré el reloj: las cinco y diez. La litera de enfrente, "
               "la de Oriol, estaba vacía. Toqué el saco al ir a por agua: frío.",
               0, 2},
              {"Su hermano murió en una expedición de Gaspar.",
               "Hace nueve años, sí. Vine a que me contara cómo fue, no a otra cosa. Anteanoche me lo contó, y me "
               "pidió perdón. Llevaba nueve años esperando eso. No iba a matarlo ahora.",
               4, -1}}},
            {"ORIOL PRAT",
             "GUIA AYUDANTE",
             "Guía joven, tres temporadas con Gaspar. Fuerte, rápido, orgulloso de serlo. Se frota las manos como si "
             "aún tuviera frío.",
             "",
             {{"¿Qué hizo usted esta noche?",
               "Dormir de un tirón, de diez a seis. Estaba reventado de abrir huella ayer. Me despertó el grito de "
               "Berta. No oí nada, ni cerrojos ni nada.",
               -1, -1},
              {"¿Qué pasó el martes en la cresta?",
               "Nada. Un tramo fácil, lo pasamos sin cuerda para ir más rápido, venía mal tiempo. No se cayó nadie. "
               "Gaspar hizo un drama: decía que eso no se le hace a un cliente. Es de otra época.",
               1, -1},
              {"Su litera estaba vacía a las cinco.",
               "Fui al baño. O a por agua, yo qué sé. ¿Quién lleva la cuenta a esas horas? Mi frontal lo perdí "
               "ayer en la huella, así que si han encontrado uno, no prueba nada.",
               2, -1}}},
            {"MIREIA SANS",
             "MEDICA",
             "Médica de urgencias, de vacaciones. Venía a hacer una travesía que Gaspar canceló por el tiempo. "
             "Práctica, cansada, con ojeras de guardia.",
             "Estuvo de cuatro a seis en el comedor, leyendo junto a la estufa: desde allí se ve la puerta del "
             "cuarto de Berta, pero no la de atrás. Sus botas estaban secas.",
             {{"¿Qué puede decir del cuerpo?",
               "Un solo golpe, con algo pesado y romo: un tronco, diría. Murió entre las cinco y las seis. No se "
               "cayó: estaba de espaldas a la puerta, agachado sobre la leña.",
               -1, -1},
              {"¿Qué discutió con Gaspar?",
               "Seiscientos euros. Pagué la travesía por adelantado y la canceló. Me los iba a devolver al bajar; "
               "lo dijo delante de todos. Por seiscientos euros no se mata a nadie, y menos a quien te los debe.",
               5, -1},
              {"¿Vio pasar a alguien por el comedor?",
               "A nadie. Pero la escalera de las literas baja directa al pasillo de atrás, sin pasar por el comedor. "
               "Oí crujir los peldaños poco después de las cinco. Pasos ligeros, de alguien joven.",
               -1, -1}}},
        },
        {
            {"COBERTIZO",
             "Leña apilada y un tronco con sangre. Debajo de la pila, medio escondido, un frontal de guía con las "
             "iniciales O. P. rotuladas en la cinta. En la nieve de la puerta, un solo par de huellas de ida y otro "
             "de vuelta.",
             3},
            {"MOCHILA DE GASPAR",
             "Mapas, una cuerda, un cuaderno. En el cuaderno, el borrador de una carta a la federación: «El martes "
             "mi ayudante Oriol Prat dejó sin cuerda a cuatro clientes en la cresta. No debe guiar». Sin firmar aún.",
             1},
            {"LIBRO DE REGISTRO",
             "El libro del refugio guarda las firmas de veinte años. Alguien ha dejado una hoja doblada en una "
             "página de hace nueve: expedición guiada por G. Novell, cinco nombres. Uno, Andreu Codina, está "
             "subrayado a lápiz.",
             4},
        },
        {"A las cinco y diez sonó dos veces el cerrojo de la puerta de atrás.",
         "Gaspar iba a denunciar a Oriol a la federación por dejar sin cuerda a unos clientes.",
         "A las cinco y diez la litera de Oriol estaba vacía y el saco, frío.",
         "Bajo la leña del cobertizo hay un frontal de guía con las iniciales O. P.",
         "El hermano de Julián murió hace nueve años en una expedición de Gaspar.",
         "Gaspar le debía a Mireia el dinero de una travesía cancelada."},
        6,
        2,
        1,
        3,
        2,
        "Gaspar iba a enviar la carta al bajar: Oriol perdería la licencia. A las cinco, Oriol lo siguió al "
        "cobertizo para convencerlo; Gaspar ni se volvió, y él cogió un tronco. Con las prisas se le cayó el "
        "frontal entre la leña. Dijo que durmió de un tirón, pero su saco estaba frío y el cerrojo sonó dos veces.",
    },
    {
        "MENU CERRADO",
        "Restaurante Can Llop, Cadaqués. En el segundo postre, el crítico Fermín Aguado se ha desplomado sobre la "
        "mesa siete. Está en el hospital y saldrá de esta: alguien le dio un sedante fuerte. Mañana debía publicar "
        "su crítica de la casa. Cuatro personas estuvieron lo bastante cerca de él esta noche.",
        {
            {"CARME LLOP",
             "CHEF Y DUENA",
             "Chef y dueña. Es su segundo restaurante; el primero cerró hace seis años. Brazos cruzados, delantal "
             "impecable, la mandíbula apretada.",
             "No salió de la cocina en todo el servicio: el pase está abierto a la sala y veinte comensales la "
             "vieron emplatar. Los platos de Fermín los llevó el camarero, y dieron limpio.",
             {{"¿Dónde estuvo durante la cena?",
               "En mi cocina, de ocho a once, como cada noche. El pase está abierto: me ve toda la sala. No me "
               "acerqué a la mesa siete; a un crítico no se le hace la pelota.",
               -1, -1},
              {"¿Conocía usted a Fermín de antes?",
               "Me cerró el primer restaurante con una página. «Cocina de catálogo», escribió. Tardé seis años en "
               "levantar este. Hoy quería que se comiera sus palabras, no que se durmiera encima.",
               -1, 4},
              {"¿Quién se acercó a su mesa?",
               "El sumiller, a servir. El otro crítico, que cenaba con él. Y la sobrina, que llegó pronto, dejó "
               "algo en el guardarropa y luego rondó por la barra hasta los postres.",
               -1, -1}}},
            {"ADRIA FONT",
             "SUMILLER",
             "Sumiller de la casa. Sirvió los seis vinos del menú en la mesa siete. Joven, minucioso, con la "
             "servilleta siempre doblada en el brazo.",
             "Descorchó cada botella delante de la mesa y Víctor bebió de las mismas. El laboratorio no ha "
             "encontrado nada en las botellas ni en las copas.",
             {{"¿Qué sirvió usted en la mesa siete?",
               "Seis vinos, seis botellas abiertas allí mismo. El señor Reig bebió de todas y está perfectamente. "
               "Lo único que tomó el señor Aguado y nadie más fue su pastilla, con el agua, antes del postre.",
               -1, -1},
              {"¿Cómo estaban los dos críticos?",
               "Tirantes. Se disputan la misma columna en el diario, dicen. El señor Reig no dejó de pincharle: que "
               "si estaba mayor, que si ya no distinguía un tinto. Pero no se levantó de la silla.",
               -1, 5},
              {"¿A qué hora llegó la sobrina?",
               "Pronto, antes que los entrantes. La vi en el guardarropa con el abrigo de su tío en las manos. "
               "Luego dijo a todo el mundo que acababa de llegar. Me pareció raro y no dije nada.",
               3, -1}}},
            {"LOLA AGUADO",
             "SOBRINA Y AGENTE",
             "Sobrina de Fermín y su agente: le lleva la agenda, los contratos y las medicinas. Simpática, rápida, "
             "mira el móvil cada medio minuto.",
             "",
             {{"¿Cuándo llegó usted al restaurante?",
               "A los postres. Venía a recoger a mi tío: ya no conduce de noche. Entré, lo vi caerse y llamé yo a "
               "la ambulancia. Estoy destrozada, entiéndalo.",
               -1, -1},
              {"¿Quién prepara el pastillero de su tío?",
               "Yo, cada lunes. ¿Y qué? Tiene setenta años y se lía con las cápsulas. Cualquiera pudo abrirlo esta "
               "noche: lo deja siempre en el bolsillo del abrigo.",
               0, 1},
              {"¿Qué son los tres mil euros de Can Tosca?",
               "Una... asesoría. Les ayudé con la carta. Mi tío lo malinterpretó, se ponía imposible con esas "
               "cosas. Íbamos a aclararlo mañana. No hacía falta ningún abogado.",
               2, -1}}},
            {"VICTOR REIG",
             "CRITICO RIVAL",
             "Crítico del mismo diario, veinte años más joven. Cenaba con Fermín por orden del director. Irónico, "
             "bien vestido, algo pálido ahora.",
             "No se levantó de la mesa en toda la cena; lo confirman el sumiller y la mesa de al lado. Nunca tuvo "
             "el pastillero en la mano: Fermín lo sacó del abrigo él mismo.",
             {{"¿Qué pasó en la mesa?",
               "Cenamos, discutimos, lo normal. Antes del segundo postre pidió su abrigo, sacó el pastillero y se "
               "tomó la cápsula de la noche. Diez minutos después se le cerraban los ojos.",
               -1, -1},
              {"¿Es verdad que quiere su columna?",
               "Claro que la quiero. Y la tendré cuando se jubile, que será pronto. No necesito dormirlo para eso: "
               "le basta con seguir escribiendo como escribe.",
               5, -1},
              {"¿Le habló Fermín de su sobrina?",
               "Esta noche, sí. Dijo que alguien vendía críticas con su nombre y que ya sabía quién. «La sangre no "
               "lo tapa todo», dijo. Mañana iba a ver a un abogado, antes de publicar.",
               -1, -1}}},
        },
        {
            {"MESA SIETE",
             "Copas, migas, una servilleta en el suelo. Junto al plato, el pastillero de Fermín, con los días de la "
             "semana. En el hueco de hoy queda media cápsula abierta: el polvo de dentro no es del color de las "
             "otras.",
             0},
            {"MOVIL DE FERMIN",
             "En borradores, un mensaje sin enviar: «Lola: sé lo de los tres mil euros de Can Tosca por una crítica "
             "que yo no he escrito. Mañana a las diez, en el abogado. No me llames».",
             2},
            {"GUARDARROPA",
             "El abrigo de Fermín cuelga en la percha 12. La encargada apunta las horas: la ficha 13, a nombre de L. "
             "Aguado, se dio a las 20:40. Los postres salieron a las 22:30.",
             3},
        },
        {"El sedante estaba en una cápsula del pastillero de Fermín, no en el vino ni en la comida.",
         "Lola rellena el pastillero de su tío cada lunes.",
         "Fermín sabía que Lola cobró tres mil euros por una crítica falsa e iba a ir al abogado.",
         "Lola dijo que llegó a los postres, pero el guardarropa le dio ficha a las 20:40.",
         "Fermín cerró el primer restaurante de Carme con una crítica.",
         "Víctor y Fermín se disputan la misma columna."},
        6,
        2,
        2,
        1,
        3,
        "Lola vendía críticas con la firma de su tío. Él lo descubrió y al día siguiente iba al abogado. Ella llegó "
        "a las 20:40, cambió la cápsula de la noche en el pastillero del abrigo y esperó en la barra: con Fermín "
        "dormido, tendría un día para borrar su rastro. Luego fingió que acababa de llegar. La ficha la desmiente.",
    },
};

// The same cases in English: the same people, places, clues and solutions, in
// the same order, so a saved notebook reads the same in either language.
constexpr Case kCaseListEn[kCases] = {
    {
        "THE LAST TASTING",
        "Ferrer winery, in the Penedes. The end-of-harvest dinner finished at ten. At eleven the foreman found Ramon Ferrer, the owner, dead in the barrel room: a blow to the head and the door locked. Nobody has left the estate. Four people had unfinished business with him tonight.",
        {
            {"ELVIRA FERRER",
             "SISTER AND PARTNER",
             "Ramon's sister and owner of half the winery. She keeps the books. Curt, tired, her hands dusted with flour.",
             "Paquita, the cook, swears Elvira did not leave the kitchen between ten and eleven. Clara saw the two of them through the window. And Elvira has no key to the barrel room.",
             {{"Where were you after dinner?",
               "In the kitchen with Paquita, making tomorrow's cocas. I didn't leave until I heard Tomas shouting. Ask her: she never took her eyes off me, she says I knead badly.",
               -1, -1},
              {"Did you get on with your brother?",
               "So-so. I wanted to sell: there's a good offer and I'm sick of debts. Ramon said over his dead body. Some phrase, now. But you don't kill your brother over a signature.",
               -1, 5},
              {"Who went into the barrel room?",
               "Ramon, at all hours. Bruno, for his samples. I never go down: the damp wrecks my back. I don't even have a key.",
               -1, -1}}},
            {"BRUNO SALA",
             "WINEMAKER",
             "The house winemaker for six years. His wines have won medals. He speaks slowly and keeps polishing his glasses.",
             "",
             {{"Where were you after dinner?",
               "In the lab, from ten to eleven, running the must analyses. It's the most important week of the year. I saw nobody and nobody saw me, I suppose: I was working.",
               -1, -1},
              {"What is going on with lot 14?",
               "You've read that report? It's a mistake by the outside lab, it happens all the time. Ramon panicked over nothing. We were going to talk about it tomorrow, calmly. Not tonight. Tomorrow.",
               0, -1},
              {"At half past ten your lab was dark.",
               "I must have been at the microscope; sometimes I turn the lights off to see better. Who says so, the buyer? That woman can't tell a lab from a storeroom.",
               2, -1}}},
            {"CLARA MIR",
             "BUYER",
             "Buyer for a Barcelona distributor. She came to close a big contract. Elegant, in a hurry, phone always in hand.",
             "Her phone log shows a forty-minute call from the car park. She has no key to the barrel room, and with Ramon dead she loses her contract.",
             {{"Where were you after dinner?",
               "In my car, in the car park, talking to my boss. A forty-minute call; check the log if you like. I came back when I heard the commotion.",
               -1, -1},
              {"What did you see from the car park?",
               "Not much. The kitchen lit, with two women inside. The courtyard full of people singing. And the lab dark: I noticed at half past ten, I thought the winemaker had gone to bed.",
               -1, 2},
              {"What business did you have with Ramon?",
               "I wanted thirty thousand bottles of his reserve. At dinner he told me he might not be able to sell me a single one, that first he had to 'clear something up about the wine'. He was furious, and not with me.",
               -1, -1}}},
            {"TOMAS ROIG",
             "FOREMAN",
             "Foreman. Thirty harvests with the family. He found the body. His hands are still shaking.",
             "Twenty pickers sang with him in the courtyard until eleven. His key opens the barrel room, but he never moved from there.",
             {{"Where were you after dinner?",
               "In the courtyard with the crew. Twenty people singing and me in the middle with the guitar. At eleven I went down to fetch Ramon for the toast and found him like that.",
               -1, -1},
              {"Who could get into the barrel room?",
               "I locked it at ten, as always. There are only three keys: Ramon's, which he carried on him; mine, which hasn't left my pocket; and Bruno's, for his samples. It was locked when I went down.",
               4, 1},
              {"How had Ramon been these last days?",
               "Strange. He'd go down alone to taste the barrels, one by one, and take notes. Yesterday he asked me whether a tanker truck had come in at night in the spring. I told him I hadn't seen one.",
               -1, -1}}},
        },
        {
            {"BARREL ROOM",
             "Cool and silent. Ramon fell beside barrel 14, which has its bung out. On the floor, a broken tasting pipette and a puddle of wine still wet. He was drawing a sample when he was struck from behind. No windows: only the door.",
             4},
            {"OFFICE",
             "On the desk, an open folder. Inside, a report from a lab in Vilafranca: 'Lot 14 does not match the declared vintage or grape variety.' In the margin, in Ramon's hand: 'Talk to B. tonight.'",
             0},
            {"LAB",
             "Everything in order, perhaps too much so. The analysis log stops at 21:40, before dinner. Today's test tubes are unlabelled. On the coat hook, a lab coat with a damp cuff; it smells of red wine.",
             3},
        },
        {"A report says lot 14 is not the wine on the label. Ramon was going to talk to 'B.' tonight.",
         "There are only three keys to the barrel room: Ramon's, Tomas's and Bruno's.",
         "At half past ten the lab was dark.",
         "The lab log stops at 21:40. There is a lab coat with a cuff wet with wine.",
         "Ramon was drawing a sample from barrel 14 when he was struck from behind.",
         "Elvira wanted to sell the winery and Ramon refused."},
        6,
        1,
        0,
        1,
        2,
        "For years Bruno had been topping up the reserve with wine bought in bulk. Ramon found out from the report and went down to draw a sample from barrel 14. Bruno, who claimed to be in a lab that was dark, opened the door with his key, they argued and he struck him. On his way out he locked the door, as always. Habit gave him away.",
    },
    {
        "LOW TIDE",
        "Cala Roja Yacht Club. At dawn, at low tide, a fisherman spotted a body by pontoon B: Octavio Rius, the club president, with a blow to the back of the head. His yacht, the Garbi, is moored two steps away. Today was the members' meeting. Last night, four people had something to say to him.",
        {
            {"MARC SOLER",
             "RACE SKIPPER",
             "Skipper of the Tramuntana and eternal runner-up in the club's regattas. Tanned, impatient, his voice hoarse from shouting at his crew.",
             "The gate logged his exit at 22:25 and Pau noted his motorbike. Octavio called Nuria at 22:40: he was still alive. The bar owner confirms Marc was there until closing.",
             {{"Where were you last night?",
               "I went to the Garbi at about ten past ten to talk to Octavio. A quarter of an hour, no more. Then I took the bike and went to the bar on the square; I was there until they closed.",
               -1, -1},
              {"What did you talk about?",
               "Sunday's regatta. He disqualified me over a buoy I never touched. I gave him a piece of my mind and he gave me a piece of his. When I left he was alive and in a bad mood, which was his natural state.",
               -1, 3},
              {"Did you see anyone on your way out?",
               "Pau in the gatehouse. And a grey car in the board's parking space, which is usually empty at that hour. I didn't notice anything else.",
               -1, -1}}},
            {"NURIA PONS",
             "CHANDLERY OWNER",
             "Owner of the harbour chandlery and Octavio's friend since forever. She was vice-president until they fell out. She smokes in the doorway, looking at the sea.",
             "She has had no card for pontoon B since she resigned, and the log shows no other entry. She was the one who warned that the accounts didn't add up.",
             {{"Where were you last night?",
               "At home, above the shop. Alone. I know that's not much of an alibi, but it's what I have.", -1,
               -1},
              {"Did you speak to Octavio?",
               "He called me, at twenty to eleven. He was excited. He said: 'I know who it was, Nuria. I'll tell everyone at the meeting tomorrow.' I asked who and he hung up. That was him all over.",
               -1, 5},
              {"Why did you stop speaking?",
               "Because a year ago I told him the club's accounts didn't add up and he called me alarmist. I resigned. Last night was the first time he'd called me since. I suppose it was his way of saying I was right.",
               -1, -1}}},
            {"PAU FERRAN",
             "NIGHT WATCHMAN",
             "Club deckhand and night watchman. Twenty-three; the whole village knows him. He logs every round in the watch book in schoolboy handwriting.",
             "His rounds are logged hour by hour and match the gate log. He gained nothing from Octavio's death: Octavio gave him the job.",
             {{"Where were you last night?",
               "In the gatehouse and doing rounds, like every night. At eleven I passed the car park and at twelve the pontoons. I saw nothing odd in the water, but the tide was high.",
               -1, -1},
              {"What did you write in the watch book?",
               "The usual. At twenty-five past ten, Mr Soler's motorbike leaves. At eleven, light in the office and Mrs Valls's grey car in her space. At twelve the car was still there. I thought it odd, but it's none of my business.",
               -1, 2},
              {"Who can get onto pontoon B?",
               "Members with a berth there, with their card. And the board. The gate keeps the time of every card; the log is in the gatehouse cupboard, if you know how to read it.",
               -1, -1}}},
            {"IRENE VALLS",
             "TREASURER",
             "Club treasurer for eight years. An accountant by profession. Pleasant, tidy, a folder for everything.",
             "",
             {{"Where were you last night?",
               "I closed the office at nine and drove home to Girona. I had to go over the accounts for the meeting. I didn't come back to the club until they called me this morning.",
               -1, -1},
              {"What is Valls Consulting?",
               "My firm. The club commissions work from me and pays for it, all invoiced. Octavio knew that perfectly well. If he marked something in red it was to ask me about it, nothing more.",
               0, -1},
              {"Your card opened the pontoon at 23:05.",
               "That's impossible. Well: the treasury card is always in the office drawer. Anyone could have taken it. I was forty kilometres away.",
               1, -1}}},
        },
        {
            {"GARBI CABIN",
             "The cabin is a mess. On the chart table, statements from the club's bank with a dozen payments underlined in red, all to 'Valls Consulting'. They add up to more than ninety thousand euros. On top, a note: 'Meeting: show this.'",
             0},
            {"GATEHOUSE",
             "The log of the pontoon B gate. After nine there are only three cards: Octavio's at 21:50; Marc Soler's at 22:10, out at 22:25; and card 007, 'Treasury', at 23:05.",
             1},
            {"PONTOON B",
             "At low tide you can see the bottom. Among the weed, under the Garbi's stern, a winch handle gleams. One is missing on deck. It is heavy, fits in one hand, and someone threw it in the water thinking it would never be seen again.",
             4},
        },
        {"Octavio had marked ninety thousand euros of club payments to 'Valls Consulting' and was going to show it at the meeting.",
         "The Treasury card opened pontoon B at 23:05.",
         "At eleven and at twelve, Irene Valls's car was still at the club.",
         "Marc argued with Octavio about the regatta and left at 22:25.",
         "The weapon is a winch handle from the Garbi, thrown in the water.",
         "At 22:40 Octavio was alive: he called Nuria and said he knew who it was."},
        6,
        3,
        0,
        1,
        2,
        "For years Irene had been billing the club for work that never existed. Octavio found out and meant to tell the meeting. She didn't go to Girona: she waited in the office, went onto the pontoon with the treasury card at 23:05 and struck him with the Garbi's own winch handle. She threw it in the water at high tide. Low tide gave it back.",
    },
    {
        "FALSE NOTE",
        "Vic concert hall, dress rehearsal. After the break, Aurelio Mas, conductor of the chamber orchestra, did not return to the podium. He was found in his dressing room, slumped over the table. He took drops for his heart; someone gave him far more than he should have had. The break lasted twenty minutes. Four people could have got close to him.",
        {
            {"HUGO MARIN",
             "MANAGER",
             "The orchestra's manager. He handles the contracts, the travel and the headaches. Crumpled suit, three phones.",
             "The hall manager confirms he argued with Hugo at the box office for the whole twenty minutes. And the flask he made at six was fine: Aurelio drank from it all through the first half.",
             {{"Where were you during the break?",
               "At the box office, arguing with the hall manager about the bill for the room. Twenty whole minutes. He'll confirm it, unfortunately for us both.",
               -1, -1},
              {"Who made the flask?",
               "I did, at six, in the cafe: lemon tea, like every rehearsal. Aurelio drank it all through the first half and conducted like a bull. Whatever it was, it went in afterwards. The flask stayed in the dressing room during the break.",
               -1, 4},
              {"Did he have enemies?",
               "He had thirty musicians. But seriously: this week he was changing things. He asked me for a new concertmaster contract, for a young man from Vienna. He made me swear not to say anything until after the concert.",
               -1, -1}}},
            {"LIDIA SANZ",
             "GUEST PIANIST",
             "Guest pianist; she plays tomorrow's concerto. Young, brilliant, known for arguing about every tempo.",
             "Simon never left the piano and swears Lidia never got up from the bench. On the recording you can hear her trying notes all through the break.",
             {{"Where were you during the break?",
               "At the piano, on stage. I didn't get up: the tuner was touching up the treble and I was guiding him. Ask him.",
               -1, -1},
              {"Did you argue with Aurelio?",
               "Of course. He wanted the adagio terribly slow, like a funeral. Look how that turned out. I told him I wouldn't play it like that and he said he'd find someone else. But you don't poison a conductor over a tempo. You put up with him, that's all.",
               -1, -1},
              {"What did you hear from the piano?",
               "The violins chatting. Someone going out towards the dressing rooms. And then something odd while tuning, I couldn't tell you what. They record everything here: listen to it yourself.",
               -1, -1}}},
            {"BERTA COLL",
             "CONCERTMASTER",
             "Concertmaster. Twenty years at the first desk, as many as Aurelio on the podium. Straight as her bow. She hasn't let go of her violin.",
             "",
             {{"Where were you during the break?",
               "On stage, with my section. We went over a passage in the second movement and tuned. I gave the A, as always. Any of the violins will tell you, if they ever notice anything but themselves.",
               -1, -1},
              {"Did you know they were going to replace you?",
               "Replace me? Twenty years. Twenty. I've saved more of his entries than he ever gave right. No, I knew nothing. And if I had, I'd have said it to his face, which is how I say things.",
               0, -1},
              {"On the recording, the oboe gives the A.",
               "Then the oboe gave it. I must have gone to the toilet for a moment, I don't keep count. Is going to the toilet a crime now? You are insulting me, and Aurelio's memory too.",
               2, -1}}},
            {"SIMON PRAT",
             "PIANO TUNER",
             "The hall's piano tuner. Sixty, perfect pitch and few words. He sees everything from behind the piano.",
             "Lidia was beside him the whole break, and on the recording his tuning lever is heard without a pause. He never left the piano.",
             {{"Where were you during the break?",
               "With the piano, on stage, next to the door to the dressing-room corridor. Miss Sanz never left the bench. Nor did I.",
               -1, -1},
              {"Who went towards the dressing rooms?",
               "One person in the whole break. They passed behind me, quickly. I didn't see the face: my head was inside the piano. I saw the case. A violin case, lined in blue. They came back five minutes later.",
               3, 1},
              {"What was Aurelio like?",
               "In tune. And cruel to anyone who wasn't. Today he stopped the first violins three times. The third time he said: 'Mrs Coll, this is not what it used to be.' The whole orchestra heard it.",
               -1, -1}}},
        },
        {
            {"DRESSING ROOM",
             "The flask is on the dressing table, almost empty; the tea smells bitter. The bottle of drops is not in his washbag. It turns up in the corridor bin, empty and wiped clean. The dressing room can only be reached along that corridor, which leads off the stage.",
             3},
            {"PODIUM",
             "The score is still open on the stand. Between two pages, a letter not yet signed: 'Dear Berta: after twenty years, the orchestra needs a new concertmaster. This will be your last concert.' The corner is folded: someone has already read it.",
             0},
            {"RECORDING BOOTH",
             "Rehearsals are recorded in full. In the break you hear chatter, chairs, the piano note by note. Then a long A for tuning: it is an oboe. The first desk of the violins is silent for twelve minutes.",
             2},
        },
        {"Aurelio was going to dismiss Berta after twenty years. The letter was in his score and someone had read it.",
         "Only one person went towards the dressing rooms during the break, with a violin case lined in blue.",
         "On the recording of the break the oboe gives the A. The first desk is silent for twelve minutes.",
         "The drops were poured into the flask. The bottle turned up empty in the dressing-room corridor.",
         "The flask was fine in the first half: it happened during the break.", ""},
        5,
        2,
        0,
        1,
        2,
        "Berta saw the letter when she left her bows on the podium. Twenty years, and an unsigned sheet of paper. In the break she crossed the corridor with her blue case, emptied the bottle into the flask and went back to her desk. She said she gave the A, but the recording does not lie: the oboe gave it. Aurelio drank his tea before going out. He never reached the second movement.",
    },
    {
        "THE PORTOLAN",
        "Santa Clara archive, in Tortosa. At seven, at the end of her lecture, the curator Irene Castell opens the case in the great hall: the 1439 portolan chart, the archive's finest piece, is now a copy. At five the real one was still there. The press comes tomorrow. Four people passed the case today.",
        {
            {"IRENE CASTELL",
             "CURATOR",
             "The archive's curator. She found the portolan four years ago in a badly catalogued bundle and talks about it like a child of hers. Pale and furious.",
             "She gave her lecture from six to seven in the cloister, in front of sixty people, without leaving the lectern. If the portolan doesn't turn up, she loses her post and the find of her life.",
             {{"When did you last see the portolan?",
               "At five. Hugo removed a damp stain on the table in the hall, we looked at it together with the magnifier and I put it back in the case myself. From six to seven I was in the cloister, talking about it.",
               -1, -1},
              {"Who has handled the piece today?",
               "Three people. Me. Hugo, who cleaned it. And Marta, the hall supervisor, who locked the great hall when I went down to the cloister. Nobody else goes near it: I have forbidden it.",
               -1, 5},
              {"What is the matter with Sergi Oms?",
               "He thinks the find was his, because the bundle was in his section. Yesterday he said in front of everyone that anyone can find what someone else has put in order. But he was in the front row all afternoon.",
               -1, 4}}},
            {"HUGO BALLESTER",
             "RESTORER",
             "Restorer of paper and parchment, with a workshop in the old town. He works for half the diocese. Fine hands, low voice, a smile that arrives late.",
             "",
             {{"What did you do this afternoon?",
               "I came at five, cleaned the stain, got paid and left. By half past five I was out in the street. My workshop is full of work, I don't stay to listen to lectures.",
               -1, -1},
              {"Do you use a double plan tube?",
               "Like any restorer. I carry parchments around every day. Today I brought a facsimile to show one of the archive's historians. Which one? I don't remember the name.",
               3, -1},
              {"Your workshop has a repossession notice.",
               "A bad patch, everyone has one. And that's why I'd steal a chart that can't be sold? Although... there's always someone who buys without asking. Anyone in the trade knows that.",
               1, -1}}},
            {"MARTA LLOP",
             "HALL SUPERVISOR",
             "The archive's hall supervisor. She keeps the keys, the timetables and the sign-in sheet at the entrance. Not a minute escapes her.",
             "She locked the great hall at six and spent the hour at the cloister entrance desk, handing out translation headphones. Two ushers were with her.",
             {{"Who has a key to the great hall?",
               "I do, and there's a copy at the porter's desk. I locked it at six on the dot, when Irene went down. But before that it was open for a good hour, with people coming and going.",
               -1, -1},
              {"What time did Hugo leave the building?",
               "I have it here: he signed out at 18:25. Not half past five. And he left by the garden door, which is not the way he came in. I thought it odd, but he was loaded with things.",
               3, 2},
              {"Did you notice anything odd in the hall?",
               "When I locked up, the velvet cloth in the case was out of place, with a corner hanging outside. I thought the restorer had left it like that. I didn't open it: that's not my job.",
               -1, -1}}},
            {"SERGI OMS",
             "HISTORIAN",
             "The archive's historian, twenty years in the maps section. The portolan's bundle was one of his. He drums his fingers on his knee.",
             "He heard the whole lecture from the front row, in view of the speaker and the whole room. In the questions he asked two, and not exactly friendly ones.",
             {{"Where were you from six to seven?",
               "In the front row, taking notes on everything Irene got wrong. Ask anyone. I even raised my hand twice.",
               -1, -1},
              {"Do you envy her that portolan?",
               "I envy the find, not the parchment. A stolen portolan can't be shown: everyone knows it. To a historian it's worth nothing. To another kind of person, it is.",
               -1, -1},
              {"Did Hugo show you a facsimile today?",
               "Me? No. Not me or anyone in the section, as far as I know. I saw him cross the corridor at a quarter past six, in a hurry, with a big tube on his shoulder. He didn't even say hello.",
               3, -1}}},
        },
        {
            {"GREAT HALL",
             "The case, open. Inside, a facsimile: new parchment, aged by hand with a brown stain to imitate the original. From a distance it fools you; under a magnifier, the ink has not cracked. The lock of the hall has not been forced.",
             0},
            {"GARDEN DOOR",
             "The garden camera recorded, at 18:20, a man from behind going out with a double plan tube, the kind that holds two rolls. The door opens from inside without a key.",
             3},
            {"THE WORKSHOP",
             "Stretched parchments and a smell of glue. On the bench, a bottle of brown stain recently used. In the drawer, a repossession notice for two months' rent and a Geneva phone number written down.",
             1},
        },
        {"What is in the case is a facsimile aged by hand: the work of a professional.",
         "Hugo's workshop has a repossession notice, and a bottle of brown stain recently used.",
         "Hugo said he left at half past five, but he signed out at 18:25, through the garden.",
         "At 18:20 a man went out through the garden with a double plan tube.",
         "Sergi thinks the portolan find was his.",
         "Only three people handled the portolan today: Irene, Hugo and Marta."},
        6,
        1,
        1,
        3,
        2,
        "Hugo brought in his double tube a facsimile he had aged himself. While he cleaned the portolan he made the swap, and waited in the building for the lecture to begin. At 18:20 he went out through the garden with the real one, bound for a buyer in Geneva who would pay off the repossession. The sign-in sheet says what time.",
    },
    {
        "BLIZZARD",
        "Colomers mountain hut, in the Pyrenees. Two days of blizzard: nobody has come up or gone down. At dawn the warden found Gaspar Novell, a veteran guide, dead in the woodshed, with a blow to the temple. The snow at the back door has been trodden. Four people remain in the hut.",
        {
            {"BERTA ARNAU",
             "HUT WARDEN",
             "Warden of the hut for twelve winters. She sleeps by the kitchen, with one ear on the stove. Few words, all of them exact.",
             "Her room opens onto the dining room, and Mireia, who couldn't sleep, was reading there from four to six: Berta did not come through. She was the one who raised the alarm by radio.",
             {{"What did you hear last night?",
               "The wind, mostly. But at ten past five the bolt of the back door went: it squeaks. Once, and a while later, again. I thought someone was going for wood and went back to sleep.",
               -1, 0},
              {"How did Gaspar get on with the others?",
               "Badly with Oriol since Tuesday; they ate without looking at each other. He argued with the doctor about money for a trip that was cancelled. And he treated Mr Codina very carefully, like someone who owes something.",
               -1, 5},
              {"Whose head torch is in the woodshed?",
               "Not the hut's: ours are red. That's a good one, a guide's. Oriol had one just like it last night at dinner, hanging round his neck.",
               3, -1}}},
            {"JULIAN CODINA",
             "CLIENT",
             "Gaspar's client: he wanted to climb the Montardo. A retired engineer from Lleida. Polite, slow, with an old sadness in his face.",
             "He has had knee surgery and can't get down the stairs without help: Mireia had to walk him to the dining room at six. His sleeping bag was warm when she woke him.",
             {{"What did you do last night?",
               "Slept badly, as I always do in a hut. I went to bed at ten. I didn't move from my bunk until the doctor came for me at six, with the news.",
               -1, -1},
              {"Did you see anyone get up at five?",
               "See, no. But the bolt woke me and I looked at my watch: ten past five. The bunk opposite, Oriol's, was empty. I touched the sleeping bag on my way to get water: cold.",
               0, 2},
              {"Your brother died on one of Gaspar's expeditions.",
               "Nine years ago, yes. I came so he would tell me how it happened, nothing else. The night before last he told me, and he asked my forgiveness. I'd waited nine years for that. I wasn't going to kill him now.",
               4, -1}}},
            {"ORIOL PRAT",
             "ASSISTANT GUIDE",
             "A young guide, three seasons with Gaspar. Strong, fast, proud of it. He rubs his hands as if he were still cold.",
             "",
             {{"What did you do last night?",
               "Slept straight through, from ten to six. I was shattered from breaking trail yesterday. Berta's scream woke me. I heard nothing, no bolts, nothing.",
               -1, -1},
              {"What happened on the ridge on Tuesday?",
               "Nothing. An easy stretch, we did it unroped to go faster, bad weather was coming. Nobody fell. Gaspar made a drama of it: he said you don't do that to a client. He's from another era.",
               1, -1},
              {"Your bunk was empty at five.",
               "I went to the toilet. Or for water, how should I know? Who keeps count at that hour? I lost my head torch on the trail yesterday, so if they found one, it proves nothing.",
               2, -1}}},
            {"MIREIA SANS",
             "DOCTOR",
             "An emergency doctor, on holiday. She came for a traverse that Gaspar cancelled because of the weather. Practical, tired, with the eyes of someone after a night shift.",
             "She was in the dining room from four to six, reading by the stove: from there you can see Berta's door, but not the back door. Her boots were dry.",
             {{"What can you tell about the body?",
               "A single blow, with something heavy and blunt: a log, I'd say. He died between five and six. He didn't fall: he had his back to the door, crouched over the wood.",
               -1, -1},
              {"What did you argue with Gaspar about?",
               "Six hundred euros. I paid for the traverse in advance and he cancelled it. He was going to pay me back when we got down; he said so in front of everyone. Nobody kills for six hundred euros, least of all the person who owes them to you.",
               5, -1},
              {"Did you see anyone pass through the dining room?",
               "Nobody. But the bunkroom stairs go straight down to the back corridor, without passing the dining room. I heard the steps creak shortly after five. Light steps, someone young.",
               -1, -1}}},
        },
        {
            {"WOODSHED",
             "Stacked wood and a log with blood on it. Under the pile, half hidden, a guide's head torch with the initials O. P. written on the strap. In the snow at the door, a single set of footprints going out and another coming back.",
             3},
            {"THE RUCKSACK",
             "Maps, a rope, a notebook. In the notebook, the draft of a letter to the federation: 'On Tuesday my assistant Oriol Prat left four clients unroped on the ridge. He must not guide.' Not yet signed.",
             1},
            {"HUT LOGBOOK",
             "The hut's book holds twenty years of signatures. Someone has left a folded sheet in a page from nine years ago: an expedition guided by G. Novell, five names. One, Andreu Codina, is underlined in pencil.",
             4},
        },
        {"At ten past five the bolt of the back door went twice.",
         "Gaspar was going to report Oriol to the federation for leaving some clients unroped.",
         "At ten past five Oriol's bunk was empty and his sleeping bag was cold.",
         "Under the wood in the shed there is a guide's head torch with the initials O. P.",
         "Julian's brother died nine years ago on one of Gaspar's expeditions.",
         "Gaspar owed Mireia the money for a cancelled traverse."},
        6,
        2,
        1,
        3,
        2,
        "Gaspar was going to send the letter once they got down: Oriol would lose his licence. At five Oriol followed him to the woodshed to talk him round; Gaspar didn't even turn, and he picked up a log. In his hurry his head torch fell among the wood. He said he slept straight through, but his sleeping bag was cold and the bolt went twice.",
    },
    {
        "SET MENU",
        "Can Llop restaurant, Cadaques. At the second dessert, the critic Fermin Aguado collapsed over table seven. He is in hospital and will pull through: someone gave him a strong sedative. Tomorrow he was to publish his review of the house. Four people were close enough to him tonight.",
        {
            {"CARME LLOP",
             "CHEF AND OWNER",
             "Chef and owner. It is her second restaurant; the first closed six years ago. Arms folded, spotless apron, jaw clenched.",
             "She did not leave the kitchen all service: the pass is open to the dining room and twenty diners watched her plate up. Fermin's dishes were carried by the waiter, and they came back clean.",
             {{"Where were you during dinner?",
               "In my kitchen, from eight to eleven, like every night. The pass is open: the whole room can see me. I didn't go near table seven; you don't fawn over a critic.",
               -1, -1},
              {"Did you know Fermin before?",
               "He closed my first restaurant with one page. 'Catalogue cooking', he wrote. It took me six years to build this one. Tonight I wanted him to eat his words, not fall asleep on them.",
               -1, 4},
              {"Who went up to his table?",
               "The sommelier, to serve. The other critic, who was dining with him. And the niece, who came early, left something in the cloakroom and then hung around the bar until dessert.",
               -1, -1}}},
            {"ADRIA FONT",
             "SOMMELIER",
             "The house sommelier. He served the menu's six wines at table seven. Young, meticulous, napkin always folded over his arm.",
             "He uncorked every bottle at the table and Victor drank from the same ones. The lab found nothing in the bottles or the glasses.",
             {{"What did you serve at table seven?",
               "Six wines, six bottles opened right there. Mr Reig drank from all of them and is perfectly well. The only thing Mr Aguado took and nobody else did was his pill, with water, before dessert.",
               -1, -1},
              {"How were the two critics?",
               "Tense. They're competing for the same column in the paper, they say. Mr Reig kept needling him: that he was getting old, that he couldn't tell one red from another any more. But he never got up from his chair.",
               -1, 5},
              {"What time did the niece arrive?",
               "Early, before the starters. I saw her in the cloakroom with her uncle's coat in her hands. Later she told everyone she had just arrived. I thought it odd and said nothing.",
               3, -1}}},
            {"LOLA AGUADO",
             "NIECE AND AGENT",
             "Fermin's niece and his agent: she runs his diary, his contracts and his medicines. Friendly, quick, checks her phone every half minute.",
             "",
             {{"When did you arrive at the restaurant?",
               "At dessert. I came to pick up my uncle: he doesn't drive at night any more. I walked in, saw him collapse and called the ambulance myself. I'm devastated, you must understand.",
               -1, -1},
              {"Who fills your uncle's pill box?",
               "I do, every Monday. So what? He's seventy and gets muddled with the capsules. Anyone could have opened it tonight: he always leaves it in his coat pocket.",
               0, 1},
              {"What are the three thousand euros from Can Tosca?",
               "A... consultancy. I helped them with the menu. My uncle misunderstood, he got impossible about those things. We were going to clear it up tomorrow. There was no need for any lawyer.",
               2, -1}}},
            {"VICTOR REIG",
             "RIVAL CRITIC",
             "Critic for the same paper, twenty years younger. He was dining with Fermin on the editor's orders. Wry, well dressed, a little pale now.",
             "He did not leave the table all dinner; the sommelier and the next table confirm it. He never had the pill box in his hand: Fermin took it out of his coat himself.",
             {{"What happened at the table?",
               "We ate, we argued, the usual. Before the second dessert he asked for his coat, took out the pill box and swallowed the evening capsule. Ten minutes later his eyes were closing.",
               -1, -1},
              {"Is it true you want his column?",
               "Of course I want it. And I'll have it when he retires, which will be soon. I don't need to put him to sleep for that: he just has to keep writing the way he writes.",
               5, -1},
              {"Did Fermin talk to you about his niece?",
               "Tonight, yes. He said someone was selling reviews under his name and that he knew who. 'Blood doesn't cover everything,' he said. Tomorrow he was going to see a lawyer, before publishing.",
               -1, -1}}},
        },
        {
            {"TABLE SEVEN",
             "Glasses, crumbs, a napkin on the floor. By the plate, Fermin's pill box, with the days of the week. In today's slot there is half an opened capsule: the powder inside is not the colour of the others.",
             0},
            {"THE PHONE",
             "In drafts, an unsent message: 'Lola: I know about the three thousand euros from Can Tosca for a review I never wrote. Tomorrow at ten, at the lawyer's. Don't call me.'",
             2},
            {"CLOAKROOM",
             "Fermin's coat hangs on peg 12. The attendant notes the times: ticket 13, in the name of L. Aguado, was given at 20:40. Dessert went out at 22:30.",
             3},
        },
        {"The sedative was in a capsule from Fermin's pill box, not in the wine or the food.",
         "Lola fills her uncle's pill box every Monday.",
         "Fermin knew Lola took three thousand euros for a fake review and was going to the lawyer.",
         "Lola said she arrived at dessert, but the cloakroom gave her a ticket at 20:40.",
         "Fermin closed Carme's first restaurant with a review.",
         "Victor and Fermin are competing for the same column."},
        6,
        2,
        2,
        1,
        3,
        "Lola was selling reviews under her uncle's name. He found out and was going to the lawyer the next day. She arrived at 20:40, swapped the evening capsule in the pill box in his coat and waited at the bar: with Fermin asleep, she would have a day to cover her tracks. Then she pretended she had just arrived. The ticket gives her away.",
    },
};

bool gEnglish = false;

}  // namespace

void setEnglish(const bool english) { gEnglish = english; }
bool english() { return gEnglish; }

const Case& caseAt(const int index) {
  const int i = index < 0 ? 0 : (index >= kCases ? kCases - 1 : index);
  return gEnglish ? kCaseListEn[i] : kCaseList[i];
}

}  // namespace mystery
