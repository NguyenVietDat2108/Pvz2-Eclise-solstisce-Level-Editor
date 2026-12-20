package androidx.core.text.util;
// SourceFile: FindAddress.java from classes.dex
class FindAddress {
    private static final java.lang.String HOUSE_COMPONENT;
    private static final java.lang.String HOUSE_END;
    private static final java.lang.String HOUSE_POST_DELIM;
    private static final java.lang.String HOUSE_PRE_DELIM;
    private static final int MAX_ADDRESS_LINES;
    private static final int MAX_ADDRESS_WORDS;
    private static final int MAX_LOCATION_NAME_DISTANCE;
    private static final int MIN_ADDRESS_WORDS;
    private static final java.lang.String NL;
    private static final java.lang.String SP;
    private static final java.lang.String WORD_DELIM;
    private static final java.lang.String WORD_END;
    private static final java.lang.String WS;
    private static final int kMaxAddressNameWordLength;
    private static final java.util.regex.Pattern sHouseNumberRe;
    private static final java.util.regex.Pattern sLocationNameRe;
    private static final java.util.regex.Pattern sStateRe;
    private static final androidx.core.text.util.FindAddress$ZipRange[] sStateZipCodeRanges;
    private static final java.util.regex.Pattern sSuffixedNumberRe;
    private static final java.util.regex.Pattern sWordRe;
    private static final java.util.regex.Pattern sZipCodeRe;

    static <clinit>():void {
        // registers=16, insnsUnits=725, instructions=339, tries=0
        // const-string: "[^,*•\t                　\n\u000b\f\r  ]+(?=[,*•\t                　\n\u000b\f\r  ]|$)"
        // const-string: "(?:one|[0-9]+([a-z](?=[^a-z]|$)|st|nd|rd|th)?)(?:-(?:one|[0-9]+([a-z](?=[^a-z]|$)|st|nd|rd|th)?))*(?=[,\"'\t                　\n\u000b\f\r  ]|$)"
        // const-string: "(?:(ak|alaska)|(al|alabama)|(ar|arkansas)|(as|american[\t                　]+samoa)|(az|arizona)|(ca|california)|(co|colorado)|(ct|connecticut)|(dc|district[\t                　]+of[\t                　]+columbia)|(de|delaware)|(fl|florida)|(fm|federated[\t                　]+states[\t                　]+of[\t                　]+micronesia)|(ga|georgia)|(gu|guam)|(hi|hawaii)|(ia|iowa)|(id|idaho)|(il|illinois)|(in|indiana)|(ks|kansas)|(ky|kentucky)|(la|louisiana)|(ma|massachusetts)|(md|maryland)|(me|maine)|(mh|marshall[\t                　]+islands)|(mi|michigan)|(mn|minnesota)|(mo|missouri)|(mp|northern[\t                　]+mariana[\t                　]+islands)|(ms|mississippi)|(mt|montana)|(nc|north[\t                　]+carolina)|(nd|north[\t                　]+dakota)|(ne|nebraska)|(nh|new[\t                　]+hampshire)|(nj|new[\t                　]+jersey)|(nm|new[\t                　]+mexico)|(nv|nevada)|(ny|new[\t                　]+york)|(oh|ohio)|(ok|oklahoma)|(or|oregon)|(pa|pennsylvania)|(pr|puerto[\t                　]+rico)|(pw|palau)|(ri|rhode[\t                　]+island)|(sc|south[\t                　]+carolina)|(sd|south[\t                　]+dakota)|(tn|tennessee)|(tx|texas)|(ut|utah)|(va|virginia)|(vi|virgin[\t                　]+islands)|(vt|vermont)|(wa|washington)|(wi|wisconsin)|(wv|west[\t                　]+virginia)|(wy|wyoming))(?=[,*•\t                　\n\u000b\f\r  ]|$)"
        // const-string: "(?:alley|annex|arcade|ave[.]?|avenue|alameda|bayou|beach|bend|bluffs?|bottom|boulevard|branch|bridge|brooks?|burgs?|bypass|broadway|camino|camp|canyon|cape|causeway|centers?|circles?|cliffs?|club|common|corners?|course|courts?|coves?|creek|crescent|crest|crossing|crossroad|curve|circulo|dale|dam|divide|drives?|estates?|expressway|extensions?|falls?|ferry|fields?|flats?|fords?|forest|forges?|forks?|fort|freeway|gardens?|gateway|glens?|greens?|groves?|harbors?|haven|heights|highway|hills?|hollow|inlet|islands?|isle|junctions?|keys?|knolls?|lakes?|land|landing|lane|lights?|loaf|locks?|lodge|loop|mall|manors?|meadows?|mews|mills?|mission|motorway|mount|mountains?|neck|orchard|oval|overpass|parks?|parkways?|pass|passage|path|pike|pines?|plains?|plaza|points?|ports?|prairie|privada|radial|ramp|ranch|rapids?|rd[.]?|rest|ridges?|river|roads?|route|row|rue|run|shoals?|shores?|skyway|springs?|spurs?|squares?|station|stravenue|stream|st[.]?|streets?|summit|speedway|terrace|throughway|trace|track|trafficway|trail|tunnel|turnpike|underpass|unions?|valleys?|viaduct|views?|villages?|ville|vista|walks?|wall|ways?|wells?|xing|xrd)(?=[,*•\t                　\n\u000b\f\r  ]|$)"
        // const-string: "([0-9]+)(st|nd|rd|th)"
        // const-string: "(?:[0-9]{5}(?:-[0-9]{4})?)(?=[,*•\t                　\n\u000b\f\r  ]|$)"
        // type-ref: androidx.core.text.util.FindAddress$ZipRange[]
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // type-ref: androidx.core.text.util.FindAddress$ZipRange
        // field-ref: androidx.core.text.util.FindAddress->sStateZipCodeRanges:androidx.core.text.util.FindAddress$ZipRange[]
        // field-ref: androidx.core.text.util.FindAddress->sWordRe:java.util.regex.Pattern
        // field-ref: androidx.core.text.util.FindAddress->sHouseNumberRe:java.util.regex.Pattern
        // field-ref: androidx.core.text.util.FindAddress->sStateRe:java.util.regex.Pattern
        // field-ref: androidx.core.text.util.FindAddress->sLocationNameRe:java.util.regex.Pattern
        // field-ref: androidx.core.text.util.FindAddress->sSuffixedNumberRe:java.util.regex.Pattern
        // field-ref: androidx.core.text.util.FindAddress->sZipCodeRe:java.util.regex.Pattern
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: androidx.core.text.util.FindAddress$ZipRange.<init>(int, int, int, int):void
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static attemptMatch(java.lang.String, java.util.regex.MatchResult):int {
        // registers=15, insnsUnits=222, instructions=128, tries=0
        // const-string: ""
        // const-string: "\n\u000b\f\r  "
        // const-string: "et"
        // const-string: "al"
        // field-ref: androidx.core.text.util.FindAddress->sWordRe:java.util.regex.Pattern
        // field-ref: androidx.core.text.util.FindAddress->sWordRe:java.util.regex.Pattern
        // invoke: java.util.regex.MatchResult.end():int
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.lang.String.length():int
        // invoke: java.util.regex.Matcher.find(int):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.util.regex.Matcher.end():int
        // invoke: java.util.regex.Matcher.start():int
        // invoke: java.util.regex.Matcher.end():int
        // invoke: java.util.regex.Matcher.start():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.indexOf(int):int
        // invoke: androidx.core.text.util.FindAddress.matchHouseNumber(java.lang.String, int):java.util.regex.MatchResult
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: androidx.core.text.util.FindAddress.isValidLocationName(java.lang.String):boolean
        // invoke: java.util.regex.Matcher.end():int
        // invoke: androidx.core.text.util.FindAddress.matchState(java.lang.String, int):java.util.regex.MatchResult
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.regex.MatchResult.group(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.regex.MatchResult.end():int
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.MatchResult.end():int
        // invoke: java.util.regex.Matcher.find(int):boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: androidx.core.text.util.FindAddress.isValidZipCode(java.lang.String, java.util.regex.MatchResult):boolean
        // invoke: java.util.regex.Matcher.end():int
        // invoke: java.util.regex.MatchResult.end():int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.util.regex.Matcher.end():int
    }
    private static checkHouseNumber(java.lang.String):boolean {
        // registers=6, insnsUnits=124, instructions=71, tries=0
        // const-string: "th"
        // const-string: "rd"
        // const-string: "nd"
        // const-string: "st"
        // field-ref: androidx.core.text.util.FindAddress->sSuffixedNumberRe:java.util.regex.Pattern
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.isDigit(char):boolean
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    static findAddress(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=48, instructions=28, tries=0
        // field-ref: androidx.core.text.util.FindAddress->sHouseNumberRe:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find(int):boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: androidx.core.text.util.FindAddress.checkHouseNumber(java.lang.String):boolean
        // invoke: java.util.regex.Matcher.start():int
        // invoke: androidx.core.text.util.FindAddress.attemptMatch(java.lang.String, java.util.regex.MatchResult):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.util.regex.Matcher.end():int
    }
    public static isValidLocationName(java.lang.String):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.text.util.FindAddress->sLocationNameRe:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
    }
    public static isValidZipCode(java.lang.String):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.text.util.FindAddress->sZipCodeRe:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
    }
    public static isValidZipCode(java.lang.String, java.lang.String):boolean {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: androidx.core.text.util.FindAddress.matchState(java.lang.String, int):java.util.regex.MatchResult
        // invoke: androidx.core.text.util.FindAddress.isValidZipCode(java.lang.String, java.util.regex.MatchResult):boolean
    }
    private static isValidZipCode(java.lang.String, java.util.regex.MatchResult):boolean {
        // registers=5, insnsUnits=46, instructions=27, tries=0
        // field-ref: androidx.core.text.util.FindAddress->sZipCodeRe:java.util.regex.Pattern
        // field-ref: androidx.core.text.util.FindAddress->sStateZipCodeRanges:androidx.core.text.util.FindAddress$ZipRange[]
        // invoke: java.util.regex.MatchResult.groupCount():int
        // invoke: java.util.regex.MatchResult.group(int):java.lang.String
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: androidx.core.text.util.FindAddress$ZipRange.matches(java.lang.String):boolean
    }
    public static matchHouseNumber(java.lang.String, int):java.util.regex.MatchResult {
        // registers=5, insnsUnits=56, instructions=31, tries=0
        // const-string: ":,\"'\t                　\n\u000b\f\r  "
        // field-ref: androidx.core.text.util.FindAddress->sHouseNumberRe:java.util.regex.Pattern
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.lang.String.length():int
        // invoke: java.util.regex.Matcher.region(int, int):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.lookingAt():boolean
        // invoke: java.util.regex.Matcher.toMatchResult():java.util.regex.MatchResult
        // invoke: java.util.regex.MatchResult.group(int):java.lang.String
        // invoke: androidx.core.text.util.FindAddress.checkHouseNumber(java.lang.String):boolean
    }
    public static matchState(java.lang.String, int):java.util.regex.MatchResult {
        // registers=5, insnsUnits=44, instructions=24, tries=0
        // const-string: ",*•\t                　\n\u000b\f\r  "
        // field-ref: androidx.core.text.util.FindAddress->sStateRe:java.util.regex.Pattern
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.lang.String.length():int
        // invoke: java.util.regex.Matcher.region(int, int):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.lookingAt():boolean
        // invoke: java.util.regex.Matcher.toMatchResult():java.util.regex.MatchResult
    }
}
