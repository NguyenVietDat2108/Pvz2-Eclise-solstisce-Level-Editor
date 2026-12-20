package androidx.core.app;
// SourceFile: Person.java from classes.dex
public class Person$Builder {
    androidx.core.graphics.drawable.IconCompat mIcon;
    boolean mIsBot;
    boolean mIsImportant;
    java.lang.String mKey;
    java.lang.CharSequence mName;
    java.lang.String mUri;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(androidx.core.app.Person):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // field-ref: androidx.core.app.Person->mName:java.lang.CharSequence
        // field-ref: androidx.core.app.Person$Builder->mName:java.lang.CharSequence
        // field-ref: androidx.core.app.Person->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.Person$Builder->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.Person->mUri:java.lang.String
        // field-ref: androidx.core.app.Person$Builder->mUri:java.lang.String
        // field-ref: androidx.core.app.Person->mKey:java.lang.String
        // field-ref: androidx.core.app.Person$Builder->mKey:java.lang.String
        // field-ref: androidx.core.app.Person->mIsBot:boolean
        // field-ref: androidx.core.app.Person$Builder->mIsBot:boolean
        // field-ref: androidx.core.app.Person->mIsImportant:boolean
        // field-ref: androidx.core.app.Person$Builder->mIsImportant:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public build():androidx.core.app.Person {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.app.Person
        // invoke: androidx.core.app.Person.<init>(androidx.core.app.Person$Builder):void
    }
    public setBot(boolean):androidx.core.app.Person$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.Person$Builder->mIsBot:boolean
    }
    public setIcon(androidx.core.graphics.drawable.IconCompat):androidx.core.app.Person$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.Person$Builder->mIcon:androidx.core.graphics.drawable.IconCompat
    }
    public setImportant(boolean):androidx.core.app.Person$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.Person$Builder->mIsImportant:boolean
    }
    public setKey(java.lang.String):androidx.core.app.Person$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.Person$Builder->mKey:java.lang.String
    }
    public setName(java.lang.CharSequence):androidx.core.app.Person$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.Person$Builder->mName:java.lang.CharSequence
    }
    public setUri(java.lang.String):androidx.core.app.Person$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.Person$Builder->mUri:java.lang.String
    }
}
