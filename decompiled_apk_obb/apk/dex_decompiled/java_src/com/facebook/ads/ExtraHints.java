package com.facebook.ads;
// SourceFile: ExtraHints.java from classes.dex
public class ExtraHints {
    private static final java.lang.String HINTS_JSON_KEY;
    private static final int KEYWORDS_MAX_COUNT;
    private static final java.lang.String KEYWORD_SEPARATOR;
    private final java.lang.String mHintsSerialized;
    private final java.lang.String mMediationData;

    private <init>(java.util.HashMap, java.lang.String):void {
        // registers=6, insnsUnits=67, instructions=33, tries=2
        // const-string: "hints"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map$Entry
        // type-ref: com.facebook.ads.ExtraHints$HintType
        // field-ref: com.facebook.ads.ExtraHints->mMediationData:java.lang.String
        // field-ref: com.facebook.ads.ExtraHints->mHintsSerialized:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.facebook.ads.ExtraHints$HintType.access$000(com.facebook.ads.ExtraHints$HintType):java.lang.String
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    <init>(java.util.HashMap, java.lang.String, com.facebook.ads.ExtraHints$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.ExtraHints.<init>(java.util.HashMap, java.lang.String):void
    }
    private static join(java.util.List):java.lang.String {
        // registers=3, insnsUnits=35, instructions=17, tries=0
        // const-string: ";"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public getHints():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.ExtraHints->mHintsSerialized:java.lang.String
    }
    public getMediationData():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.ExtraHints->mMediationData:java.lang.String
    }
}
