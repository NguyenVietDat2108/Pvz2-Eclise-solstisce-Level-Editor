package kotlin.text;
// SourceFile: _Strings.kt from classes.dex
class StringsKt___StringsKt extends kotlin.text.StringsKt___StringsJvmKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.text.StringsKt___StringsJvmKt.<init>():void
    }
    public static final all(java.lang.CharSequence, kotlin.jvm.functions.Function1):boolean {
        // registers=5, insnsUnits=44, instructions=24, tries=0
        // const-string: "$this$all"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final any(java.lang.CharSequence):boolean {
        // registers=2, insnsUnits=17, instructions=11, tries=0
        // const-string: "$this$any"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
    }
    public static final any(java.lang.CharSequence, kotlin.jvm.functions.Function1):boolean {
        // registers=5, insnsUnits=44, instructions=24, tries=0
        // const-string: "$this$any"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final asIterable(java.lang.CharSequence):java.lang.Iterable {
        // registers=2, insnsUnits=35, instructions=19, tries=0
        // const-string: "$this$asIterable"
        // type-ref: java.lang.String
        // type-ref: java.lang.Iterable
        // type-ref: kotlin.text.StringsKt___StringsKt$asIterable$$inlined$Iterable$1
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: kotlin.text.StringsKt___StringsKt$asIterable$$inlined$Iterable$1.<init>(java.lang.CharSequence):void
    }
    public static final asSequence(java.lang.CharSequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=33, instructions=18, tries=0
        // const-string: "$this$asSequence"
        // type-ref: java.lang.String
        // type-ref: kotlin.text.StringsKt___StringsKt$asSequence$$inlined$Sequence$1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.sequences.SequencesKt.emptySequence():kotlin.sequences.Sequence
        // invoke: kotlin.text.StringsKt___StringsKt$asSequence$$inlined$Sequence$1.<init>(java.lang.CharSequence):void
    }
    public static final associate(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=67, instructions=33, tries=0
        // const-string: "$this$associate"
        // const-string: "transform"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateBy(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=61, instructions=30, tries=0
        // const-string: "$this$associateBy"
        // const-string: "keySelector"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateBy(java.lang.CharSequence, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=7, insnsUnits=70, instructions=34, tries=0
        // const-string: "$this$associateBy"
        // const-string: "keySelector"
        // const-string: "valueTransform"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateByTo(java.lang.CharSequence, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=45, instructions=22, tries=0
        // const-string: "$this$associateByTo"
        // const-string: "destination"
        // const-string: "keySelector"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateByTo(java.lang.CharSequence, java.util.Map, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=7, insnsUnits=54, instructions=26, tries=0
        // const-string: "$this$associateByTo"
        // const-string: "destination"
        // const-string: "keySelector"
        // const-string: "valueTransform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateTo(java.lang.CharSequence, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=51, instructions=25, tries=0
        // const-string: "$this$associateTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateWith(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=7, insnsUnits=70, instructions=35, tries=0
        // const-string: "$this$associateWith"
        // const-string: "valueSelector"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateWithTo(java.lang.CharSequence, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=45, instructions=22, tries=0
        // const-string: "$this$associateWithTo"
        // const-string: "destination"
        // const-string: "valueSelector"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final chunked(java.lang.CharSequence, int):java.util.List {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$chunked"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.windowed(java.lang.CharSequence, int, int, boolean):java.util.List
    }
    public static final chunked(java.lang.CharSequence, int, kotlin.jvm.functions.Function1):java.util.List {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$chunked"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.windowed(java.lang.CharSequence, int, int, boolean, kotlin.jvm.functions.Function1):java.util.List
    }
    public static final chunkedSequence(java.lang.CharSequence, int):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$chunkedSequence"
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.text.StringsKt___StringsKt$chunkedSequence$1->INSTANCE:kotlin.text.StringsKt___StringsKt$chunkedSequence$1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.chunkedSequence(java.lang.CharSequence, int, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    public static final chunkedSequence(java.lang.CharSequence, int, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$chunkedSequence"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.windowedSequence(java.lang.CharSequence, int, int, boolean, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    private static final count(java.lang.CharSequence):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.CharSequence.length():int
    }
    public static final count(java.lang.CharSequence, kotlin.jvm.functions.Function1):int {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // const-string: "$this$count"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final drop(java.lang.CharSequence, int):java.lang.CharSequence {
        // registers=3, insnsUnits=63, instructions=31, tries=0
        // const-string: "$this$drop"
        // const-string: "Requested character count "
        // const-string: " is less than zero."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final drop(java.lang.String, int):java.lang.String {
        // registers=3, insnsUnits=64, instructions=31, tries=0
        // const-string: "$this$drop"
        // const-string: "(this as java.lang.String).substring(startIndex)"
        // const-string: "Requested character count "
        // const-string: " is less than zero."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final dropLast(java.lang.CharSequence, int):java.lang.CharSequence {
        // registers=4, insnsUnits=61, instructions=31, tries=0
        // const-string: "$this$dropLast"
        // const-string: "Requested character count "
        // const-string: " is less than zero."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: kotlin.text.StringsKt.take(java.lang.CharSequence, int):java.lang.CharSequence
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final dropLast(java.lang.String, int):java.lang.String {
        // registers=4, insnsUnits=61, instructions=31, tries=0
        // const-string: "$this$dropLast"
        // const-string: "Requested character count "
        // const-string: " is less than zero."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: kotlin.text.StringsKt.take(java.lang.String, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final dropLastWhile(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.CharSequence {
        // registers=4, insnsUnits=52, instructions=27, tries=0
        // const-string: "$this$dropLastWhile"
        // const-string: "predicate"
        // const-string: ""
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
    }
    public static final dropLastWhile(java.lang.String, kotlin.jvm.functions.Function1):java.lang.String {
        // registers=4, insnsUnits=58, instructions=30, tries=0
        // const-string: "$this$dropLastWhile"
        // const-string: "predicate"
        // const-string: "(this as java.lang.Strin…ing(startIndex, endIndex)"
        // const-string: ""
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final dropWhile(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.CharSequence {
        // registers=5, insnsUnits=54, instructions=28, tries=0
        // const-string: "$this$dropWhile"
        // const-string: "predicate"
        // const-string: ""
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
    }
    public static final dropWhile(java.lang.String, kotlin.jvm.functions.Function1):java.lang.String {
        // registers=5, insnsUnits=56, instructions=29, tries=0
        // const-string: "$this$dropWhile"
        // const-string: "predicate"
        // const-string: "(this as java.lang.String).substring(startIndex)"
        // const-string: ""
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final elementAtOrElse(java.lang.CharSequence, int, kotlin.jvm.functions.Function1):char {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.lang.Character
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.charValue():char
    }
    private static final elementAtOrNull(java.lang.CharSequence, int):java.lang.Character {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.StringsKt.getOrNull(java.lang.CharSequence, int):java.lang.Character
    }
    public static final filter(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.CharSequence {
        // registers=7, insnsUnits=53, instructions=26, tries=0
        // const-string: "$this$filter"
        // const-string: "predicate"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Appendable
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
    }
    public static final filter(java.lang.String, kotlin.jvm.functions.Function1):java.lang.String {
        // registers=7, insnsUnits=64, instructions=31, tries=0
        // const-string: "$this$filter"
        // const-string: "predicate"
        // const-string: "filterTo(StringBuilder(), predicate).toString()"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Appendable
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final filterIndexed(java.lang.CharSequence, kotlin.jvm.functions.Function2):java.lang.CharSequence {
        // registers=8, insnsUnits=61, instructions=31, tries=0
        // const-string: "$this$filterIndexed"
        // const-string: "predicate"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Appendable
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
    }
    public static final filterIndexed(java.lang.String, kotlin.jvm.functions.Function2):java.lang.String {
        // registers=8, insnsUnits=72, instructions=36, tries=0
        // const-string: "$this$filterIndexed"
        // const-string: "predicate"
        // const-string: "filterIndexedTo(StringBu…(), predicate).toString()"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Appendable
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final filterIndexedTo(java.lang.CharSequence, java.lang.Appendable, kotlin.jvm.functions.Function2):java.lang.Appendable {
        // registers=8, insnsUnits=57, instructions=29, tries=0
        // const-string: "$this$filterIndexedTo"
        // const-string: "destination"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
    }
    public static final filterNot(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.CharSequence {
        // registers=6, insnsUnits=53, instructions=26, tries=0
        // const-string: "$this$filterNot"
        // const-string: "predicate"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Appendable
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
    }
    public static final filterNot(java.lang.String, kotlin.jvm.functions.Function1):java.lang.String {
        // registers=6, insnsUnits=64, instructions=31, tries=0
        // const-string: "$this$filterNot"
        // const-string: "predicate"
        // const-string: "filterNotTo(StringBuilder(), predicate).toString()"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Appendable
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final filterNotTo(java.lang.CharSequence, java.lang.Appendable, kotlin.jvm.functions.Function1):java.lang.Appendable {
        // registers=6, insnsUnits=49, instructions=24, tries=0
        // const-string: "$this$filterNotTo"
        // const-string: "destination"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
    }
    public static final filterTo(java.lang.CharSequence, java.lang.Appendable, kotlin.jvm.functions.Function1):java.lang.Appendable {
        // registers=7, insnsUnits=49, instructions=24, tries=0
        // const-string: "$this$filterTo"
        // const-string: "destination"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
    }
    private static final find(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Character {
        // registers=5, insnsUnits=37, instructions=21, tries=0
        // type-ref: java.lang.Boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    private static final findLast(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Character {
        // registers=5, insnsUnits=35, instructions=19, tries=0
        // type-ref: java.lang.Boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final first(java.lang.CharSequence):char {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // const-string: "$this$first"
        // const-string: "Char sequence is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final first(java.lang.CharSequence, kotlin.jvm.functions.Function1):char {
        // registers=5, insnsUnits=53, instructions=28, tries=0
        // const-string: "$this$first"
        // const-string: "predicate"
        // const-string: "Char sequence contains no character matching the predicate."
        // type-ref: java.lang.Boolean
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    private static final firstNotNullOf(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=41, instructions=24, tries=0
        // const-string: "No element of the char sequence was transformed to a non-null value."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    private static final firstNotNullOfOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final firstOrNull(java.lang.CharSequence):java.lang.Character {
        // registers=3, insnsUnits=28, instructions=17, tries=0
        // const-string: "$this$firstOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final firstOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Character {
        // registers=5, insnsUnits=47, instructions=25, tries=0
        // const-string: "$this$firstOrNull"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final flatMap(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.util.List {
        // registers=5, insnsUnits=47, instructions=23, tries=0
        // const-string: "$this$flatMap"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.Iterable
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    private static final flatMapIndexedIterable(java.lang.CharSequence, kotlin.jvm.functions.Function2):java.util.List {
        // registers=7, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.Iterable
        // type-ref: java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    private static final flatMapIndexedIterableTo(java.lang.CharSequence, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
        // registers=7, insnsUnits=35, instructions=19, tries=0
        // type-ref: java.lang.Iterable
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final flatMapTo(java.lang.CharSequence, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=5, insnsUnits=43, instructions=21, tries=0
        // const-string: "$this$flatMapTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final fold(java.lang.CharSequence, java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // const-string: "$this$fold"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final foldIndexed(java.lang.CharSequence, java.lang.Object, kotlin.jvm.functions.Function3):java.lang.Object {
        // registers=7, insnsUnits=40, instructions=21, tries=0
        // const-string: "$this$foldIndexed"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final foldRight(java.lang.CharSequence, java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // const-string: "$this$foldRight"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final foldRightIndexed(java.lang.CharSequence, java.lang.Object, kotlin.jvm.functions.Function3):java.lang.Object {
        // registers=6, insnsUnits=36, instructions=18, tries=0
        // const-string: "$this$foldRightIndexed"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final forEach(java.lang.CharSequence, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // const-string: "$this$forEach"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final forEachIndexed(java.lang.CharSequence, kotlin.jvm.functions.Function2):void {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // const-string: "$this$forEachIndexed"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static final getOrElse(java.lang.CharSequence, int, kotlin.jvm.functions.Function1):char {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.lang.Character
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.charValue():char
    }
    public static final getOrNull(java.lang.CharSequence, int):java.lang.Character {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "$this$getOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final groupBy(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=7, insnsUnits=65, instructions=31, tries=0
        // const-string: "$this$groupBy"
        // const-string: "keySelector"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final groupBy(java.lang.CharSequence, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=8, insnsUnits=74, instructions=35, tries=0
        // const-string: "$this$groupBy"
        // const-string: "keySelector"
        // const-string: "valueTransform"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final groupByTo(java.lang.CharSequence, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=7, insnsUnits=63, instructions=30, tries=0
        // const-string: "$this$groupByTo"
        // const-string: "destination"
        // const-string: "keySelector"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final groupByTo(java.lang.CharSequence, java.util.Map, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=8, insnsUnits=72, instructions=34, tries=0
        // const-string: "$this$groupByTo"
        // const-string: "destination"
        // const-string: "keySelector"
        // const-string: "valueTransform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final groupingBy(java.lang.CharSequence, kotlin.jvm.functions.Function1):kotlin.collections.Grouping {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$groupingBy"
        // const-string: "keySelector"
        // type-ref: kotlin.text.StringsKt___StringsKt$groupingBy$1
        // type-ref: kotlin.collections.Grouping
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt___StringsKt$groupingBy$1.<init>(java.lang.CharSequence, kotlin.jvm.functions.Function1):void
    }
    public static final indexOfFirst(java.lang.CharSequence, kotlin.jvm.functions.Function1):int {
        // registers=5, insnsUnits=43, instructions=23, tries=0
        // const-string: "$this$indexOfFirst"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final indexOfLast(java.lang.CharSequence, kotlin.jvm.functions.Function1):int {
        // registers=5, insnsUnits=43, instructions=23, tries=0
        // const-string: "$this$indexOfLast"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final last(java.lang.CharSequence):char {
        // registers=2, insnsUnits=35, instructions=19, tries=0
        // const-string: "$this$last"
        // const-string: "Char sequence is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final last(java.lang.CharSequence, kotlin.jvm.functions.Function1):char {
        // registers=5, insnsUnits=51, instructions=26, tries=0
        // const-string: "$this$last"
        // const-string: "predicate"
        // const-string: "Char sequence contains no character matching the predicate."
        // type-ref: java.lang.Boolean
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final lastOrNull(java.lang.CharSequence):java.lang.Character {
        // registers=3, insnsUnits=33, instructions=20, tries=0
        // const-string: "$this$lastOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final lastOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Character {
        // registers=5, insnsUnits=45, instructions=23, tries=0
        // const-string: "$this$lastOrNull"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final map(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.util.List {
        // registers=5, insnsUnits=49, instructions=24, tries=0
        // const-string: "$this$map"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapIndexed(java.lang.CharSequence, kotlin.jvm.functions.Function2):java.util.List {
        // registers=7, insnsUnits=56, instructions=28, tries=0
        // const-string: "$this$mapIndexed"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapIndexedNotNull(java.lang.CharSequence, kotlin.jvm.functions.Function2):java.util.List {
        // registers=7, insnsUnits=55, instructions=28, tries=0
        // const-string: "$this$mapIndexedNotNull"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapIndexedNotNullTo(java.lang.CharSequence, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
        // registers=7, insnsUnits=51, instructions=26, tries=0
        // const-string: "$this$mapIndexedNotNullTo"
        // const-string: "destination"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapIndexedTo(java.lang.CharSequence, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
        // registers=7, insnsUnits=48, instructions=24, tries=0
        // const-string: "$this$mapIndexedTo"
        // const-string: "destination"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapNotNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.util.List {
        // registers=5, insnsUnits=47, instructions=23, tries=0
        // const-string: "$this$mapNotNull"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapNotNullTo(java.lang.CharSequence, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=5, insnsUnits=43, instructions=21, tries=0
        // const-string: "$this$mapNotNullTo"
        // const-string: "destination"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapTo(java.lang.CharSequence, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=5, insnsUnits=41, instructions=20, tries=0
        // const-string: "$this$mapTo"
        // const-string: "destination"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final max(java.lang.CharSequence):java.lang.Character {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$max"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.maxOrNull(java.lang.CharSequence):java.lang.Character
    }
    public static final maxBy(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Character {
        // registers=9, insnsUnits=84, instructions=47, tries=0
        // const-string: "$this$maxBy"
        // const-string: "selector"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final maxByOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Character {
        // registers=9, insnsUnits=84, instructions=47, tries=0
        // const-string: "$this$maxByOrNull"
        // const-string: "selector"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    private static final maxOf(java.lang.CharSequence, kotlin.jvm.functions.Function1):double {
        // registers=8, insnsUnits=75, instructions=42, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Math.max(double, double):double
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final maxOf(java.lang.CharSequence, kotlin.jvm.functions.Function1):float {
        // registers=6, insnsUnits=75, instructions=42, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final maxOf(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=7, insnsUnits=70, instructions=40, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final maxOfOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=7, insnsUnits=62, instructions=36, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    private static final maxOfOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Double {
        // registers=8, insnsUnits=71, instructions=40, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Math.max(double, double):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    private static final maxOfOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Float {
        // registers=6, insnsUnits=71, instructions=40, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    private static final maxOfWith(java.lang.CharSequence, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=8, insnsUnits=66, instructions=38, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final maxOfWithOrNull(java.lang.CharSequence, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=8, insnsUnits=58, instructions=34, tries=0
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static final maxOrNull(java.lang.CharSequence):java.lang.Character {
        // registers=6, insnsUnits=51, instructions=30, tries=0
        // const-string: "$this$maxOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final maxWith(java.lang.CharSequence, java.util.Comparator):java.lang.Character {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$maxWith"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.maxWithOrNull(java.lang.CharSequence, java.util.Comparator):java.lang.Character
    }
    public static final maxWithOrNull(java.lang.CharSequence, java.util.Comparator):java.lang.Character {
        // registers=8, insnsUnits=64, instructions=36, tries=0
        // const-string: "$this$maxWithOrNull"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final min(java.lang.CharSequence):java.lang.Character {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$min"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.minOrNull(java.lang.CharSequence):java.lang.Character
    }
    public static final minBy(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Character {
        // registers=9, insnsUnits=84, instructions=47, tries=0
        // const-string: "$this$minBy"
        // const-string: "selector"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final minByOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Character {
        // registers=9, insnsUnits=84, instructions=47, tries=0
        // const-string: "$this$minByOrNull"
        // const-string: "selector"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    private static final minOf(java.lang.CharSequence, kotlin.jvm.functions.Function1):double {
        // registers=8, insnsUnits=75, instructions=42, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Math.min(double, double):double
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final minOf(java.lang.CharSequence, kotlin.jvm.functions.Function1):float {
        // registers=6, insnsUnits=75, instructions=42, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final minOf(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=7, insnsUnits=70, instructions=40, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final minOfOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=7, insnsUnits=62, instructions=36, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    private static final minOfOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Double {
        // registers=8, insnsUnits=71, instructions=40, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Math.min(double, double):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    private static final minOfOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Float {
        // registers=6, insnsUnits=71, instructions=40, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    private static final minOfWith(java.lang.CharSequence, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=8, insnsUnits=66, instructions=38, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final minOfWithOrNull(java.lang.CharSequence, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=8, insnsUnits=58, instructions=34, tries=0
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static final minOrNull(java.lang.CharSequence):java.lang.Character {
        // registers=6, insnsUnits=51, instructions=30, tries=0
        // const-string: "$this$minOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final minWith(java.lang.CharSequence, java.util.Comparator):java.lang.Character {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$minWith"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.minWithOrNull(java.lang.CharSequence, java.util.Comparator):java.lang.Character
    }
    public static final minWithOrNull(java.lang.CharSequence, java.util.Comparator):java.lang.Character {
        // registers=8, insnsUnits=64, instructions=36, tries=0
        // const-string: "$this$minWithOrNull"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final none(java.lang.CharSequence):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$none"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
    }
    public static final none(java.lang.CharSequence, kotlin.jvm.functions.Function1):boolean {
        // registers=5, insnsUnits=44, instructions=24, tries=0
        // const-string: "$this$none"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final onEach(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.CharSequence {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // const-string: "$this$onEach"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final onEachIndexed(java.lang.CharSequence, kotlin.jvm.functions.Function2):java.lang.CharSequence {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // const-string: "$this$onEachIndexed"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final partition(java.lang.CharSequence, kotlin.jvm.functions.Function1):kotlin.Pair {
        // registers=7, insnsUnits=63, instructions=30, tries=0
        // const-string: "$this$partition"
        // const-string: "predicate"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Boolean
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    public static final partition(java.lang.String, kotlin.jvm.functions.Function1):kotlin.Pair {
        // registers=8, insnsUnits=81, instructions=38, tries=0
        // const-string: "$this$partition"
        // const-string: "predicate"
        // const-string: "first.toString()"
        // const-string: "second.toString()"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Boolean
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    private static final random(java.lang.CharSequence):char {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.random.Random
        // field-ref: kotlin.random.Random->Default:kotlin.random.Random$Default
        // invoke: kotlin.text.StringsKt.random(java.lang.CharSequence, kotlin.random.Random):char
    }
    public static final random(java.lang.CharSequence, kotlin.random.Random):char {
        // registers=3, insnsUnits=44, instructions=23, tries=0
        // const-string: "$this$random"
        // const-string: "random"
        // const-string: "Char sequence is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.random.Random.nextInt(int):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    private static final randomOrNull(java.lang.CharSequence):java.lang.Character {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.random.Random
        // field-ref: kotlin.random.Random->Default:kotlin.random.Random$Default
        // invoke: kotlin.text.StringsKt.randomOrNull(java.lang.CharSequence, kotlin.random.Random):java.lang.Character
    }
    public static final randomOrNull(java.lang.CharSequence, kotlin.random.Random):java.lang.Character {
        // registers=3, insnsUnits=40, instructions=22, tries=0
        // const-string: "$this$randomOrNull"
        // const-string: "random"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.random.Random.nextInt(int):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final reduce(java.lang.CharSequence, kotlin.jvm.functions.Function2):char {
        // registers=6, insnsUnits=73, instructions=40, tries=0
        // const-string: "$this$reduce"
        // const-string: "operation"
        // const-string: "Empty char sequence can't be reduced."
        // type-ref: java.lang.Character
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static final reduceIndexed(java.lang.CharSequence, kotlin.jvm.functions.Function3):char {
        // registers=7, insnsUnits=77, instructions=42, tries=0
        // const-string: "$this$reduceIndexed"
        // const-string: "operation"
        // const-string: "Empty char sequence can't be reduced."
        // type-ref: java.lang.Character
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static final reduceIndexedOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function3):java.lang.Character {
        // registers=7, insnsUnits=71, instructions=39, tries=0
        // const-string: "$this$reduceIndexedOrNull"
        // const-string: "operation"
        // type-ref: java.lang.Character
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final reduceOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function2):java.lang.Character {
        // registers=6, insnsUnits=67, instructions=37, tries=0
        // const-string: "$this$reduceOrNull"
        // const-string: "operation"
        // type-ref: java.lang.Character
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final reduceRight(java.lang.CharSequence, kotlin.jvm.functions.Function2):char {
        // registers=5, insnsUnits=63, instructions=33, tries=0
        // const-string: "$this$reduceRight"
        // const-string: "operation"
        // const-string: "Empty char sequence can't be reduced."
        // type-ref: java.lang.Character
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static final reduceRightIndexed(java.lang.CharSequence, kotlin.jvm.functions.Function3):char {
        // registers=6, insnsUnits=66, instructions=34, tries=0
        // const-string: "$this$reduceRightIndexed"
        // const-string: "operation"
        // const-string: "Empty char sequence can't be reduced."
        // type-ref: java.lang.Character
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static final reduceRightIndexedOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function3):java.lang.Character {
        // registers=6, insnsUnits=60, instructions=31, tries=0
        // const-string: "$this$reduceRightIndexedOrNull"
        // const-string: "operation"
        // type-ref: java.lang.Character
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final reduceRightOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function2):java.lang.Character {
        // registers=5, insnsUnits=57, instructions=30, tries=0
        // const-string: "$this$reduceRightOrNull"
        // const-string: "operation"
        // type-ref: java.lang.Character
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final reversed(java.lang.CharSequence):java.lang.CharSequence {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$reversed"
        // const-string: "StringBuilder(this).reverse()"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.CharSequence):void
        // invoke: java.lang.StringBuilder.reverse():java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final reversed(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.CharSequence"
        // type-ref: java.lang.CharSequence
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.text.StringsKt.reversed(java.lang.CharSequence):java.lang.CharSequence
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public static final runningFold(java.lang.CharSequence, java.lang.Object, kotlin.jvm.functions.Function2):java.util.List {
        // registers=7, insnsUnits=68, instructions=36, tries=0
        // const-string: "$this$runningFold"
        // const-string: "operation"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final runningFoldIndexed(java.lang.CharSequence, java.lang.Object, kotlin.jvm.functions.Function3):java.util.List {
        // registers=8, insnsUnits=72, instructions=38, tries=0
        // const-string: "$this$runningFoldIndexed"
        // const-string: "operation"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final runningReduce(java.lang.CharSequence, kotlin.jvm.functions.Function2):java.util.List {
        // registers=7, insnsUnits=89, instructions=46, tries=0
        // const-string: "$this$runningReduce"
        // const-string: "operation"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Character
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final runningReduceIndexed(java.lang.CharSequence, kotlin.jvm.functions.Function3):java.util.List {
        // registers=8, insnsUnits=93, instructions=48, tries=0
        // const-string: "$this$runningReduceIndexed"
        // const-string: "operation"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Character
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final scan(java.lang.CharSequence, java.lang.Object, kotlin.jvm.functions.Function2):java.util.List {
        // registers=7, insnsUnits=69, instructions=37, tries=0
        // const-string: "$this$scan"
        // const-string: "operation"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final scanIndexed(java.lang.CharSequence, java.lang.Object, kotlin.jvm.functions.Function3):java.util.List {
        // registers=8, insnsUnits=73, instructions=39, tries=0
        // const-string: "$this$scanIndexed"
        // const-string: "operation"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final single(java.lang.CharSequence):char {
        // registers=3, insnsUnits=40, instructions=21, tries=0
        // const-string: "$this$single"
        // const-string: "Char sequence has more than one element."
        // const-string: "Char sequence is empty."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final single(java.lang.CharSequence, kotlin.jvm.functions.Function1):char {
        // registers=7, insnsUnits=86, instructions=46, tries=0
        // const-string: "$this$single"
        // const-string: "predicate"
        // const-string: "Char sequence contains more than one matching element."
        // const-string: "null cannot be cast to non-null type kotlin.Char"
        // const-string: "Char sequence contains no character matching the predicate."
        // type-ref: java.lang.Character
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final singleOrNull(java.lang.CharSequence):java.lang.Character {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // const-string: "$this$singleOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final singleOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Character {
        // registers=8, insnsUnits=57, instructions=32, tries=0
        // const-string: "$this$singleOrNull"
        // const-string: "predicate"
        // type-ref: java.lang.Character
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public static final slice(java.lang.CharSequence, java.lang.Iterable):java.lang.CharSequence {
        // registers=4, insnsUnits=59, instructions=29, tries=0
        // const-string: "$this$slice"
        // const-string: "indices"
        // const-string: ""
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Number
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.intValue():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
    }
    public static final slice(java.lang.CharSequence, kotlin.ranges.IntRange):java.lang.CharSequence {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "$this$slice"
        // const-string: "indices"
        // const-string: ""
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.IntRange.isEmpty():boolean
        // invoke: kotlin.text.StringsKt.subSequence(java.lang.CharSequence, kotlin.ranges.IntRange):java.lang.CharSequence
    }
    private static final slice(java.lang.String, java.lang.Iterable):java.lang.String {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.CharSequence"
        // type-ref: java.lang.CharSequence
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.text.StringsKt.slice(java.lang.CharSequence, java.lang.Iterable):java.lang.CharSequence
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public static final slice(java.lang.String, kotlin.ranges.IntRange):java.lang.String {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "$this$slice"
        // const-string: "indices"
        // const-string: ""
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.IntRange.isEmpty():boolean
        // invoke: kotlin.text.StringsKt.substring(java.lang.String, kotlin.ranges.IntRange):java.lang.String
    }
    public static final sumBy(java.lang.CharSequence, kotlin.jvm.functions.Function1):int {
        // registers=5, insnsUnits=41, instructions=22, tries=0
        // const-string: "$this$sumBy"
        // const-string: "selector"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
    public static final sumByDouble(java.lang.CharSequence, kotlin.jvm.functions.Function1):double {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // const-string: "$this$sumByDouble"
        // const-string: "selector"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
    }
    private static final sumOfDouble(java.lang.CharSequence, kotlin.jvm.functions.Function1):double {
        // registers=7, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.Number
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
    }
    private static final sumOfInt(java.lang.CharSequence, kotlin.jvm.functions.Function1):int {
        // registers=5, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.Number
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
    private static final sumOfLong(java.lang.CharSequence, kotlin.jvm.functions.Function1):long {
        // registers=7, insnsUnits=32, instructions=18, tries=0
        // type-ref: java.lang.Number
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.longValue():long
    }
    private static final sumOfUInt(java.lang.CharSequence, kotlin.jvm.functions.Function1):int {
        // registers=5, insnsUnits=38, instructions=21, tries=0
        // type-ref: kotlin.UInt
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final sumOfULong(java.lang.CharSequence, kotlin.jvm.functions.Function1):long {
        // registers=7, insnsUnits=39, instructions=22, tries=0
        // type-ref: kotlin.ULong
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.ULong.unbox-impl():long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public static final take(java.lang.CharSequence, int):java.lang.CharSequence {
        // registers=4, insnsUnits=60, instructions=30, tries=0
        // const-string: "$this$take"
        // const-string: "Requested character count "
        // const-string: " is less than zero."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final take(java.lang.String, int):java.lang.String {
        // registers=4, insnsUnits=65, instructions=32, tries=0
        // const-string: "$this$take"
        // const-string: "(this as java.lang.Strin…ing(startIndex, endIndex)"
        // const-string: "Requested character count "
        // const-string: " is less than zero."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final takeLast(java.lang.CharSequence, int):java.lang.CharSequence {
        // registers=3, insnsUnits=61, instructions=30, tries=0
        // const-string: "$this$takeLast"
        // const-string: "Requested character count "
        // const-string: " is less than zero."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final takeLast(java.lang.String, int):java.lang.String {
        // registers=3, insnsUnits=65, instructions=32, tries=0
        // const-string: "$this$takeLast"
        // const-string: "(this as java.lang.String).substring(startIndex)"
        // const-string: "Requested character count "
        // const-string: " is less than zero."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final takeLastWhile(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.CharSequence {
        // registers=4, insnsUnits=60, instructions=31, tries=0
        // const-string: "$this$takeLastWhile"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
    }
    public static final takeLastWhile(java.lang.String, kotlin.jvm.functions.Function1):java.lang.String {
        // registers=4, insnsUnits=55, instructions=28, tries=0
        // const-string: "$this$takeLastWhile"
        // const-string: "predicate"
        // const-string: "(this as java.lang.String).substring(startIndex)"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final takeWhile(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.CharSequence {
        // registers=6, insnsUnits=55, instructions=29, tries=0
        // const-string: "$this$takeWhile"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
    }
    public static final takeWhile(java.lang.String, kotlin.jvm.functions.Function1):java.lang.String {
        // registers=6, insnsUnits=52, instructions=27, tries=0
        // const-string: "$this$takeWhile"
        // const-string: "predicate"
        // const-string: "(this as java.lang.Strin…ing(startIndex, endIndex)"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final toCollection(java.lang.CharSequence, java.util.Collection):java.util.Collection {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // const-string: "$this$toCollection"
        // const-string: "destination"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final toHashSet(java.lang.CharSequence):java.util.HashSet {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // const-string: "$this$toHashSet"
        // type-ref: java.util.HashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.HashSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: kotlin.text.StringsKt.toCollection(java.lang.CharSequence, java.util.Collection):java.util.Collection
    }
    public static final toList(java.lang.CharSequence):java.util.List {
        // registers=3, insnsUnits=38, instructions=21, tries=0
        // const-string: "$this$toList"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.text.StringsKt.toMutableList(java.lang.CharSequence):java.util.List
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
    }
    public static final toMutableList(java.lang.CharSequence):java.util.List {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$toMutableList"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: kotlin.text.StringsKt.toCollection(java.lang.CharSequence, java.util.Collection):java.util.Collection
    }
    public static final toSet(java.lang.CharSequence):java.util.Set {
        // registers=4, insnsUnits=61, instructions=32, tries=0
        // const-string: "$this$toSet"
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: kotlin.text.StringsKt.toCollection(java.lang.CharSequence, java.util.Collection):java.util.Collection
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.collections.SetsKt.setOf(java.lang.Object):java.util.Set
        // invoke: kotlin.collections.SetsKt.emptySet():java.util.Set
    }
    public static final windowed(java.lang.CharSequence, int, int, boolean):java.util.List {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$windowed"
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.text.StringsKt___StringsKt$windowed$1->INSTANCE:kotlin.text.StringsKt___StringsKt$windowed$1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.windowed(java.lang.CharSequence, int, int, boolean, kotlin.jvm.functions.Function1):java.util.List
    }
    public static final windowed(java.lang.CharSequence, int, int, boolean, kotlin.jvm.functions.Function1):java.util.List {
        // registers=9, insnsUnits=63, instructions=34, tries=0
        // const-string: "$this$windowed"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.SlidingWindowKt.checkWindowSizeStep(int, int):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static windowed$default(java.lang.CharSequence, int, int, boolean, int, java.lang.Object):java.util.List {
        // registers=6, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.text.StringsKt.windowed(java.lang.CharSequence, int, int, boolean):java.util.List
    }
    public static windowed$default(java.lang.CharSequence, int, int, boolean, kotlin.jvm.functions.Function1, int, java.lang.Object):java.util.List {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.text.StringsKt.windowed(java.lang.CharSequence, int, int, boolean, kotlin.jvm.functions.Function1):java.util.List
    }
    public static final windowedSequence(java.lang.CharSequence, int, int, boolean):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$windowedSequence"
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.text.StringsKt___StringsKt$windowedSequence$1->INSTANCE:kotlin.text.StringsKt___StringsKt$windowedSequence$1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.windowedSequence(java.lang.CharSequence, int, int, boolean, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    public static final windowedSequence(java.lang.CharSequence, int, int, boolean, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=6, insnsUnits=56, instructions=28, tries=0
        // const-string: "$this$windowedSequence"
        // const-string: "transform"
        // type-ref: kotlin.ranges.IntProgression
        // type-ref: java.lang.Iterable
        // type-ref: kotlin.text.StringsKt___StringsKt$windowedSequence$2
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.SlidingWindowKt.checkWindowSizeStep(int, int):void
        // invoke: kotlin.text.StringsKt.getIndices(java.lang.CharSequence):kotlin.ranges.IntRange
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.ranges.RangesKt.until(int, int):kotlin.ranges.IntRange
        // invoke: kotlin.ranges.RangesKt.step(kotlin.ranges.IntProgression, int):kotlin.ranges.IntProgression
        // invoke: kotlin.collections.CollectionsKt.asSequence(java.lang.Iterable):kotlin.sequences.Sequence
        // invoke: kotlin.text.StringsKt___StringsKt$windowedSequence$2.<init>(java.lang.CharSequence, int, kotlin.jvm.functions.Function1):void
        // invoke: kotlin.sequences.SequencesKt.map(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    public static windowedSequence$default(java.lang.CharSequence, int, int, boolean, int, java.lang.Object):kotlin.sequences.Sequence {
        // registers=6, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.text.StringsKt.windowedSequence(java.lang.CharSequence, int, int, boolean):kotlin.sequences.Sequence
    }
    public static windowedSequence$default(java.lang.CharSequence, int, int, boolean, kotlin.jvm.functions.Function1, int, java.lang.Object):kotlin.sequences.Sequence {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.text.StringsKt.windowedSequence(java.lang.CharSequence, int, int, boolean, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    public static final withIndex(java.lang.CharSequence):java.lang.Iterable {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$withIndex"
        // type-ref: kotlin.collections.IndexingIterable
        // type-ref: kotlin.text.StringsKt___StringsKt$withIndex$1
        // type-ref: kotlin.jvm.functions.Function0
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt___StringsKt$withIndex$1.<init>(java.lang.CharSequence):void
        // invoke: kotlin.collections.IndexingIterable.<init>(kotlin.jvm.functions.Function0):void
    }
    public static final zip(java.lang.CharSequence, java.lang.CharSequence):java.util.List {
        // registers=7, insnsUnits=59, instructions=29, tries=0
        // const-string: "$this$zip"
        // const-string: "other"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.TuplesKt.to(java.lang.Object, java.lang.Object):kotlin.Pair
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final zip(java.lang.CharSequence, java.lang.CharSequence, kotlin.jvm.functions.Function2):java.util.List {
        // registers=8, insnsUnits=64, instructions=31, tries=0
        // const-string: "$this$zip"
        // const-string: "other"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final zipWithNext(java.lang.CharSequence):java.util.List {
        // registers=6, insnsUnits=56, instructions=30, tries=0
        // const-string: "$this$zipWithNext"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.TuplesKt.to(java.lang.Object, java.lang.Object):kotlin.Pair
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final zipWithNext(java.lang.CharSequence, kotlin.jvm.functions.Function2):java.util.List {
        // registers=7, insnsUnits=60, instructions=31, tries=0
        // const-string: "$this$zipWithNext"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
}
