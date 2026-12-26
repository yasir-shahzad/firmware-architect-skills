# Publish the extracted repository

1. Extract the ZIP. Open the folder containing README.md, skills, .claude-plugin and .github. Enable hidden files in your file manager.
2. Create an empty GitHub repository named firmware-architect-skills. Choose visibility deliberately. Leave README, license and gitignore creation unchecked.
3. For browser upload, choose Upload files and add the contents of the extracted folder. Verify that the hidden folders are included. If your browser omits them, use Git below.
4. Review staged files for secrets and private device information before publishing. Decide whether to add a license. The included workflow can run on pushes and pull requests when GitHub Actions is enabled.

From the extracted folder, replacing YOUR-ACCOUNT with the repository owner, for a new empty remote only:

```sh
git init -b main
git add .
git status --short
git commit -m "Add Firmware Architect skills and host examples"
git remote add origin https://github.com/YOUR-ACCOUNT/firmware-architect-skills.git
git push -u origin main
```

Check that README.md appears at the repository root and that .claude-plugin/plugin.json is visible. Never force-push over an existing repository.
