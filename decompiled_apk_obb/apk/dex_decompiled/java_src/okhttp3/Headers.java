package okhttp3;
// SourceFile: Headers.java from classes.dex
public final class Headers {
    private final java.lang.String[] namesAndValues;

    <init>(okhttp3.Headers$Builder):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // field-ref: okhttp3.Headers->namesAndValues:java.lang.String[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
    }
    private <init>(java.lang.String[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Headers->namesAndValues:java.lang.String[]
        // invoke: java.lang.Object.<init>():void
    }
    static checkName(java.lang.String):void {
        // registers=6, insnsUnits=76, instructions=42, tries=0
        // const-string: "name == null"
        // const-string: "Unexpected char %#04x at %d in header name: %s"
        // const-string: "name is empty"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static checkValue(java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=94, instructions=50, tries=0
        // const-string: "Unexpected char %#04x at %d in %s value: %s"
        // const-string: "value for name "
        // const-string: " == null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
    }
    private static get(java.lang.String[], java.lang.String):java.lang.String {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static of(java.util.Map):okhttp3.Headers {
        // registers=5, insnsUnits=95, instructions=47, tries=0
        // const-string: "headers == null"
        // const-string: "Headers cannot be null"
        // type-ref: java.lang.String[]
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: okhttp3.Headers
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: okhttp3.Headers.checkName(java.lang.String):void
        // invoke: okhttp3.Headers.checkValue(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okhttp3.Headers.<init>(java.lang.String[]):void
    }
    public static of(java.lang.String[]):okhttp3.Headers {
        // registers=4, insnsUnits=78, instructions=42, tries=0
        // const-string: "namesAndValues == null"
        // const-string: "Headers cannot be null"
        // const-string: "Expected alternating header names and values"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: okhttp3.Headers
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String[].clone():java.lang.Object
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okhttp3.Headers.checkName(java.lang.String):void
        // invoke: okhttp3.Headers.checkValue(java.lang.String, java.lang.String):void
        // invoke: okhttp3.Headers.<init>(java.lang.String[]):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public byteCount():long {
        // registers=7, insnsUnits=24, instructions=16, tries=0
        // field-ref: okhttp3.Headers->namesAndValues:java.lang.String[]
        // field-ref: okhttp3.Headers->namesAndValues:java.lang.String[]
        // invoke: java.lang.String.length():int
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: okhttp3.Headers
        // type-ref: okhttp3.Headers
        // field-ref: okhttp3.Headers->namesAndValues:java.lang.String[]
        // field-ref: okhttp3.Headers->namesAndValues:java.lang.String[]
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public get(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Headers->namesAndValues:java.lang.String[]
        // invoke: okhttp3.Headers.get(java.lang.String[], java.lang.String):java.lang.String
    }
    public getDate(java.lang.String):java.util.Date {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: okhttp3.internal.http.HttpDate.parse(java.lang.String):java.util.Date
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Headers->namesAndValues:java.lang.String[]
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public name(int):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Headers->namesAndValues:java.lang.String[]
    }
    public names():java.util.Set {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.util.TreeSet
        // field-ref: java.lang.String->CASE_INSENSITIVE_ORDER:java.util.Comparator
        // invoke: java.util.TreeSet.<init>(java.util.Comparator):void
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: java.util.TreeSet.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    public newBuilder():okhttp3.Headers$Builder {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: okhttp3.Headers$Builder
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // field-ref: okhttp3.Headers->namesAndValues:java.lang.String[]
        // invoke: okhttp3.Headers$Builder.<init>():void
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
    }
    public size():int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: okhttp3.Headers->namesAndValues:java.lang.String[]
    }
    public toMultimap():java.util.Map {
        // registers=7, insnsUnits=52, instructions=26, tries=0
        // type-ref: java.util.TreeMap
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // field-ref: java.lang.String->CASE_INSENSITIVE_ORDER:java.util.Comparator
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.util.TreeMap.<init>(java.util.Comparator):void
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=44, instructions=21, tries=0
        // const-string: ": "
        // const-string: "\n"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public value(int):java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: okhttp3.Headers->namesAndValues:java.lang.String[]
    }
    public values(java.lang.String):java.util.List {
        // registers=6, insnsUnits=48, instructions=26, tries=0
        // type-ref: java.util.ArrayList
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
}
