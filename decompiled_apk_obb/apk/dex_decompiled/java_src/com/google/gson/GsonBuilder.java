package com.google.gson;
// SourceFile: GsonBuilder.java from classes2.dex
public final class GsonBuilder {
    private boolean complexMapKeySerialization;
    private java.lang.String datePattern;
    private int dateStyle;
    private boolean escapeHtmlChars;
    private com.google.gson.internal.Excluder excluder;
    private final java.util.List factories;
    private com.google.gson.FieldNamingStrategy fieldNamingPolicy;
    private boolean generateNonExecutableJson;
    private final java.util.List hierarchyFactories;
    private final java.util.Map instanceCreators;
    private boolean lenient;
    private com.google.gson.LongSerializationPolicy longSerializationPolicy;
    private boolean prettyPrinting;
    private boolean serializeNulls;
    private boolean serializeSpecialFloatingPointValues;
    private int timeStyle;

    public <init>():void {
        // registers=3, insnsUnits=58, instructions=29, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.internal.Excluder->DEFAULT:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.LongSerializationPolicy->DEFAULT:com.google.gson.LongSerializationPolicy
        // field-ref: com.google.gson.GsonBuilder->longSerializationPolicy:com.google.gson.LongSerializationPolicy
        // field-ref: com.google.gson.FieldNamingPolicy->IDENTITY:com.google.gson.FieldNamingPolicy
        // field-ref: com.google.gson.GsonBuilder->fieldNamingPolicy:com.google.gson.FieldNamingStrategy
        // field-ref: com.google.gson.GsonBuilder->instanceCreators:java.util.Map
        // field-ref: com.google.gson.GsonBuilder->factories:java.util.List
        // field-ref: com.google.gson.GsonBuilder->hierarchyFactories:java.util.List
        // field-ref: com.google.gson.GsonBuilder->serializeNulls:boolean
        // field-ref: com.google.gson.GsonBuilder->dateStyle:int
        // field-ref: com.google.gson.GsonBuilder->timeStyle:int
        // field-ref: com.google.gson.GsonBuilder->complexMapKeySerialization:boolean
        // field-ref: com.google.gson.GsonBuilder->serializeSpecialFloatingPointValues:boolean
        // field-ref: com.google.gson.GsonBuilder->escapeHtmlChars:boolean
        // field-ref: com.google.gson.GsonBuilder->prettyPrinting:boolean
        // field-ref: com.google.gson.GsonBuilder->generateNonExecutableJson:boolean
        // field-ref: com.google.gson.GsonBuilder->lenient:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    <init>(com.google.gson.Gson):void {
        // registers=7, insnsUnits=125, instructions=61, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.internal.Excluder->DEFAULT:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.LongSerializationPolicy->DEFAULT:com.google.gson.LongSerializationPolicy
        // field-ref: com.google.gson.GsonBuilder->longSerializationPolicy:com.google.gson.LongSerializationPolicy
        // field-ref: com.google.gson.FieldNamingPolicy->IDENTITY:com.google.gson.FieldNamingPolicy
        // field-ref: com.google.gson.GsonBuilder->fieldNamingPolicy:com.google.gson.FieldNamingStrategy
        // field-ref: com.google.gson.GsonBuilder->instanceCreators:java.util.Map
        // field-ref: com.google.gson.GsonBuilder->factories:java.util.List
        // field-ref: com.google.gson.GsonBuilder->hierarchyFactories:java.util.List
        // field-ref: com.google.gson.GsonBuilder->serializeNulls:boolean
        // field-ref: com.google.gson.GsonBuilder->dateStyle:int
        // field-ref: com.google.gson.GsonBuilder->timeStyle:int
        // field-ref: com.google.gson.GsonBuilder->complexMapKeySerialization:boolean
        // field-ref: com.google.gson.GsonBuilder->serializeSpecialFloatingPointValues:boolean
        // field-ref: com.google.gson.GsonBuilder->escapeHtmlChars:boolean
        // field-ref: com.google.gson.GsonBuilder->prettyPrinting:boolean
        // field-ref: com.google.gson.GsonBuilder->generateNonExecutableJson:boolean
        // field-ref: com.google.gson.GsonBuilder->lenient:boolean
        // field-ref: com.google.gson.Gson->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.Gson->fieldNamingStrategy:com.google.gson.FieldNamingStrategy
        // field-ref: com.google.gson.GsonBuilder->fieldNamingPolicy:com.google.gson.FieldNamingStrategy
        // field-ref: com.google.gson.Gson->instanceCreators:java.util.Map
        // field-ref: com.google.gson.Gson->serializeNulls:boolean
        // field-ref: com.google.gson.GsonBuilder->serializeNulls:boolean
        // field-ref: com.google.gson.Gson->complexMapKeySerialization:boolean
        // field-ref: com.google.gson.GsonBuilder->complexMapKeySerialization:boolean
        // field-ref: com.google.gson.Gson->generateNonExecutableJson:boolean
        // field-ref: com.google.gson.GsonBuilder->generateNonExecutableJson:boolean
        // field-ref: com.google.gson.Gson->htmlSafe:boolean
        // field-ref: com.google.gson.GsonBuilder->escapeHtmlChars:boolean
        // field-ref: com.google.gson.Gson->prettyPrinting:boolean
        // field-ref: com.google.gson.GsonBuilder->prettyPrinting:boolean
        // field-ref: com.google.gson.Gson->lenient:boolean
        // field-ref: com.google.gson.GsonBuilder->lenient:boolean
        // field-ref: com.google.gson.Gson->serializeSpecialFloatingPointValues:boolean
        // field-ref: com.google.gson.GsonBuilder->serializeSpecialFloatingPointValues:boolean
        // field-ref: com.google.gson.Gson->longSerializationPolicy:com.google.gson.LongSerializationPolicy
        // field-ref: com.google.gson.GsonBuilder->longSerializationPolicy:com.google.gson.LongSerializationPolicy
        // field-ref: com.google.gson.Gson->datePattern:java.lang.String
        // field-ref: com.google.gson.GsonBuilder->datePattern:java.lang.String
        // field-ref: com.google.gson.Gson->dateStyle:int
        // field-ref: com.google.gson.GsonBuilder->dateStyle:int
        // field-ref: com.google.gson.Gson->timeStyle:int
        // field-ref: com.google.gson.GsonBuilder->timeStyle:int
        // field-ref: com.google.gson.Gson->builderFactories:java.util.List
        // field-ref: com.google.gson.Gson->builderHierarchyFactories:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    private addTypeAdaptersForDate(java.lang.String, int, int, java.util.List):void {
        // registers=8, insnsUnits=93, instructions=45, tries=0
        // const-string: ""
        // type-ref: com.google.gson.DefaultDateTypeAdapter
        // type-ref: java.util.Date
        // type-ref: com.google.gson.DefaultDateTypeAdapter
        // type-ref: java.sql.Timestamp
        // type-ref: com.google.gson.DefaultDateTypeAdapter
        // type-ref: java.sql.Date
        // type-ref: com.google.gson.DefaultDateTypeAdapter
        // type-ref: java.util.Date
        // type-ref: com.google.gson.DefaultDateTypeAdapter
        // type-ref: java.sql.Timestamp
        // type-ref: com.google.gson.DefaultDateTypeAdapter
        // type-ref: java.sql.Date
        // type-ref: java.util.Date
        // type-ref: java.sql.Timestamp
        // type-ref: java.sql.Date
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.gson.DefaultDateTypeAdapter.<init>(java.lang.Class, java.lang.String):void
        // invoke: com.google.gson.DefaultDateTypeAdapter.<init>(java.lang.Class, java.lang.String):void
        // invoke: com.google.gson.DefaultDateTypeAdapter.<init>(java.lang.Class, java.lang.String):void
        // invoke: com.google.gson.DefaultDateTypeAdapter.<init>(java.lang.Class, int, int):void
        // invoke: com.google.gson.DefaultDateTypeAdapter.<init>(java.lang.Class, int, int):void
        // invoke: com.google.gson.DefaultDateTypeAdapter.<init>(java.lang.Class, int, int):void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addDeserializationExclusionStrategy(com.google.gson.ExclusionStrategy):com.google.gson.GsonBuilder {
        // registers=5, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // invoke: com.google.gson.internal.Excluder.withExclusionStrategy(com.google.gson.ExclusionStrategy, boolean, boolean):com.google.gson.internal.Excluder
    }
    public addSerializationExclusionStrategy(com.google.gson.ExclusionStrategy):com.google.gson.GsonBuilder {
        // registers=5, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // invoke: com.google.gson.internal.Excluder.withExclusionStrategy(com.google.gson.ExclusionStrategy, boolean, boolean):com.google.gson.internal.Excluder
    }
    public create():com.google.gson.Gson {
        // registers=22, insnsUnits=102, instructions=48, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.google.gson.Gson
        // field-ref: com.google.gson.GsonBuilder->factories:java.util.List
        // field-ref: com.google.gson.GsonBuilder->hierarchyFactories:java.util.List
        // field-ref: com.google.gson.GsonBuilder->factories:java.util.List
        // field-ref: com.google.gson.GsonBuilder->hierarchyFactories:java.util.List
        // field-ref: com.google.gson.GsonBuilder->datePattern:java.lang.String
        // field-ref: com.google.gson.GsonBuilder->dateStyle:int
        // field-ref: com.google.gson.GsonBuilder->timeStyle:int
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.GsonBuilder->fieldNamingPolicy:com.google.gson.FieldNamingStrategy
        // field-ref: com.google.gson.GsonBuilder->instanceCreators:java.util.Map
        // field-ref: com.google.gson.GsonBuilder->serializeNulls:boolean
        // field-ref: com.google.gson.GsonBuilder->complexMapKeySerialization:boolean
        // field-ref: com.google.gson.GsonBuilder->generateNonExecutableJson:boolean
        // field-ref: com.google.gson.GsonBuilder->escapeHtmlChars:boolean
        // field-ref: com.google.gson.GsonBuilder->prettyPrinting:boolean
        // field-ref: com.google.gson.GsonBuilder->lenient:boolean
        // field-ref: com.google.gson.GsonBuilder->serializeSpecialFloatingPointValues:boolean
        // field-ref: com.google.gson.GsonBuilder->longSerializationPolicy:com.google.gson.LongSerializationPolicy
        // field-ref: com.google.gson.GsonBuilder->datePattern:java.lang.String
        // field-ref: com.google.gson.GsonBuilder->dateStyle:int
        // field-ref: com.google.gson.GsonBuilder->timeStyle:int
        // field-ref: com.google.gson.GsonBuilder->factories:java.util.List
        // field-ref: com.google.gson.GsonBuilder->hierarchyFactories:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.Collections.reverse(java.util.List):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.Collections.reverse(java.util.List):void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: com.google.gson.GsonBuilder.addTypeAdaptersForDate(java.lang.String, int, int, java.util.List):void
        // invoke: com.google.gson.Gson.<init>(com.google.gson.internal.Excluder, com.google.gson.FieldNamingStrategy, java.util.Map, boolean, boolean, boolean, boolean, boolean, boolean, boolean, com.google.gson.LongSerializationPolicy, java.lang.String, int, int, java.util.List, java.util.List, java.util.List):void
    }
    public disableHtmlEscaping():com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.gson.GsonBuilder->escapeHtmlChars:boolean
    }
    public disableInnerClassSerialization():com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // invoke: com.google.gson.internal.Excluder.disableInnerClassSerialization():com.google.gson.internal.Excluder
    }
    public enableComplexMapKeySerialization():com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.gson.GsonBuilder->complexMapKeySerialization:boolean
    }
    public excludeFieldsWithModifiers(int[]):com.google.gson.GsonBuilder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // invoke: com.google.gson.internal.Excluder.withModifiers(int[]):com.google.gson.internal.Excluder
    }
    public excludeFieldsWithoutExposeAnnotation():com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // invoke: com.google.gson.internal.Excluder.excludeFieldsWithoutExposeAnnotation():com.google.gson.internal.Excluder
    }
    public generateNonExecutableJson():com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.gson.GsonBuilder->generateNonExecutableJson:boolean
    }
    public registerTypeAdapter(java.lang.reflect.Type, java.lang.Object):com.google.gson.GsonBuilder {
        // registers=6, insnsUnits=74, instructions=38, tries=0
        // type-ref: com.google.gson.JsonSerializer
        // type-ref: com.google.gson.JsonDeserializer
        // type-ref: com.google.gson.InstanceCreator
        // type-ref: com.google.gson.TypeAdapter
        // type-ref: com.google.gson.InstanceCreator
        // type-ref: com.google.gson.InstanceCreator
        // type-ref: com.google.gson.JsonDeserializer
        // type-ref: com.google.gson.TypeAdapter
        // type-ref: com.google.gson.TypeAdapter
        // field-ref: com.google.gson.GsonBuilder->instanceCreators:java.util.Map
        // field-ref: com.google.gson.GsonBuilder->factories:java.util.List
        // field-ref: com.google.gson.GsonBuilder->factories:java.util.List
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkArgument(boolean):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.internal.bind.TreeTypeAdapter.newFactoryWithMatchRawType(com.google.gson.reflect.TypeToken, java.lang.Object):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(com.google.gson.reflect.TypeToken, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public registerTypeAdapterFactory(com.google.gson.TypeAdapterFactory):com.google.gson.GsonBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.GsonBuilder->factories:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public registerTypeHierarchyAdapter(java.lang.Class, java.lang.Object):com.google.gson.GsonBuilder {
        // registers=5, insnsUnits=50, instructions=26, tries=0
        // type-ref: com.google.gson.JsonSerializer
        // type-ref: com.google.gson.JsonDeserializer
        // type-ref: com.google.gson.TypeAdapter
        // type-ref: com.google.gson.JsonDeserializer
        // type-ref: com.google.gson.TypeAdapter
        // type-ref: com.google.gson.TypeAdapter
        // field-ref: com.google.gson.GsonBuilder->hierarchyFactories:java.util.List
        // field-ref: com.google.gson.GsonBuilder->factories:java.util.List
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkArgument(boolean):void
        // invoke: com.google.gson.internal.bind.TreeTypeAdapter.newTypeHierarchyFactory(java.lang.Class, java.lang.Object):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.internal.bind.TypeAdapters.newTypeHierarchyFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public serializeNulls():com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.gson.GsonBuilder->serializeNulls:boolean
    }
    public serializeSpecialFloatingPointValues():com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.gson.GsonBuilder->serializeSpecialFloatingPointValues:boolean
    }
    public setDateFormat(int):com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.google.gson.GsonBuilder->dateStyle:int
        // field-ref: com.google.gson.GsonBuilder->datePattern:java.lang.String
    }
    public setDateFormat(int, int):com.google.gson.GsonBuilder {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.gson.GsonBuilder->dateStyle:int
        // field-ref: com.google.gson.GsonBuilder->timeStyle:int
        // field-ref: com.google.gson.GsonBuilder->datePattern:java.lang.String
    }
    public setDateFormat(java.lang.String):com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.GsonBuilder->datePattern:java.lang.String
    }
    public setExclusionStrategies(com.google.gson.ExclusionStrategy[]):com.google.gson.GsonBuilder {
        // registers=7, insnsUnits=19, instructions=12, tries=0
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // invoke: com.google.gson.internal.Excluder.withExclusionStrategy(com.google.gson.ExclusionStrategy, boolean, boolean):com.google.gson.internal.Excluder
    }
    public setFieldNamingPolicy(com.google.gson.FieldNamingPolicy):com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.GsonBuilder->fieldNamingPolicy:com.google.gson.FieldNamingStrategy
    }
    public setFieldNamingStrategy(com.google.gson.FieldNamingStrategy):com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.GsonBuilder->fieldNamingPolicy:com.google.gson.FieldNamingStrategy
    }
    public setLenient():com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.gson.GsonBuilder->lenient:boolean
    }
    public setLongSerializationPolicy(com.google.gson.LongSerializationPolicy):com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.GsonBuilder->longSerializationPolicy:com.google.gson.LongSerializationPolicy
    }
    public setPrettyPrinting():com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.gson.GsonBuilder->prettyPrinting:boolean
    }
    public setVersion(double):com.google.gson.GsonBuilder {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.GsonBuilder->excluder:com.google.gson.internal.Excluder
        // invoke: com.google.gson.internal.Excluder.withVersion(double):com.google.gson.internal.Excluder
    }
}
