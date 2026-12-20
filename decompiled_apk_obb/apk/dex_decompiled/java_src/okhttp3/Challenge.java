package okhttp3;
// SourceFile: Challenge.java from classes.dex
public final class Challenge {
    private final java.util.Map authParams;
    private final java.lang.String scheme;

    public <init>(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "scheme == null"
        // const-string: "realm == null"
        // const-string: "realm"
        // field-ref: okhttp3.Challenge->scheme:java.lang.String
        // field-ref: okhttp3.Challenge->authParams:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Collections.singletonMap(java.lang.Object, java.lang.Object):java.util.Map
    }
    public <init>(java.lang.String, java.util.Map):void {
        // registers=6, insnsUnits=75, instructions=37, tries=0
        // const-string: "scheme == null"
        // const-string: "authParams == null"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // field-ref: okhttp3.Challenge->scheme:java.lang.String
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: okhttp3.Challenge->authParams:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public authParams():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Challenge->authParams:java.util.Map
    }
    public charset():java.nio.charset.Charset {
        // registers=3, insnsUnits=20, instructions=11, tries=1
        // const-string: "charset"
        // type-ref: java.lang.String
        // field-ref: okhttp3.Challenge->authParams:java.util.Map
        // field-ref: okhttp3.internal.Util->ISO_8859_1:java.nio.charset.Charset
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=17, tries=0
        // type-ref: okhttp3.Challenge
        // type-ref: okhttp3.Challenge
        // field-ref: okhttp3.Challenge->scheme:java.lang.String
        // field-ref: okhttp3.Challenge->scheme:java.lang.String
        // field-ref: okhttp3.Challenge->authParams:java.util.Map
        // field-ref: okhttp3.Challenge->authParams:java.util.Map
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: okhttp3.Challenge->scheme:java.lang.String
        // field-ref: okhttp3.Challenge->authParams:java.util.Map
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Map.hashCode():int
    }
    public realm():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "realm"
        // type-ref: java.lang.String
        // field-ref: okhttp3.Challenge->authParams:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public scheme():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Challenge->scheme:java.lang.String
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: " authParams="
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Challenge->scheme:java.lang.String
        // field-ref: okhttp3.Challenge->authParams:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public withCharset(java.nio.charset.Charset):okhttp3.Challenge {
        // registers=4, insnsUnits=29, instructions=13, tries=0
        // const-string: "charset == null"
        // const-string: "charset"
        // type-ref: java.util.LinkedHashMap
        // type-ref: okhttp3.Challenge
        // field-ref: okhttp3.Challenge->authParams:java.util.Map
        // field-ref: okhttp3.Challenge->scheme:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
        // invoke: java.nio.charset.Charset.name():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: okhttp3.Challenge.<init>(java.lang.String, java.util.Map):void
    }
}
