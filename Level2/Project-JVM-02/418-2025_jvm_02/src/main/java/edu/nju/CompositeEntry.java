package edu.nju;

import java.io.File;
import java.io.IOException;

/**
 * format : dir/subdir;dir/subdir/*;dir/target.jar*
 */
public class CompositeEntry extends Entry{
    public CompositeEntry(String classpath) {
        super(classpath);
    }

    @Override
    public byte[] readClassFile(String className) throws IOException {
        // TODO
        String[] entryPaths = classpath.split(File.pathSeparator);

        for (String entryPath : entryPaths) {
            Entry entry = ClassFileReader.chooseEntryType(entryPath);
            try {
                byte[] classData = entry.readClassFile(className);
                if (classData != null) return classData;
            } catch (IOException ignored) {}
        }
        return null;
    }
}
