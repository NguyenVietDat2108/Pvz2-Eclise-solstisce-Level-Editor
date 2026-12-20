package androidx.core.app;
// SourceFile: Person.java from classes.dex
public class Person {
    private static final java.lang.String ICON_KEY;
    private static final java.lang.String IS_BOT_KEY;
    private static final java.lang.String IS_IMPORTANT_KEY;
    private static final java.lang.String KEY_KEY;
    private static final java.lang.String NAME_KEY;
    private static final java.lang.String URI_KEY;
    androidx.core.graphics.drawable.IconCompat mIcon;
    boolean mIsBot;
    boolean mIsImportant;
    java.lang.String mKey;
    java.lang.CharSequence mName;
    java.lang.String mUri;

    <init>(androidx.core.app.Person$Builder):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // field-ref: androidx.core.app.Person$Builder->mName:java.lang.CharSequence
        // field-ref: androidx.core.app.Person->mName:java.lang.CharSequence
        // field-ref: androidx.core.app.Person$Builder->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.Person->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.Person$Builder->mUri:java.lang.String
        // field-ref: androidx.core.app.Person->mUri:java.lang.String
        // field-ref: androidx.core.app.Person$Builder->mKey:java.lang.String
        // field-ref: androidx.core.app.Person->mKey:java.lang.String
        // field-ref: androidx.core.app.Person$Builder->mIsBot:boolean
        // field-ref: androidx.core.app.Person->mIsBot:boolean
        // field-ref: androidx.core.app.Person$Builder->mIsImportant:boolean
        // field-ref: androidx.core.app.Person->mIsImportant:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public static fromAndroidPerson(android.app.Person):androidx.core.app.Person {
        // registers=3, insnsUnits=70, instructions=36, tries=0
        // type-ref: androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.<init>():void
        // invoke: android.app.Person.getName():java.lang.CharSequence
        // invoke: androidx.core.app.Person$Builder.setName(java.lang.CharSequence):androidx.core.app.Person$Builder
        // invoke: android.app.Person.getIcon():android.graphics.drawable.Icon
        // invoke: android.app.Person.getIcon():android.graphics.drawable.Icon
        // invoke: androidx.core.graphics.drawable.IconCompat.createFromIcon(android.graphics.drawable.Icon):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.app.Person$Builder.setIcon(androidx.core.graphics.drawable.IconCompat):androidx.core.app.Person$Builder
        // invoke: android.app.Person.getUri():java.lang.String
        // invoke: androidx.core.app.Person$Builder.setUri(java.lang.String):androidx.core.app.Person$Builder
        // invoke: android.app.Person.getKey():java.lang.String
        // invoke: androidx.core.app.Person$Builder.setKey(java.lang.String):androidx.core.app.Person$Builder
        // invoke: android.app.Person.isBot():boolean
        // invoke: androidx.core.app.Person$Builder.setBot(boolean):androidx.core.app.Person$Builder
        // invoke: android.app.Person.isImportant():boolean
        // invoke: androidx.core.app.Person$Builder.setImportant(boolean):androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.build():androidx.core.app.Person
    }
    public static fromBundle(android.os.Bundle):androidx.core.app.Person {
        // registers=4, insnsUnits=78, instructions=40, tries=0
        // const-string: "icon"
        // const-string: "name"
        // const-string: "uri"
        // const-string: "key"
        // const-string: "isBot"
        // const-string: "isImportant"
        // type-ref: androidx.core.app.Person$Builder
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: androidx.core.app.Person$Builder.<init>():void
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: androidx.core.app.Person$Builder.setName(java.lang.CharSequence):androidx.core.app.Person$Builder
        // invoke: androidx.core.graphics.drawable.IconCompat.createFromBundle(android.os.Bundle):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.app.Person$Builder.setIcon(androidx.core.graphics.drawable.IconCompat):androidx.core.app.Person$Builder
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.Person$Builder.setUri(java.lang.String):androidx.core.app.Person$Builder
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.Person$Builder.setKey(java.lang.String):androidx.core.app.Person$Builder
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.Person$Builder.setBot(boolean):androidx.core.app.Person$Builder
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.Person$Builder.setImportant(boolean):androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.build():androidx.core.app.Person
    }
    public static fromPersistableBundle(android.os.PersistableBundle):androidx.core.app.Person {
        // registers=3, insnsUnits=60, instructions=30, tries=0
        // const-string: "name"
        // const-string: "uri"
        // const-string: "key"
        // const-string: "isBot"
        // const-string: "isImportant"
        // type-ref: androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.<init>():void
        // invoke: android.os.PersistableBundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.Person$Builder.setName(java.lang.CharSequence):androidx.core.app.Person$Builder
        // invoke: android.os.PersistableBundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.Person$Builder.setUri(java.lang.String):androidx.core.app.Person$Builder
        // invoke: android.os.PersistableBundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.Person$Builder.setKey(java.lang.String):androidx.core.app.Person$Builder
        // invoke: android.os.PersistableBundle.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.Person$Builder.setBot(boolean):androidx.core.app.Person$Builder
        // invoke: android.os.PersistableBundle.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.Person$Builder.setImportant(boolean):androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.build():androidx.core.app.Person
    }
    public getIcon():androidx.core.graphics.drawable.IconCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.Person->mIcon:androidx.core.graphics.drawable.IconCompat
    }
    public getKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.Person->mKey:java.lang.String
    }
    public getName():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.Person->mName:java.lang.CharSequence
    }
    public getUri():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.Person->mUri:java.lang.String
    }
    public isBot():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.Person->mIsBot:boolean
    }
    public isImportant():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.Person->mIsImportant:boolean
    }
    public resolveToLegacyUri():java.lang.String {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // const-string: "name:"
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.app.Person->mUri:java.lang.String
        // field-ref: androidx.core.app.Person->mName:java.lang.CharSequence
        // field-ref: androidx.core.app.Person->mName:java.lang.CharSequence
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public toAndroidPerson():android.app.Person {
        // registers=3, insnsUnits=70, instructions=36, tries=0
        // type-ref: android.app.Person$Builder
        // invoke: android.app.Person$Builder.<init>():void
        // invoke: androidx.core.app.Person.getName():java.lang.CharSequence
        // invoke: android.app.Person$Builder.setName(java.lang.CharSequence):android.app.Person$Builder
        // invoke: androidx.core.app.Person.getIcon():androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.app.Person.getIcon():androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.toIcon():android.graphics.drawable.Icon
        // invoke: android.app.Person$Builder.setIcon(android.graphics.drawable.Icon):android.app.Person$Builder
        // invoke: androidx.core.app.Person.getUri():java.lang.String
        // invoke: android.app.Person$Builder.setUri(java.lang.String):android.app.Person$Builder
        // invoke: androidx.core.app.Person.getKey():java.lang.String
        // invoke: android.app.Person$Builder.setKey(java.lang.String):android.app.Person$Builder
        // invoke: androidx.core.app.Person.isBot():boolean
        // invoke: android.app.Person$Builder.setBot(boolean):android.app.Person$Builder
        // invoke: androidx.core.app.Person.isImportant():boolean
        // invoke: android.app.Person$Builder.setImportant(boolean):android.app.Person$Builder
        // invoke: android.app.Person$Builder.build():android.app.Person
    }
    public toBuilder():androidx.core.app.Person$Builder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.<init>(androidx.core.app.Person):void
    }
    public toBundle():android.os.Bundle {
        // registers=4, insnsUnits=56, instructions=26, tries=0
        // const-string: "name"
        // const-string: "icon"
        // const-string: "uri"
        // const-string: "key"
        // const-string: "isBot"
        // const-string: "isImportant"
        // type-ref: android.os.Bundle
        // field-ref: androidx.core.app.Person->mName:java.lang.CharSequence
        // field-ref: androidx.core.app.Person->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.Person->mUri:java.lang.String
        // field-ref: androidx.core.app.Person->mKey:java.lang.String
        // field-ref: androidx.core.app.Person->mIsBot:boolean
        // field-ref: androidx.core.app.Person->mIsImportant:boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: androidx.core.graphics.drawable.IconCompat.toBundle():android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
    public toPersistableBundle():android.os.PersistableBundle {
        // registers=4, insnsUnits=49, instructions=23, tries=0
        // const-string: "name"
        // const-string: "uri"
        // const-string: "key"
        // const-string: "isBot"
        // const-string: "isImportant"
        // type-ref: android.os.PersistableBundle
        // field-ref: androidx.core.app.Person->mName:java.lang.CharSequence
        // field-ref: androidx.core.app.Person->mUri:java.lang.String
        // field-ref: androidx.core.app.Person->mKey:java.lang.String
        // field-ref: androidx.core.app.Person->mIsBot:boolean
        // field-ref: androidx.core.app.Person->mIsImportant:boolean
        // invoke: android.os.PersistableBundle.<init>():void
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: android.os.PersistableBundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.PersistableBundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.PersistableBundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.PersistableBundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.PersistableBundle.putBoolean(java.lang.String, boolean):void
    }
}
